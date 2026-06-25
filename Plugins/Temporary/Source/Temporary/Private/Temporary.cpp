#include "Temporary.h"

#define LOCTEXT_NAMESPACE "FTemporaryModule"

void FTemporaryModule::StartupModule()
{
	
	UE_LOG(LogTemp, Warning, TEXT("Temporary 플러그인 모듈이 활성화되었습니다."));
}

void FTemporaryModule::ShutdownModule()
{

}

#undef LOCTEXT_NAMESPACE

IMPLEMENT_MODULE(FTemporaryModule, Temporary)