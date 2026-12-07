#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1d54.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/network/network_14003bd40.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456004c0.h"
#include "americas/src/sub_story/game/task/ai_145a91bd0.h"

int32_t sub_1456a1d54(void)
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v6;
    uint32_t v3;
    void *v4, *v5;
    uint8_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_1455dd690(1) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455e9bcc)(7);
    } else {
        v1 = 0;
        local_18 = 0;
        v2 = sub_1455dd630();
        v3 = *(uint32_u *)&g_146e04e38;
        if (v3 != 1) {
            if (__builtin_expect(!!(v3 != 0), 0)) {
                local_18 = 1;
                v1 = 1;
            } else {
                *(uint32_u *)&g_146e04e38 = 1;
                if ((uint32_t)_initterm_e(&g_1467919e8, &g_146791a08) != 0) {
                    rbx = 255;
                    return rbx;
                }
                _initterm(&g_14678f680, &g_146791958);
                *(uint32_u *)&g_146e04e38 = 2;
            }
            sub_1455dd66c((uint8_t)v2);
            v4 = (void *)sub_1456a1fcc();
            if (*(uint64_u *)v4 != 0) {
                if ((uint8_t)sub_1455dd598(v4) != 0) {
                    ((fn_t)*(uint64_u *)v4)(0, 2, 0);
                }
            }
            v5 = (void *)sub_1456a1fd4();
            if (*(uint64_u *)v5 != 0) {
                if ((uint8_t)sub_1455dd598(v5) != 0) {
                    _register_thread_local_exe_atexit_callback(*(uint64_u *)v5);
                }
            }
            sub_1455e9b14();
            ((uint64_t (*)(FD_ANYARGS))_get_narrow_winmain_command_line)(  &v6);
            rbx = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_145a91bd0)(0x140000000, 0, v6);
            if ((uint8_t)__scrt_is_managed_app() == 0) {
                exit((uint32_t)rbx);
            }
            if (v1 == 0) {
                _cexit();
            }
            sub_1455dd6dc(1, 0);
            return rbx;
        }
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v2;
    }
    ((void (*)(FD_ANYARGS))sub_1455e9bcc)(7);
    exit((uint32_t)rbx);
}

int32_t sub_1456a1ec8(void)
{
    __security_init_cookie();
    return sub_1456a1d54();
}

void __security_init_cookie(void)
{
    uint64_t v1, v2, v3, v4;
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint8_t shadow_2[8];

    v1 = *(uint64_u *)&g_1467e2038;
    if (v1 == 0x2b992ddfa232) {
        shadow_1 = 0;
        GetSystemTimeAsFileTime(&shadow_1);
        shadow_0 = shadow_1;
        v2 = GetCurrentThreadId();
        shadow_0 = shadow_0 ^ (uint32_t)v2;
        v3 = GetCurrentProcessId();
        shadow_0 = shadow_0 ^ (uint32_t)v3;
        QueryPerformanceCounter(shadow_2);
        v4 = (((uint64_t)*(uint32_u *)shadow_2 << 32) ^ *(uint64_u *)shadow_2 ^ shadow_0 ^ (uint64_t)&shadow_0) & 0xffffffffffff;
        v1 = v4 == 0x2b992ddfa232 ? 0x2b992ddfa233 : v4;
        *(uint64_u *)&g_1467e2038 = v1;
    }
    *(uint64_u *)&g_1467e2030 = ~v1;
    return;
}

int32_t sub_1456a1f88(void)
{
    return 0x4000;
}

void sub_1456a1f90(void)
{
    InitializeSListHead(&g_147127370); return;
}

int8_t sub_1456a1fa0(void)
{
    return 1;
}

void sub_1456a1fa4(void)
{
    uint64_t v1, v2;

    v1 = sub_14003bd40();
    *(uint64_u *)v1 = *(uint64_u *)v1 | 0x24;
    v2 = sub_1412da570();
    *(uint64_u *)v2 = *(uint64_u *)v2 | 2;
    return;
}

int8_t sub_1456a1fc0(void)
{
    return *(uint32_u *)&g_146842878 == 0;
}

uint64_t sub_1456a1fcc(void)
{
    return (uint64_t)&g_145f41000;
}

uint64_t sub_1456a1fd4(void)
{
    return (uint64_t)&g_145f42b50;
}

void sub_1456a1fdc(void)
{
    void *v1;
    uint64_t v2;

    for (v1 = (uint64_t)&g_146798e20; (uint64_t)v1 < (uint64_t)&g_146798e20; v1 = (uint64_t)v1 + 8) {
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            ((fn_t)v2)();
        }
    }
    return;
}
