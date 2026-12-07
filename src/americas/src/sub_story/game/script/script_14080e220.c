#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14080e220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_1404e0fa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1d0.h"
#include "americas/src/sub_story/game/network/network_1411cc510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21040.h"
#include "americas/src/sub_story/game/physics/physics_1451d2070.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14080e220(struct class_1465a0740 *a1, struct s_14080e220_1 *a2)
{
    uint16_t v1, v2, v3;
    void *v4, *v7, *v8, *v10, *v16, *v20;
    uint64_t v5, v6, v9, v11, v15, v17, v18;
    uint32_t v12, v13, v21;
    bool v14;
    uint128_t v19;
    uint8_t local_4a8[52];
    uint16_t local_474;
    uint16_t local_472;
    uint8_t local_470[8];
    uint64_t local_468;
    uint8_t local_460[4];
    uint8_t local_45c[2];
    uint8_t local_45a[18];
    uint8_t local_448[1032];

    sub_1451d2260(a1->f0x8_64, local_45a, 2);
    sub_1451d2260(a1->f0x8_64, local_45a, 2);
    sub_1451d2260(a1->f0x8_64, &local_472, 2);
    v1 = local_472;
    if (a2->f0x12_16 >= v1) {
        v2 = v1;
    } else {
        v3 = a2->f0x10_16;
        v4 = (void *)a2->f0x8_64;
        v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
        if (v3 != 0) {
            *(uint64_u *)&local_45a[10] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            *(uint64_u *)&local_45a[2] = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
            v6 = 0;
            for (;;) {
                v7 = (void *)(v5 + v6);
                if (v7 != NULL) {
                    v8 = v4 + v6;
                    *(uint8_t *)(v7 + 16) = *(uint8_t *)(v8 + 16);
                    *(uint128_u *)v7 = *(uint128_u *)v8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)&local_45a[10] == 0) {
                        *(uint8_t *)(v7 + 17) = 0;
                    }
                    *(uint8_t *)(v7 + 17) = *(uint8_t *)(v8 + 17);
                }
                v6 = v6 + 24;
                if (*(uint64_u *)&local_45a[2] == v6) break;
            }
        }
        if (v3 != v1) {
            v9 = (uint64_t)((uint32_t)v3 << 3) * 3;
            v10 = (void *)(v5 + v9);
            v11 = (uint64_t)((uint32_t)v1 << 3) * 3 - v9;
            do {
                if (v10 != NULL) {
                    *(uint128_u *)v10 = 0;
                    *(uint16_u *)(v10 + 16) = 0;
                }
                v10 = v10 + 24;
                v11 = v11 - 24;
            } while (v11 != 0);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        a2->f0x12_16 = v1;
        a2->f0x8_64 = v5;
        v2 = local_472;
    }
    if (v2 != 0) {
        v12 = 0;
        do {
            sub_1451d2070(a1, local_45c, &local_474, local_460, &local_468, 1);
            v13 = (uint32_t)local_474 - 1;
            if (v13 > 5) goto continue_b27;
            switch ((uint64_t)v13) {
            case 0:
                if (a1->f0xb0_16 != 1) {
                    sub_1451d2260(a1->f0x8_64, local_470, 4);
                    v14 = a1->f0x80_64 == 0;
                    v15 = *(int32_u *)local_470;
                } else {
                    sub_1451d2260(a1->f0x8_64, local_470, 8);
                    v14 = a1->f0x80_64 == 0;
                    v15 = *(uint64_u *)local_470;
                }
                sub_14080e1b0(a2, local_468, v15, v14);
                goto continue_b27;
            case 1:
                v16 = (void *)local_468;
                v17 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v18 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(a1->f0x80_64 == 0);
                break;
            case 2:
                v16 = (void *)local_468;
                v17 = 0;
                v18 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(a1->f0x80_64 == 0);
                break;
            case 3:
                if (a1->f0xb0_16 != 1) {
                    sub_1451d2260(a1->f0x8_64, local_470, 4);
                    v19 = insert128(__clobbered_xmm1, as_u64((double)*(float_u *)local_470), 0, 64);
                } else {
                    sub_1451d2260(a1->f0x8_64, local_470, 8);
                    v19 = *(uint64_u *)local_470;
                }
                sub_14080e1c0(a2, local_468, v19, a1->f0x80_64 == 0);
                goto continue_b27;
            case 4:
                goto continue_b27;
            case 5:
                sub_1451d2260(a1->f0x8_64, local_470, 2);
                sub_1451d2260(a1->f0x8_64, local_448, *(uint16_u *)local_470);
                v20 = (void *)local_468;
                *(uint8_t *)(local_4a8 + *(uint16_u *)local_470 + 96) = 0;
                sub_1404e0fa0(a2, v20, local_448, a1->f0x80_64 == 0, 1);
                if ((uint32_t)strcmp(v20, "content") == 0) {
                    a1->f0x90_32 = (uint32_t)sub_1411cc510(local_448);
                }
                goto continue_b27;
            default:
                __unreachable();
            }
            sub_14080e1d0(a2, v16, v17, v18);
        continue_b27:
            v21 = v12 + 1;
            v12 = v21;
        } while (v12 < local_472);
    }
    if ((a1->f0x20_8 & 0x20) == 0) {
        sub_144f21040(a2);
    }
    return;
}
