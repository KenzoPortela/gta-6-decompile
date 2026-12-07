#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417ab1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2c50.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"

int32_t sub_1417ab1d0(struct s_1417ab1d0_0 *a1)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_1417ab260_0 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(v1 + 250) - 9;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (v2 >= 3) {
        return v3;
    }
    v4 = (struct s_1417ab260_0 *)sub_144f97130(800);
    if (v4 != NULL) {
        sub_1417ab260(v4, v1);
    }
    a1->f0x3e80_64 = (uint64_t)v4;
    return sub_1417ab240(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2056), a1);
}

int32_t sub_1417ab240(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1417ab240_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab2a0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

struct s_1417ab260_0 *sub_1417ab260(struct s_1417ab260_0 *a1, struct s_1417ab260_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v15;
    float v10, v12, v14;
    uint32_t v16, v21, v23;
    void *v17;
    uint64_t v18, v19, v25, v27;
    struct s_1451b12d0_0 *v20;
    struct s_1417ab260_32 *v22;
    struct s_1417ab260_33 *v24;
    struct s_144f3ea40_0 *v26;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = 7;
    *(uint128_t *)((void *)a1 + 704) = 0;
    a1->f0x2cd_64 = 0;
    *(uint64_u *)((void *)a1 + 752) = 0x40490fdbc0490fdb;
    *(uint64_u *)((void *)a1 + 760) = 0x40490fdbc0490fdb;
    a1->f0x300_64 = 0x42c800003f800000;
    a1->f0x308_32 = 0;
    a1->f0x30c_16 = 256;
    a1->f0x30e_32 = 257;
    v1 = *(uint128_t *)((void *)a2 + 80);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v8 = atan2f(v7, v6);
    v9 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v7)) & 0x40c90fdb;
    v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v8);
    v11 = insert128(v9, as_u32(v10), 0, 32);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v10, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    v16 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v10), v11, v15), v15);
    a1->f0x2e4_32 = v16;
    a1->f0x2ec_32 = v16;
    a1->f0x2e8_32 = 0;
    sub_140cf22c0((void *)a1 + 32);
    sub_140cf22c0((void *)a1 + 128);
    sub_140cf22c0((void *)a1 + 224);
    sub_140cf22c0((void *)a1 + 320);
    sub_140cf22c0((void *)a1 + 416);
    sub_140cf22c0((void *)a1 + 512);
    sub_140cf22c0((void *)a1 + 608);
    a1->f0x14_32 = 7;
    v17 = (void *)a1 + 120;
    v18 = 0;
    do {
        *(uint64_u *)(v17 - 4) = 0x10101007f7fffff;
        sub_1452fb440(v17 - 88);
        v18 = v18 + 1;
        v17 = v17 + 96;
    } while (v18 < a1->f0x14_32);
    sub_144fe3300(a1->f0x0_64, (void *)a1 + 732, (void *)a1 + 736);
    v19 = a1->f0x0_64 + 156;
    v20 = (struct s_1451b12d0_0 *)sub_144fe37f0(*(uint32_u *)v19);
    if (v20 == NULL) {
        v21 = 0x41f00000;
    } else {
        v22 = (struct s_1417ab260_32 *)sub_1451b12d0(v20);
        if (v22 == NULL) {
            v21 = 0x41f00000;
        } else {
            v21 = (uint32_t)sub_14515d830(v22->f0xc_32, v22->f0x10_32, 1);
        }
    }
    a1->f0x2d8_32 = v21;
    v23 = *(uint32_u *)v19;
    v24 = (struct s_1417ab260_33 *)sub_144fe39f0(v23);
    v25 = sub_144e24670(v23);
    if (v24 == NULL || v25 == 0) {
        return a1;
    }
    v26 = (struct s_144f3ea40_0 *)v24->f0x78_64;
    if ((uint8_t)sub_1451a56b0(v26, 464) == 0) {
        if ((uint8_t)sub_1451a56b0(v26, 497) == 0) {
            if ((uint8_t)sub_1451a56b0(v26, 467) == 0) {
                v27 = 3608;
                a1->f0x30c_8 = (*(uint8_t *)(v25 + v27) << 3) | (a1->f0x30c_8 & 0xf7);
                return a1;
            }
        }
    }
    v27 = 3609;
    a1->f0x30c_8 = (*(uint8_t *)(v25 + v27) << 3) | (a1->f0x30c_8 & 0xf7);
    return a1;
}
