#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145346270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1406128a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140612aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/peds/peds_145346680.h"

void sub_145346270(uint64_t a1, struct s_145346270_1 *a2)
{
    struct s_1453462a0_0 *v1;

    v1 = (struct s_1453462a0_0 *)sub_144f12500(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_1453462a0(v1); return;
}

void sub_1453462a0(struct s_1453462a0_0 *a1)
{
    void *v1, *v5, *v8, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27;
    struct s_145346680_0 *v2, *v4;
    uint64_t v3, v10, v11;
    struct s_1453462a0_32 *v6;
    struct s_140054d50_0 *v7;
    uint32_t v9;
    uint8_t local_e9;
    uint8_t local_e8[24];
    uint8_t local_c8[96];

    v1 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_145346680_0 *)a1->f0x5f0_64;
        if (v2 != NULL) {
            sub_145346680(v2); return;
        }
    } else {
        v3 = a1->f0x8_64;
        sub_144f97b70(v1, &local_e9);
        if (__builtin_expect(!!(local_e9 == 4), 0)) {
            v4 = (struct s_145346680_0 *)a1->f0x5f0_64;
            if (v4 != NULL) {
                sub_145346680(v4);
            }
        } else {
            *(ptr_u *)&local_e8[16] = local_c8;
            *(uint64_u *)local_e8 = 2;
            *(uint64_u *)local_c8 = 0x8080808080808080;
            *(uint64_u *)&local_c8[8] = 0x8080808080808080;
            *(uint64_u *)&local_c8[80] = 0x8080808080808080;
            *(uint64_u *)&local_c8[88] = 0x8080808080808080;
            sub_140612aa0(a1, local_e8);
            if (*(uint32_u *)&local_e8[4] != 0 || a1->f0x5f0_64 != 0) {
                v5 = (void *)(v3 & 0xfffffffffffffff0);
                v6 = (struct s_1453462a0_32 *)sub_1453465e0(a1);
                sub_1406128c0(v5, v1, v5 + 64, local_e8, v6, 1);
                if (__builtin_expect(!!(v6->f0x234_32 != 0), 0)) {
                    v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 112);
                    if ((uint8_t)sub_140612a60(v7, a1) == 0) {
                        sub_1406128a0(v7, a1);
                    }
                }
            }
            v8 = *(ptr_u *)&local_e8[16];
            v9 = *(uint32_u *)local_e8;
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
                v11 = 0;
                do {
                    v12 = v8 + v11;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v12 + 1;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v12 + 2;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v12 + 3;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v12 + 4;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v12 + 5;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v12 + 6;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v12 + 7;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v12 + 8;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v12 + 9;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v12 + 10;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v22)), 0)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v12 + 11;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v23)), 0)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v12 + 12;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v24)), 0)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v12 + 13;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 0)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v12 + 14;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v26)), 0)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v12 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v11 = v11 + 80;
                } while (v10 != v11);
                v8 = *(ptr_u *)&local_e8[16];
            }
            *(uint32_u *)&local_e8[4] = 0;
            if (((v8 == NULL) | ((void *)local_c8 == v8)) == 0) {
                sub_144d9c130(v8);
            }
        }
    }
    return;
}

void *sub_1453465e0(struct s_1453465e0_0 *a1)
{
    struct s_1453465e0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1453465e0_32 *)a1->f0x5f0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_1453465e0_32 *)sub_144f97130(3440);
        if (v1 != NULL) {
            v2 = (void *)v1 + 32;
            memset((void *)v1 + 4, 0, 3436);
            v1->f0x10_64 = (uint64_t)v2;
            v3 = (void *)v1 + 592;
            v1->f0x0_32 = 1;
            *(uint64_u *)v2 = 0x8080808080808080;
            *(uint64_u *)(v2 + 8) = 0x8080808080808080;
            v1->f0x240_64 = (uint64_t)v3;
            v1->f0x230_32 = 1;
            *(uint64_u *)v3 = 0x8080808080808080;
            *(uint64_u *)(v3 + 8) = 0x8080808080808080;
            v1->f0xd60_32 = 0;
            v1->f0xd64_16 = 256;
        }
        a1->f0x5f0_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
