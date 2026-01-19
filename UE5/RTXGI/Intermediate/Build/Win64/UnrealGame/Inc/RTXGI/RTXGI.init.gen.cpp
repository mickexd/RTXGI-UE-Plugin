// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRTXGI_init() {}
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_RTXGI;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_RTXGI()
	{
		if (!Z_Registration_Info_UPackage__Script_RTXGI.OuterSingleton)
		{
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/RTXGI",
				nullptr,
				0,
				PKG_CompiledIn | 0x00000000,
				0x3A744CEF,
				0x50966F1B,
				METADATA_PARAMS(nullptr, 0)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_RTXGI.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_RTXGI.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_RTXGI(Z_Construct_UPackage__Script_RTXGI, TEXT("/Script/RTXGI"), Z_Registration_Info_UPackage__Script_RTXGI, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x3A744CEF, 0x50966F1B));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
