#pragma once
#include "FName.h"
#include <string>

class UClass;

class UObject {
public:
	void*		vtable;

	int			Flags;
	int			Index;
	UClass*		Class;
	FName		Name;
	UObject*	Outer;

	const FName& GetFName() const;
	FString GetName() const;
};


class UClass : public UObject {
public:

};

UObject* StaticLoadObjectInternal(UClass* Class, UObject* InOuter, const wchar_t* Name, const wchar_t* Filename = nullptr, unsigned int LoadFlags = 0, void* Sandbox = nullptr, bool bAllowObjectReconciliation = true, const void* InstancingContext = nullptr);