#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144dac930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/network/network_144dacc50.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144dac930(struct s_144dac930_0 *a1)
{
    struct s_144dac930_34 *v1;
    struct s_144dac930_37 *v2, *v7, *v8;
    uint8_t v3;
    uint32_t v4, v5, v9;
    struct s_144dac930_39 *v6;
    uint64_t v10, v11;
    int32_t v12;
    uint8_t local_58[48];

    if (__builtin_expect(!!((a1->f0x4f8_32 | a1->f0x4f4_32) == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x100_64 + 416);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_58[40] = 0;
    }
    v2 = (struct s_144dac930_37 *)a1->f0x488_64;
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
            do {
                if (v3 == 0) {
                    sub_1455db994();
                    v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v3 = v6->f0x8_8;
                }
                v7 = (struct s_144dac930_37 *)v2->f0x478_64;
                v4 = v4 | ~v2->f0x4f4_32;
                v5 = v5 | ((uint32_t)v2->f0x4f8_16 ^ 0xffff);
                v2 = v7;
            } while (v2 != NULL);
        } else {
            v4 = 0;
            v5 = 0;
            do {
                v8 = (struct s_144dac930_37 *)v2->f0x478_64;
                v4 = v4 | ~v2->f0x4f4_32;
                v5 = v5 | ((uint32_t)v2->f0x4f8_16 ^ 0xffff);
                v2 = v8;
            } while (v2 != NULL);
        }
        *(uint32_u *)&local_58[40] = v4;
        *(uint32_u *)&local_58[44] = v5;
    }
    if ((int32_t)v1->f0x14_32 < 1) {
        return;
    }
    v9 = 0;
    do {
        v10 = sub_144dacad0(v1, v9);
        v11 = (uint64_t)(v9 >> 5) << 2;
        if (__builtin_expect(!!((*(uint32_u *)((void *)a1 + v11 + 1268) >> (v9 & 0x1f)) & 1 && (*(uint32_u *)(local_58 + v11 + 40) & ((uint32_t)1 << ((uint8_t)v9 & 0x1f))) == 0), 0)) {
            sub_144ec8fa0(a1, (uint32_t)v10, 32);
        } else {
            sub_144dacb30(a1, (uint32_t)v10, 32);
        }
        v12 = v9 + 1;
        v9 = v12;
    } while ((int32_t)v9 < (int32_t)v1->f0x14_32);
    return;
}

int32_t sub_144dacad0(struct s_144dacad0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6, v7;
    bool v2;
    uint8_t v3;
    uint64_t v8, v9;

    v1 = a1->f0x14_32;
    v2 = (int32_t)v1 < 1;
    v3 = v2;
    if (__builtin_expect(!!(a2 == 0 || v2), 0)) {
        v4 = 0;
    } else {
        v5 = v1 - 1;
        v6 = a2 - 1;
        v7 = (v5 < v6 ? v5 : v6) + 1;
        v8 = 0;
        v4 = 0;
        do {
            v9 = v8 + 1;
            v4 = v4 + *(uint16_u *)(*(uint64_u *)((void *)a1 + (v8 << 3) + 24) + 108);
            v8 = v9;
        } while (v7 != v8);
        v3 = v7 >= v1;
    }
    return v3 == 0 ? v4 : 0xffffffff;
}

void sub_144dacb30(struct s_144dacb30_0 *a1, int32_t a2, uint8_t a3)
{
    struct s_144dacb30_0 *v1;
    struct s_144dacb30_33 *v2;
    uint64_t v3;
    int32_t v4, v5, v7, v10, v12, v15;
    uint32_t v6, v9, v11, v14;
    int64_t v8, v13;
    uint8_t local_3c[4];

    for (;;) {
        v1 = (struct s_144dacb30_0 *)a1->f0x4a0_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    v2 = *(ptr_u *)(a1->f0x100_64 + 416);
    if ((int32_t)v2->f0x1d4_32 <= a2) {
        return;
    }
    sub_144dacc50(a1, (uint32_t)a2, a3);
    v3 = sub_144ec90d0(v2, (uint32_t)a2, local_3c);
    v4 = v2->f0x1d4_32;
    v5 = a2 + 1;
    if (v5 >= v4) {
        return;
    }
    if (__builtin_expect(!!(a3 != 2), 0)) {
        v6 = v5;
        v7 = v4;
        for (;;) {
            v8 = v6;
            for (;;) {
                v9 = (uint32_t)sub_144da5a50(v2, v8);
                if (v9 == -1) break;
                if (v9 == (uint32_t)a2) {
                    sub_144dacc50(a1, v6, a3);
                    v7 = v2->f0x1d4_32;
                    break;
                }
                v8 = v9;
            }
            v10 = v6 + 1;
            if (v10 >= v7) {
                return;
            }
            v6 = v10;
        }
    }
    v11 = v5;
    v12 = v4;
    do {
        if (*(uint16_u *)(v2->f0x18_64 + 108) > a2) {
            if ((uint32_t)sub_144ec90d0(v2, v11, local_3c) != (uint32_t)v3) break;
        }
        v13 = v11;
        for (;;) {
            v14 = (uint32_t)sub_144da5a50(v2, v13);
            if (v14 == -1) break;
            if (v14 == (uint32_t)a2) {
                sub_144dacc50(a1, v11, 2);
                v12 = v2->f0x1d4_32;
                break;
            }
            v13 = v14;
        }
        v15 = v11 + 1;
        v11 = v15;
    } while ((int32_t)v11 < v12);
    return;
}
