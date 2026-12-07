#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141852e90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1407bf500.h"
#include "americas/src/sub_story/game/task/ai_142cf1250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145317980.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1e00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141852e90(struct s_141852e90_0 *a1, void *a2, uint8_t a3)
{
    a1->f0x2088_64 = (uint64_t)a2;
    a1->f0x20f8_8 = a3 & 1;
    a1->f0x20f9_8 = (a3 >> 1) & 1;
    a1->f0x20fa_8 = 0;
    if (a1->f0x2090_32 != 1) {
        sub_141852ed0(a1); return;
    }
    sub_142cf1250(a1); return;
}

void sub_141852ed0(struct s_141852ed0_0 *a1)
{
    struct s_141852ed0_32 *v1;
    struct s_141852ed0_33 *v2;
    v256_t v3;
    struct s_142cf1350_1 *v4;
    uint128_t v5, v6, v7, v8, v17, v18;
    uint64_t v9, v10, v16;
    uint32_t v11, v19;
    uint32_t v12, v13, v14, v15, v20, v21;
    uint8_t local_43d8[68];
    uint32_t local_4394;
    uint32_t local_4390;
    uint32_t local_438c;
    uint128_t local_4388;
    uint128_t local_4378;
    uint8_t local_4368[64];
    uint8_t local_4328[640];
    uint8_t local_40a8[64];
    uint8_t local_3ca8[15364];

    __chkstk();
    v1 = (struct s_141852ed0_32 *)a1->f0x2088_64;
    v2 = (struct s_141852ed0_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(v256_u *)((void *)v1 + 64);
    v4 = *(ptr_u *)(v2->f0x8_64 + 32);
    *(v256_u *)&local_4368[16] = *(v256_u *)((void *)v1 + 80);
    *(v256_u *)local_4368 = v3;
    v5 = *(uint128_t *)((void *)v1 + 112);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    *(uint128_t *)&local_4368[48] = v7;
    if (a1->f0x2090_32 == 2) {
        *(uint128_t *)((void *)a1 + 8352) = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
        if (a1->f0x20f9_8 != 0) {
            v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            v8 = u128(0x4580000045800000, 0x4580000045800000);
        }
        *(uint128_t *)((void *)a1 + 8368) = v8;
        *(uint64_u *)((void *)a1 + 8384) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a1 + 8392) = 0x7f7fffff7f7fffff;
        *(uint64_u *)((void *)a1 + 8400) = 0xff7fffffff7fffff;
        *(uint64_u *)((void *)a1 + 8408) = 0xff7fffffff7fffff;
        *(uint128_t *)((void *)a1 + 8416) = 0;
    }
    local_4390 = 0;
    local_438c = 0;
    local_4394 = 0;
    v9 = 64;
    do {
        v10 = (uint64_t)local_43d8 + v9;
        *(uint64_u *)(v10 + 1776) = 0;
        *(uint64_u *)(v10 + 1792) = 0x3f800000;
        *(uint64_u *)((void *)(v10 + 1792) + 8) = 0;
        *(uint64_u *)(v10 + 1808) = 0x3f80000000000000;
        *(uint64_u *)((void *)(v10 + 1808) + 8) = 0;
        *(uint64_u *)(v10 + 1824) = 0;
        *(uint64_u *)((void *)(v10 + 1824) + 8) = 0x3f800000;
        *(uint128_t *)(v10 + 1840) = 0;
        *(uint64_u *)(v10 + 1856) = 0;
        v9 = v9 + 96;
    } while (v9 != 0x3c40);
    *(uint64_u *)local_40a8 = 0x3f800000;
    *(uint64_u *)&local_40a8[8] = 0;
    *(uint64_u *)&local_40a8[24] = 0;
    *(uint64_u *)&local_40a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_40a8[32] = 0;
    *(uint64_u *)&local_40a8[40] = 0x3f800000;
    *(uint32_u *)&local_3ca8[15360] = 0;
    *(uint128_t *)&local_40a8[48] = 0;
    sub_142cf1350(a1, v4, local_40a8, local_3ca8);
    v11 = *(uint32_u *)&local_3ca8[15360];
    a1->f0x20f4_32 = v11;
    v12 = a1->f0x2090_32;
    if (v12 != 4) {
        local_4394 = 1;
        if (v11 < 1) {
            v13 = v12;
        } else {
            v14 = 0;
            do {
                v15 = v14 + 1;
                v16 = (uint64_t)local_43d8 + ((uint64_t)(v14 >> 5) << 2) + 176;
                *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                v14 = v15;
            } while ((uint32_t)v11 != v14);
            v13 = v12;
        }
    } else {
        sub_142cf1a80(local_3ca8);
        *(uint8_t *)local_40a8 = 0;
        v17 = u128(0x40a0000000000000, 0x40a00000);
        v18 = u128(0x3f80000000000000, 0x3f800000);
        while (*(uint8_t *)local_40a8 == 0) {
            local_4388 = v18;
            local_4378 = v17;
            if ((uint8_t)sub_145317980(local_3ca8, local_4328, &local_4394, &local_4388, &local_4378, local_40a8) != 0) break;
            v18 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
            local_4394 = 0;
            if (as_f32((uint32_t)v18) >= 11.0f) break;
            v17 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17);
            if (as_f32((uint32_t)v17) >= 15.0f) break;
        }
        v13 = a1->f0x2090_32;
    }
    if (v13 != 2) {
        v19 = local_4394;
        if (v19 >= 1) {
            v20 = 0;
            v21 = v19;
            do {
                sub_1453d1e00(a1, local_3ca8, local_4328, v20, local_4368, local_40a8, &local_438c, &local_4390);
                v20 = v20 + 5;
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        sub_142cf1b80(a1);
    } else {
        sub_142cf1aa0(a1, local_3ca8, local_4368);
    }
    return;
}
