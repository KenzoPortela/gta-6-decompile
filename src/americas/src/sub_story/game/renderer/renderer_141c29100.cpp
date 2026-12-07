#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc840.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/animation/animation_141043640.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/audio/audio_141742ba0.h"
#include "americas/src/sub_story/game/audio/audio_141742d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/task/ai_145246990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141c29100(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_141c29100_33 *v1;
    uint64_t v2, v13, v14, v15, v16;
    uint32_t v3, v5, v6, v7, v8, v9, v11;
    struct s_141c29100_37 *v4;
    struct s_141c29100_39 *v10;
    struct class_146625d90 *v12;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[120];
    uint8_t local_b0[120];

    v1 = (struct s_141c29100_33 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    if (a4 != 0) {
        v2 = ((uint64_t)(sub_1450f80c0(a4)));
    } else {
        v2 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = a2 & 0x1fffffff;
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_134 = v3;
        if (v4->f0x8_8 != 0) {
            v5 = v3;
        } else {
            sub_1455db994();
            v5 = v3;
        }
    } else {
        v6 = a2 & 0x1fffffff;
        local_134 = v6;
        v5 = v6;
    }
    v7 = a3 & 0x1fffffff;
    sub_145246cb0(((struct s_14006aff0_33 *)(local_128)), 0);
    if ((uint8_t)sub_144ec11b0(v5, *(uint32_u *)local_128) == 0) {
        sub_145246cb0(((struct s_14006aff0_33 *)(local_128)), 0);
        if ((uint8_t)sub_144ec11b0(v7, *(uint32_u *)local_128) == 0) {
            local_12c = 0;
            sub_140aed770(local_128, &local_134, &local_12c);
            v5 = *(uint32_u *)local_128;
        }
    }
    v8 = a6;
    v9 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            *(uint32_u *)local_128 = v5;
        } else {
            sub_1455db994();
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)local_128 = v5;
            if (v10->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint32_u *)local_128 = v5;
    }
    *(uint32_u *)&local_128[4] = v7;
    *(uint32_u *)&local_128[8] = 0;
    *(uint128_u *)&local_128[16] = 0;
    *(uint32_u *)&local_128[32] = 0;
    *(uint128_u *)&local_128[72] = 0;
    *(uint128_u *)&local_128[96] = 0;
    *(uint128_u *)&local_128[40] = 0;
    *(uint64_u *)&local_128[56] = 0;
    *(uint64_u *)&local_128[112] = v2;
    sub_141742d90(((struct s_1403d4aa0_0 *)(local_128)), v9, 0, 0);
    sub_141742ba0(((struct s_1403d4aa0_0 *)(local_128)), v8, 0, 0);
    if (sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 5) == 0) {
        v11 = (a7 & 0x1fff) | 0x2000;
        v12 = (struct class_146625d90 *)sub_144f97130(144);
        sub_141043640(((struct s_1403d4aa0_0 *)(local_b0)), ((struct s_141043640_1 *)(local_128)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_130 = v11;
        ((struct class_146625d90 *)(v12))->ctor(&local_130, ((struct s_141043640_1 *)(local_b0)));
        v12->f0x88_8 = 1;
        sub_1417aabd0(v1, v12);
        sub_141c29490(a1, v12, 4);
        sub_140f139d0(v1);
    }
    *(uint32_u *)&local_128[100] = 0;
    v13 = *(uint64_u *)&local_128[104];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_128[96] = 0;
    *(uint64_u *)&local_128[104] = 0;
    *(uint32_u *)&local_128[76] = 0;
    v14 = *(uint64_u *)&local_128[80];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_128[72] = 0;
    *(uint64_u *)&local_128[80] = 0;
    *(uint32_u *)&local_128[44] = 0;
    v15 = *(uint64_u *)&local_128[48];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_128[40] = 0;
    *(uint64_u *)&local_128[48] = 0;
    *(uint32_u *)&local_128[20] = 0;
    v16 = *(uint64_u *)&local_128[24];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    return;
}

void sub_141c29490(uint32_t a1, struct class_146625d90 *a2, uint32_t a3)
{
    struct s_141c29490_32 *v1;
    struct s_141c29490_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_141c29490_32 *)sub_1412fd130(a2, a1);
    if (v1 != NULL) {
        v1->f0x9c_32 = a3;
        v2 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_1492def88));
        v3 = v2->f0x14_32;
        if (v3 < v2->f0x10_32) {
            v4 = (void *)v2->f0x18_64;
            v2->f0x14_32 = v3 + 1;
            *(ptr_u *)(((char *)(v4)) + ((uint64_t)v3 << 3)) = v1;
            sub_1406bc840(v1, *(uint32_u *)&g_14abbef40);
            v5 = (uint64_t)v2 + ((uint64_t)v1->f0x9c_32 << 2) + 40;
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        }
    }
    return;
}
