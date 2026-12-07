#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14537f860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/physics/physics_14405c760.h"
#include "americas/src/sub_story/game/network/network_14405c970.h"
#include "americas/src/sub_story/game/network/network_14405cb60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14537f860(struct s_14537f860_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v9, *v11, *v13, *v15, *v21;
    int64_t v2;
    struct s_14537f860_0 *v4, *v5, *v6, *v17, *v18, *v22;
    uint64_t v7, v8, v14, v19, v20, v23;
    uint8_t v10;
    bool v12;
    struct s_14537f860_34 *v16;
    uint8_t local_58[24];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) > 791) {
        v1 = a2;
        for (;;) {
            if ((int64_t)a3 < 1) {
                sub_14405c760(a1, a2);
                v2 = (uint64_t)a2 - (uint64_t)a1;
                if (v2 < 25) {
                    return;
                }
                do {
                    sub_14405c970(a1, a2);
                    v2 = v2 - 24;
                    a2 = a2 - 24;
                } while (v2 > 24);
                return;
            }
            sub_14405cb60(local_58, a1, a2);
            v3 = *(ptr_u *)local_58;
            v4 = *(ptr_u *)&local_58[8];
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v4)) {
                sub_14537f860(v4, a2, a3);
                v1 = v3;
                a2 = v3;
                v4 = a1;
            } else {
                sub_14537f860(a1, v3, a3);
                v1 = a2;
                a1 = v4;
            }
            if ((int64_t)((uint64_t)v1 - (uint64_t)a1) < 792) {
                a1 = v4;
                break;
            }
        }
    }
    if ((((void *)&a1->f0x18_64 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v5 = a1;
    v6 = (void *)a1 + 24;
    v7 = 24;
    for (;;) {
        v8 = v5->f0x20_64;
        v9 = (void *)v5->f0x18_64;
        *(uint8_t *)&local_58[8] = v5->f0x28_8;
        *(uint64_u *)local_58 = v8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = v5->f0x29_8;
        v11 = (void *)a1->f0x0_64;
        v12 = v11 == NULL;
        if (v12 || v9 == NULL) {
            v13 = v9 == NULL ? (void *)"value" : v9;
            *(ptr_u *)&local_58[16] = v13;
            if ((int32_t)strcmp(v13, v12 ? (uint64_t)"value" : (uint64_t)v11) < 0) {
                v14 = v7;
                do {
                    v15 = (void *)a1 + v14;
                    *(uint128_u *)v15 = *(uint128_u *)(v15 - 24);
                    *(uint16_u *)(v15 + 16) = *(uint16_u *)(v15 - 8);
                    v14 = v14 - 24;
                } while (v14 != 0);
                a1->f0x0_64 = (uint64_t)v9;
                v16 = (void *)a1 + 8;
                v17 = a1;
            } else {
                v17 = v6;
                for (;;) {
                    v18 = (void *)v17 - 24;
                    v19 = v18->f0x0_64;
                    if ((int32_t)strcmp(*(uint64_u *)&local_58[16], v19 == 0 ? (uint64_t)"value" : v19) > -1) break;
                    v17->f0x10_8 = *(uint8_t *)((void *)v17 - 8);
                    *(uint128_u *)v17 = *(uint128_u *)v18;
                    v17->f0x11_8 = *(uint8_t *)((void *)v17 - 7);
                    v17 = v18;
                }
                v17->f0x0_64 = (uint64_t)v9;
                v16 = (void *)v17 + 8;
            }
        } else if ((int32_t)strcmp(v9, v11) < 0) {
            v20 = v7;
            do {
                v21 = (void *)a1 + v20;
                *(uint128_u *)v21 = *(uint128_u *)(v21 - 24);
                *(uint16_u *)(v21 + 16) = *(uint16_u *)(v21 - 8);
                v20 = v20 - 24;
            } while (v20 != 0);
            a1->f0x0_64 = (uint64_t)v9;
            v16 = (void *)a1 + 8;
            v17 = a1;
        } else {
            v17 = v6;
            for (;;) {
                v22 = (void *)v17 - 24;
                v23 = v22->f0x0_64;
                if ((int32_t)strcmp(v9, v23 == 0 ? (uint64_t)"value" : v23) >= 0) break;
                v17->f0x10_8 = *(uint8_t *)((void *)v17 - 8);
                *(uint128_u *)v17 = *(uint128_u *)v22;
                v17->f0x11_8 = *(uint8_t *)((void *)v17 - 7);
                v17 = v22;
            }
            v17->f0x0_64 = (uint64_t)v9;
            v16 = (void *)v17 + 8;
        }
        v7 = v7 + 24;
        v16->f0x8_8 = *(uint8_t *)&local_58[8];
        v16->f0x0_64 = *(uint64_u *)local_58;
        v17->f0x11_8 = v10;
        if ((void *)&v6->f0x18_64 == a2) {
            return;
        }
        v5 = v6;
        v6 = (void *)v6 + 24;
    }
}
