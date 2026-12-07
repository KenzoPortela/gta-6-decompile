#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453eb1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1d0.h"
#include "americas/src/sub_story/game/script/script_14080e220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1453eb1d0(struct class_1465a0740 *a1, struct s_1453eb1d0_1 *a2, uint16_t a3)
{
    struct s_1453eb1d0_1 *rsi;
    uint64_t v1, v8, v9, v10, v13;
    uint32_t v2;
    uint128_t v3, v4;
    void *v5, *v7, *v11, *v12, *v14;
    uint16_t v6;
    uint8_t local_40[12];

    a1->f0x90_32 = 0;
    if (a3 > 5) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        sub_14080e220(a1, a2);
        return 0;
    case 1:
        if (a1->f0xb0_16 != 1) {
            ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1->f0x8_64, local_40, 4, 60);
            v1 = *(int32_u *)local_40;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1->f0x8_64, local_40, 8, 60);
            v1 = *(uint64_u *)local_40;
        }
        sub_14080e1b0(a2, "value", v1, 0);
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    case 2:
        v2 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        sub_14080e1d0(a2, "value", 1, 0);
        return v2;
    case 3:
        sub_14080e1d0(a2, "value", 0, 0);
        a2 = rsi;
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    case 4:
        if (a1->f0xb0_16 != 1) {
            ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1->f0x8_64, local_40, 4, 60,   &v3);
            v4 = insert128(v3, as_u64((double)*(float_u *)local_40), 0, 64);
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1->f0x8_64, local_40, 8, 60);
            v4 = *(uint64_u *)local_40;
        }
        v5 = (void *)"value";
        break;
    case 5:
        ((int32_t (*)(FD_ANYARGS))sub_1451d2260)(a1->f0x8_64, local_40, 12, 60);
        if (a2->f0x12_16 <= 2) {
            v6 = a2->f0x10_16;
            v7 = (void *)a2->f0x8_64;
            v8 = sub_144d9c140(8, 72);
            if (v6 != 0) {
                v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
                v10 = 0;
                do {
                    v11 = (void *)(v8 + v10);
                    if (v11 == NULL) goto continue_b30;
                    v12 = v7 + v10;
                    *(uint8_t *)(v11 + 16) = *(uint8_t *)(v12 + 16);
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint8_t *)(v11 + 17) = 0;
                    }
                    *(uint8_t *)(v11 + 17) = *(uint8_t *)(v12 + 17);
                continue_b30:
                    v10 = v10 + 24;
                } while (v9 != v10);
                if (v6 == 3) goto L_b19;
            }
            if (v8 != 0) {
                v13 = (uint64_t)((uint32_t)v6 << 3) * 3;
                do {
                    v14 = (void *)(v8 + v13);
                    *(uint128_u *)v14 = 0;
                    *(uint16_u *)(v14 + 16) = 0;
                    v13 = v13 + 24;
                } while (v13 != 72);
            }
        L_b19:
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a2->f0x12_16 = 3;
            a2->f0x8_64 = v8;
        }
        sub_14080e1c0(a2, &g_146778eee, insert128(__clobbered_xmm1, as_u64((double)*(float_u *)local_40), 0, 64), 0);
        sub_14080e1c0(a2, &g_1467789e4, insert128(__clobbered_xmm1, as_u64((double)*(float_u *)&local_40[4]), 0, 64), 0);
        v5 = (void *)&g_1467783f3;
        v4 = insert128(__clobbered_xmm1, as_u64((double)*(float_u *)&local_40[8]), 0, 64);
        break;
    default:
        __unreachable();
    }
    sub_14080e1c0(a2, v5, v4, 0);
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}
