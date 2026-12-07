#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d4070.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1411915e0.h"
#include "americas/src/sub_story/game/network/network_1441d4170.h"

void sub_1441d4070(struct s_1441d4070_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v8;
    uint32_t v2, v3, v5, v9, v11;
    bool v4, v10;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    if (a1->f0x0_8 < 2) {
        v1 = a1->f0x4_32;
        if ((uint8_t)a2 != 3) {
            sub_1441d4170(v1);
            v1 = 0xffffffff;
            a3 = (uint32_t)a3;
            a4 = (uint32_t)a4;
            a2 = (uint32_t)a2;
        }
        *(uint32_u *)a1->f0x20_64 = v1;
    }
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = a4;
    a1->f0x50_32 = (int8_t)a3;
    if ((uint8_t)a2 != 3) {
        if ((uint8_t)a2 != 2) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4c_32, 1, 4);
            return;
        }
        v3 = atomic_cas32((uint64_t)&a1->f0x4c_32, 1, 2);
        v4 = v3 == 1;
        v5 = v4 ? 1 : (uint64_t)v3;
        if (v4) {
            return;
        }
        local_28 = v5;
        local_30 = 3;
        local_38 = 0x2ac1ef23;
        v6 = (uint64_t)&g_146dd5b58;
        v7 = 1;
        v8 = 133;
    } else {
        v9 = atomic_cas32((uint64_t)&a1->f0x4c_32, 1, 3);
        v10 = v9 == 1;
        v11 = v10 ? 1 : (uint64_t)v9;
        if (v9 == 1) {
            return;
        }
        local_28 = v11;
        local_30 = 3;
        local_38 = 0x2ac1ef23;
        v6 = (uint64_t)&g_146dd5b58;
        v7 = 1;
        v8 = 126;
    }
    sub_1402675a0(v6, v7, __noarg, v8, local_38, local_30);
    return;
}
