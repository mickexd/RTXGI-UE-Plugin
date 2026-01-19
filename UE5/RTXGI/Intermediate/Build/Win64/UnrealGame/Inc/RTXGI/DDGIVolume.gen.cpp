// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "RTXGI/Public/DDGIVolume.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDDGIVolume() {}
// Cross Module References
	RTXGI_API UClass* Z_Construct_UClass_ADDGIVolume_NoRegister();
	RTXGI_API UClass* Z_Construct_UClass_ADDGIVolume();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_RTXGI();
	RTXGI_API UClass* Z_Construct_UClass_UDDGIVolumeComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
// End Cross Module References
	void ADDGIVolume::StaticRegisterNativesADDGIVolume()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ADDGIVolume);
	UClass* Z_Construct_UClass_ADDGIVolume_NoRegister()
	{
		return ADDGIVolume::StaticClass();
	}
	struct Z_Construct_UClass_ADDGIVolume_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DDGIVolumeComponent_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_DDGIVolumeComponent;
#if WITH_EDITORONLY_DATA
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BoxComponent_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_BoxComponent;
#endif // WITH_EDITORONLY_DATA
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_EDITORONLY_DATA
#endif // WITH_EDITORONLY_DATA
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ADDGIVolume_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_RTXGI,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ADDGIVolume_Statics::Class_MetaDataParams[] = {
		{ "DisplayName", "RTXGI DDGI Volume" },
		{ "HideCategories", "Navigation Physics Collision Rendering Tags Cooking Replication Input Actor HLOD Mobile LOD" },
		{ "IncludePath", "DDGIVolume.h" },
		{ "ModuleRelativePath", "Public/DDGIVolume.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ADDGIVolume_Statics::NewProp_DDGIVolumeComponent_MetaData[] = {
		{ "AllowPrivateAccess", "true" },
		{ "Category", "GI" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/DDGIVolume.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADDGIVolume_Statics::NewProp_DDGIVolumeComponent = { "DDGIVolumeComponent", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ADDGIVolume, DDGIVolumeComponent), Z_Construct_UClass_UDDGIVolumeComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ADDGIVolume_Statics::NewProp_DDGIVolumeComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ADDGIVolume_Statics::NewProp_DDGIVolumeComponent_MetaData)) };
#if WITH_EDITORONLY_DATA
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ADDGIVolume_Statics::NewProp_BoxComponent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/DDGIVolume.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADDGIVolume_Statics::NewProp_BoxComponent = { "BoxComponent", nullptr, (EPropertyFlags)0x0010000800082008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(ADDGIVolume, BoxComponent), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ADDGIVolume_Statics::NewProp_BoxComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ADDGIVolume_Statics::NewProp_BoxComponent_MetaData)) };
#endif // WITH_EDITORONLY_DATA
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ADDGIVolume_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADDGIVolume_Statics::NewProp_DDGIVolumeComponent,
#if WITH_EDITORONLY_DATA
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADDGIVolume_Statics::NewProp_BoxComponent,
#endif // WITH_EDITORONLY_DATA
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ADDGIVolume_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADDGIVolume>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ADDGIVolume_Statics::ClassParams = {
		&ADDGIVolume::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_ADDGIVolume_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_ADDGIVolume_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ADDGIVolume_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ADDGIVolume_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ADDGIVolume()
	{
		if (!Z_Registration_Info_UClass_ADDGIVolume.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ADDGIVolume.OuterSingleton, Z_Construct_UClass_ADDGIVolume_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ADDGIVolume.OuterSingleton;
	}
	template<> RTXGI_API UClass* StaticClass<ADDGIVolume>()
	{
		return ADDGIVolume::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ADDGIVolume);
	struct Z_CompiledInDeferFile_FID_HostProject_Plugins_RTXGI_Source_RTXGI_Public_DDGIVolume_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_RTXGI_Source_RTXGI_Public_DDGIVolume_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ADDGIVolume, ADDGIVolume::StaticClass, TEXT("ADDGIVolume"), &Z_Registration_Info_UClass_ADDGIVolume, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ADDGIVolume), 3905694958U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_HostProject_Plugins_RTXGI_Source_RTXGI_Public_DDGIVolume_h_3050482443(TEXT("/Script/RTXGI"),
		Z_CompiledInDeferFile_FID_HostProject_Plugins_RTXGI_Source_RTXGI_Public_DDGIVolume_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_HostProject_Plugins_RTXGI_Source_RTXGI_Public_DDGIVolume_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
