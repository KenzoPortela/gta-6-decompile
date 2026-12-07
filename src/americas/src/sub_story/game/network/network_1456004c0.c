#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456004c0.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"

void __report_securityfailure(uint32_t a1)
{
    uint64_t ret_addr;
    uint32_t shadow_0;

    shadow_0 = a1;
    if (__builtin_expect(!!((uint32_t)IsProcessorFeaturePresent(23) == 0), 0)) {
        capture_current_context(&g_146e09060);
        *(ptr_u *)&g_146e090f8 = &shadow_0;
        *(uint64_u *)&g_146e09158 = ret_addr;
        *(uint64_u *)&g_146e08fd0 = *(uint64_u *)&g_146e09158;
        *(uint32_u *)&g_146e08fc0 = 0xc0000409;
        *(uint32_u *)&g_146e08fc4 = 1;
        *(uint32_u *)&g_146e08fd8 = 1;
        *(uint64_u *)&g_146e08fe0 = shadow_0;
        __raise_securityfailure(&g_145f43748);
        return;
    }
    __trap("abort");
}

void __report_rangecheckfailure(void)
{
    __report_securityfailure(8);
    return;
}

void __report_gsfailure(uint64_t a1)
{
    uint64_t local_18;
    uint64_t local_10;
    uint64_t ret_addr;
    uint64_t shadow_0;

    shadow_0 = a1;
    if (__builtin_expect(!!((uint32_t)IsProcessorFeaturePresent(23) == 0), 0)) {
        capture_previous_context(&g_146e09060);
        *(ptr_u *)&g_146e090f8 = &shadow_0;
        *(uint64_u *)&g_146e09158 = ret_addr;
        *(uint64_u *)&g_146e08fd0 = *(uint64_u *)&g_146e09158;
        *(uint64_u *)&g_146e090e0 = shadow_0;
        *(uint32_u *)&g_146e08fc0 = 0xc0000409;
        *(uint32_u *)&g_146e08fc4 = 1;
        *(uint32_u *)&g_146e08fd8 = 1;
        *(uint64_u *)&g_146e08fe0 = 2;
        local_18 = *(uint64_u *)&g_1467e2038;
        local_10 = *(uint64_u *)&g_1467e2030;
        __raise_securityfailure(&g_145f43748);
        return;
    }
    __trap("abort");
}

void capture_current_context(struct _CONTEXT *a1)
{
    uint64_t v1;
    struct _RUNTIME_FUNCTION *v2;
    uint64_t shadow_0;
    uint8_t shadow_1[8];
    uint8_t shadow_2[8];

    RtlCaptureContext(a1);
    v1 = a1->Rip;
    v2 = (struct _RUNTIME_FUNCTION *)RtlLookupFunctionEntry(v1, &shadow_0, 0);
    if (v2 != NULL) {
        RtlVirtualUnwind(0, shadow_0, v1, v2, a1, shadow_2, shadow_1, 0);
    }
    return;
}

void capture_previous_context(struct _CONTEXT *a1)
{
    uint64_t v1;
    int32_t v2, v4;
    struct _RUNTIME_FUNCTION *v3;
    uint64_t shadow_0;
    uint8_t shadow_1[8];
    uint8_t shadow_2[8];

    RtlCaptureContext(a1);
    v1 = a1->Rip;
    v2 = 0;
    do {
        v3 = (struct _RUNTIME_FUNCTION *)RtlLookupFunctionEntry(v1, &shadow_0, 0);
        if (v3 == NULL) break;
        RtlVirtualUnwind(0, shadow_0, v1, v3, a1, shadow_2, shadow_1, 0);
        v4 = v2 + 1;
        v2 = v4;
    } while (v2 < 2);
    return;
}

void __raise_securityfailure(struct _EXCEPTION_POINTERS *a1)
{
    void *v1;

    SetUnhandledExceptionFilter(0);
    UnhandledExceptionFilter(a1);
    v1 = (void *)GetCurrentProcess();
    TerminateProcess(v1, 0xc0000409); return;
}
