#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ad0fd0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/network/network_1419111f0.h"
#include "americas/src/sub_story/game/system/system_141b67cd0.h"
#include "americas/src/sub_story/game/network/network_141f67570.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"

uint64_t sub_141ad0fd0(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v4, v7;
    struct s_141ad0fd0_32 *v2;
    void *v3;
    uint64_t v5, v6;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = a6;
    local_60 = a4;
    if (v1 != 0 && *(uint64_u *)&g_1471be5b0 != 0) {
        sub_141b67cd0(v1, &local_60, &a5);
    }
    v2 = (struct s_141ad0fd0_32 *)sub_142215e10();
    if (v2 == NULL) {
        v3 = (void *)0xffffffffffffffff;
    } else {
        v4 = a7;
        v2->f0x0_64 = a1;
        v2->f0x8_64 = a2;
        v2->f0x10_64 = 0;
        v5 = a3 > 0x8000 ? a3 : 0x8000;
        local_5c = 0;
        v3 = (void *)CreateThread(0, v5, sub_142215ea0, v2, 4, &local_5c);
        v6 = *(uint64_u *)CreateThread;
        while (v3 == NULL) {
            Sleep(250);
            v3 = (void *)((fn_t)v6)(0, v5, sub_142215ea0, v2, 4, &local_5c);
        }
        v2->f0x10_64 = (uint64_t)v3;
        v7 = local_60;
        SetThreadPriority(v3, v7);
        GetThreadGroupAffinity(v3, &local_48);
        local_48 = a5;
        SetThreadGroupAffinity(v3, &local_48, local_58);
        ResumeThread(v3);
        sub_142215ef0(v3, v7, 0, v4);
        sub_141f67570(v3, local_5c);
    }
    return (uint64_t)v3;
}
