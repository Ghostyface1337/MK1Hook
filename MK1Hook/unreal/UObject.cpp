#include "UObject.h"

const FName& UObject::GetFName() const { return Name; }

FString UObject::GetName() const
{
	FString name;
	GetFName().ToString(&name);

	return name;
}

UObject* StaticLoadObjectInternal(UClass* Class, UObject* InOuter, const wchar_t* Name, const wchar_t* Filename, unsigned int LoadFlags, void* Sandbox, bool bAllowObjectReconciliation, const void* InstancingContext)
{
	uintptr_t pat = _pattern(PATID_StaticLoadObjectInternal);
	if (pat)
		return ((UObject*(__fastcall*)(UClass*, UObject*, const wchar_t*, const wchar_t*, unsigned int, void*, bool, const void*))pat)(Class, InOuter, Name, Filename, LoadFlags, Sandbox, bAllowObjectReconciliation, InstancingContext);

	return nullptr;
}