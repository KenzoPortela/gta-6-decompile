#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14550f380.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14550f380(struct s_14550f380_0 *a1, struct s_14550f380_1 *a2, uint64_t a3, struct s_14550f380_3 *a4, uint64_t a5)
{
    struct s_14550f380_32 *v1;
    uint64_t v2, v3, v4, v6, v8, v13, v14, v16, v17, v21, v22;
    void *v5, *v9, *v12, *v15, *v18, *v19, *v23;
    int16_t v7, v11;
    uint32_t v10;
    v256_t v20;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_14550f380_32 *)a5;
    v2 = (f32_to_i32_trunc(a1->f0x0_f32) & 0xffff) | ((f32_to_i32_trunc(a1->f0x4_f32) << 16) | (((uint64_t)(f32_to_i32_trunc(a2->f0x0_f32) & 0xffff) << 32) | ((uint64_t)f32_to_i32_trunc(a2->f0x4_f32) << 48)));
    if (__builtin_expect(!!(a4->f0x8_16 == 0), 0)) {
        v3 = v1->f0x0_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
            a3 = (uint32_t)a3;
        }
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v4 = 0;
        v5 = NULL;
        v6 = 16;
    } else {
        v7 = v1->f0x8_16;
        v5 = (void *)v1->f0x0_64;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v4 = 0;
            v6 = 16;
        } else {
            v8 = 0;
            do {
                if (*(uint64_u *)(v5 + (v8 << 3)) == v2) {
                    return;
                }
                v8 = v8 + 1;
            } while (v7 != v8);
            v4 = v7;
            v6 = (uint32_t)v7 + 16;
        }
    }
    if (__builtin_expect(!!((uint16_t)v4 == v1->f0xa_16), 0)) {
        local_70 = (uint64_t)a2;
        local_78 = (uint64_t)a1;
        v9 = (void *)sub_144d9c140(8, (uint32_t)(v6 << 3));
        memcpy(v9, v5, (uint32_t)(uint16_t)v4 << 3);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        v1->f0xa_16 = v6;
        v1->f0x0_64 = (uint64_t)v9;
        v4 = v1->f0x8_16;
        v5 = v9;
        a3 = (uint32_t)a3;
    }
    v1->f0x8_16 = v4 + 1;
    *(uint64_u *)(v5 + ((uint64_t)(uint16_t)v4 << 3)) = v2;
    v10 = a1->f0x8_32;
    v11 = a4->f0x8_16;
    v12 = (void *)a4->f0x0_64;
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(insert128(v_fround_rdn32x4((uint128_t)a1->f0x0_64), (uint64_t)v_fround_rup32x4((uint128_t)a2->f0x0_64), 64, 64)));
    if (__builtin_expect(!!(v11 == a4->f0xa_16), 0)) {
        v14 = (uint64_t)v11 + 16;
        v15 = (void *)sub_144d9c140(4, v14 * 44);
        if (v11 != 0) {
            v16 = (uint64_t)v11 * 44;
            v17 = 0;
            do {
                v18 = v15 + v17;
                if (__builtin_expect(!!(v18 != NULL), 0)) {
                    v19 = v12 + v17;
                    v20 = *(v256_u *)v19;
                    *(v256_u *)(v18 + 12) = *(v256_u *)(v19 + 12);
                    *(v256_u *)v18 = v20;
                }
                v17 = v17 + 44;
            } while (v16 != v17);
        }
        v21 = (uint64_t)v11 * 44 + (uint64_t)v15;
        if (v15 != NULL) {
            *(uint128_u *)(v21 + 13) = 0;
            *(uint128_u *)v21 = 0;
        }
        *(uint128_u *)(v21 + 57) = 0;
        *(uint128_u *)(v21 + 44) = 0;
        *(uint128_u *)(v21 + 88) = 0;
        *(uint128_u *)(v21 + 101) = 0;
        *(uint128_u *)(v21 + 132) = 0;
        *(uint128_u *)(v21 + 145) = 0;
        *(uint128_u *)(v21 + 176) = 0;
        *(uint128_u *)(v21 + 189) = 0;
        *(uint128_u *)(v21 + 220) = 0;
        *(uint128_u *)(v21 + 233) = 0;
        *(uint128_u *)(v21 + 264) = 0;
        *(uint128_u *)(v21 + 277) = 0;
        *(uint128_u *)(v21 + 308) = 0;
        *(uint128_u *)(v21 + 321) = 0;
        *(uint128_u *)(v21 + 365) = 0;
        *(uint128_u *)(v21 + 352) = 0;
        *(uint128_u *)(v21 + 409) = 0;
        *(uint128_u *)(v21 + 396) = 0;
        *(uint128_u *)(v21 + 453) = 0;
        *(uint128_u *)(v21 + 440) = 0;
        *(uint128_u *)(v21 + 484) = 0;
        *(uint128_u *)(v21 + 497) = 0;
        *(uint128_u *)(v21 + 528) = 0;
        *(uint128_u *)(v21 + 541) = 0;
        *(uint128_u *)(v21 + 572) = 0;
        *(uint128_u *)(v21 + 585) = 0;
        *(uint128_u *)(v21 + 616) = 0;
        *(uint128_u *)(v21 + 629) = 0;
        *(uint128_u *)(v21 + 660) = 0;
        *(uint128_u *)(v21 + 673) = 0;
        if (__builtin_expect(!!(v12 != NULL), 1)) {
            sub_144d9c130(v12);
        }
        a4->f0xa_16 = v14;
        a4->f0x0_64 = (uint64_t)v15;
        v22 = a4->f0x8_16;
        v12 = v15;
        a3 = (uint32_t)a3;
    } else {
        v22 = v11;
    }
    a4->f0x8_16 = v22 + 1;
    v23 = v12 + (uint64_t)(uint16_t)v22 * 44;
    *(uint64_u *)v23 = v13;
    *(uint32_u *)(v23 + 8) = 0x1a1a1a1a;
    *(uint64_u *)(v23 + 12) = 0;
    *(uint32_u *)(v23 + 20) = 0;
    *(uint32_u *)(v23 + 24) = v10;
    *(uint8_t *)(v23 + 28) = 0;
    *(uint64_u *)(v23 + 32) = 0x2020202;
    *(uint8_t *)(v23 + 40) = a3;
    *(uint8_t *)(v23 + 41) = 0;
    return;
}
