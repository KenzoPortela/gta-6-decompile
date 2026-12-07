#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140031e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1401f4510.h"
#include "americas/src/sub_story/game/peds/peds_1455b0890.h"
#include "americas/src/sub_story/game/peds/peds_1455b0c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140031e30(uint64_t a1, uint8_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v19;
    uint32_t v4;
    int32_t v13;
    bool v15, v18;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    *(uint64_u *)local_58 = a1;
    local_50 = a4;
    v1 = *(uint64_u *)(g_1462085c0 + ((uint64_t)a3 << 3));
    local_48 = v1;
    if (v1 >= a4) {
        v2 = a4;
        v3 = v1;
    } else {
        sub_1401f4510(&local_50, &local_48);
        v2 = local_50;
        v3 = local_48;
    }
    v4 = a5;
    if (v2 == 0) {
        v2 = v3;
    } else {
        for (;;) {
            v5 = v3 % v2;
            if (v5 != 0) {
                v3 = v2;
                v2 = v5;
            } else {
                break;
            }
        }
    }
    v6 = v1 * a4 / v2;
    v7 = (uint64_t)v4 << 3;
    v8 = v7 + (uint64_t)g_1477ae310;
    v9 = *(uint32_u *)(g_1477ae2a0 + ((uint64_t)v4 << 2)) + *(uint64_u *)v8 - *(uint64_u *)(g_1477ae1d0 + (uint64_t)v4 * 24);
    v10 = v7 + (uint64_t)g_1477ae340;
    v11 = *(uint64_u *)v10;
    if (a2 == 0) {
        for (;;) {
            v12 = sub_1455b0890((uint32_t)v11, v9, v6);
            v13 = (uint32_t)v12 + *(uint32_u *)local_58;
            if (v13 > (int32_t)(uint32_t)(v11 >> 32)) break;
            v14 = atomic_cas64(v10, v11, v13 | (v11 & 0xffffffff00000000));
            v15 = v11 == v14;
            v16 = v15 ? v11 : v14;
            if (v11 == v16) {
                return (uint32_t)v12 + *(uint64_u *)v8;
            }
            v11 = v16;
        }
        if (*(int32_u *)&g_1477ae4c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1477ae4c8);
            if (*(uint32_u *)&g_1477ae4c8 == -1) {
                *(uint64_u *)&g_1477ae4b0 = 127;
                *(uint64_u *)&g_1477ae4a8 = 0xffffffff00000000;
                *(uint32_u *)&g_1477ae4b8 = 0;
                *(uint32_u *)&g_1477ae4c4 = 1000;
                sub_1455db934(&g_1477ae4c8);
            }
        }
        sub_140004b40(&g_1477ae4a8);
        __trap("bp");
    }
    for (;;) {
        v12 = sub_1455b0c00(((uint32_t)(v11 >> 32) - *(uint32_u *)local_58) & 0xffffff80, v9, v6);
        if ((int32_t)v11 > (int32_t)v12) break;
        v17 = atomic_cas64(v10, v11, (int32_t)v11 | (v12 << 32));
        v18 = v11 == v17;
        v19 = v18 ? v11 : v17;
        if (v11 == v19) {
            return (uint32_t)v12 + *(uint64_u *)v8;
        }
        v11 = v19;
    }
    if (*(int32_u *)&g_1477ae4c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1477ae4c8);
        if (*(uint32_u *)&g_1477ae4c8 == -1) {
            *(uint64_u *)&g_1477ae4b0 = 127;
            *(uint64_u *)&g_1477ae4a8 = 0xffffffff00000000;
            *(uint32_u *)&g_1477ae4b8 = 0;
            *(uint32_u *)&g_1477ae4c4 = 1000;
            sub_1455db934(&g_1477ae4c8);
        }
    }
    sub_140004b40(&g_1477ae4a8);
    __trap("bp");
}
