#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145578c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_144fe7080.h"

void sub_145578c90(struct s_145578c90_0 *a1, struct s_145578c90_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v8;
    struct s_145578c90_32 *v5;
    struct s_145578c90_33 *v6;
    uint64_t v7, v33, v40;
    struct s_145578c90_34 *v9;
    struct s_145578c90_35 *v10;
    uint8_t v11, v13, v15, v20, v22, v27, v29, v35, v37;
    struct s_145578c90_37 *v12;
    uint32_t v14, v16, v21, v23, v28, v30, v36, v38;
    float v17, v24, v31, v39;
    struct s_145578c90_38 *v18;
    struct s_145578c90_40 *v19;
    struct s_145578c90_41 *v25;
    struct s_145578c90_43 *v26;
    struct s_145578c90_44 *v32;
    struct s_145578c90_46 *v34;
    struct s_145578c90_49 *v41;
    uint64_t local_40;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = *(uint128_t *)(a3 + 48);
    v5 = (struct s_145578c90_32 *)a2->f0x60_64;
    v6 = (struct s_145578c90_33 *)a2->f0x68_64;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = (uint32_t)(v1 >> 64);
    a1->f0xc_32 = 0;
    a1->f0x10_64 = v2;
    a1->f0x18_32 = (uint32_t)(v2 >> 64);
    a1->f0x1c_32 = 0;
    a1->f0x20_64 = v3;
    a1->f0x28_32 = (uint32_t)(v3 >> 64);
    a1->f0x2c_32 = 0;
    a1->f0x30_64 = v4;
    a1->f0x38_32 = (uint32_t)(v4 >> 64);
    a1->f0x3c_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 64) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(a2->f0x7c_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    a1->f0x50_32 = v5->f0x30_32;
    v7 = v5->f0x28_64;
    *(uint128_u *)((void *)a1 + 96) = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)v5->f0x24_32, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), (uint128_t)v6->f0x8_32, 0, 1, 2, 4);
    a1->f0x70_32 = v5->f0x34_32;
    a1->f0x7c_32 = a2->f0x78_32;
    a1->f0x80_32 = v5->f0x20_32;
    a1->f0x84_32 = v6->f0x4_32;
    a1->f0x9c_32 = ((uint32_t)a4 << 6) | a2->f0x8c_32;
    v8 = (uint128_t)as_u32(a2->f0x80_f32 * a2->f0x94_f32);
    a1->f0x88_64 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)((void *)v5 + 16));
    a1->f0x90_64 = v5->f0x38_64;
    a1->f0x98_32 = v5->f0x40_32;
    v9 = (struct s_145578c90_34 *)v5->f0x0_64;
    local_40 = 0;
    v10 = (struct s_145578c90_35 *)sub_140134770(v9->f0x0_64, &local_40);
    if (v10 == NULL) {
        v10 = *(ptr_u *)&g_14a92da38;
    }
    v11 = 1;
    a1->f0xd0_32 = (uint32_t)((*(uint64_u *)(v10->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    *(uint64_u *)&a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0x3f8000003f800000;
    v12 = (struct s_145578c90_37 *)local_40;
    if (v12 != NULL) {
        if (v12->f0xc_16 != 1 || v12->f0x8_16 != 1) {
            v13 = v5->f0x4c_8;
            v14 = popcnt64((v13 < 63 ? ~((uint64_t)0xfffffffffffffffe << (v13 & 0x3f)) : 0xffffffffffffffff) & v12->f0x0_64);
            v15 = v12->f0x10_8;
            v16 = (v14 > 1 ? v14 : 1) - 1;
            v17 = (float)(int32_t)(v16 >> (v15 & 0x1f)) * v12->f0x1c_f32;
            a1->f0xa0_f32 = (float)(int32_t)(v15 > 31 ? v16 : v16 & (shl32(1, v15) - 1)) * v12->f0x18_f32;
            a1->f0xa4_f32 = v17;
            a1->f0xa8_64 = v12->f0x18_64;
            v11 = 0;
        }
    }
    v18 = (struct s_145578c90_38 *)sub_140134770(v9->f0x8_64, &local_40);
    if (v18 == NULL) {
        v18 = *(ptr_u *)&g_14a958678;
    }
    a1->f0xd4_32 = (uint32_t)((*(uint64_u *)(v18->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    v19 = (struct s_145578c90_40 *)local_40;
    if ((v11 & (v19 != NULL)) == 1) {
        v20 = v5->f0x4c_8;
        v21 = popcnt64((v20 < 63 ? ~((uint64_t)0xfffffffffffffffe << (v20 & 0x3f)) : 0xffffffffffffffff) & v19->f0x0_64);
        v22 = v19->f0x10_8;
        v23 = (v21 > 1 ? v21 : 1) - 1;
        v24 = (float)(int32_t)(v23 >> (v22 & 0x1f)) * v19->f0x1c_f32;
        a1->f0xa0_f32 = (float)(int32_t)(v22 > 31 ? v23 : v23 & (shl32(1, v22) - 1)) * v19->f0x18_f32;
        a1->f0xa4_f32 = v24;
        a1->f0xa8_64 = v19->f0x18_64;
    }
    v25 = (struct s_145578c90_41 *)sub_140134770(v9->f0x10_64, &local_40);
    if (v25 == NULL) {
        v25 = *(ptr_u *)&g_1490c7260;
    }
    a1->f0xd8_32 = (uint32_t)((*(uint64_u *)(v25->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    *(uint64_u *)&a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0x3f8000003f800000;
    v26 = (struct s_145578c90_43 *)local_40;
    if (v26 != NULL) {
        if (v26->f0xc_16 != 1 || v26->f0x8_16 != 1) {
            v27 = v5->f0x4c_8;
            v28 = popcnt64((v27 < 63 ? ~((uint64_t)0xfffffffffffffffe << (v27 & 0x3f)) : 0xffffffffffffffff) & v26->f0x0_64);
            v29 = v26->f0x10_8;
            v30 = (v28 > 1 ? v28 : 1) - 1;
            v31 = (float)(int32_t)(v30 >> (v29 & 0x1f)) * v26->f0x1c_f32;
            a1->f0xb0_f32 = (float)(int32_t)(v29 > 31 ? v30 : v30 & (shl32(1, v29) - 1)) * v26->f0x18_f32;
            a1->f0xb4_f32 = v31;
            a1->f0xb8_64 = v26->f0x18_64;
        }
    }
    v32 = (struct s_145578c90_44 *)sub_140134770(v9->f0x18_64, &local_40);
    if (v32 == NULL) {
        v32 = *(ptr_u *)&g_14a92da38;
    }
    v33 = *(uint64_u *)&g_14a943aa8;
    a1->f0xdc_32 = (uint32_t)((*(uint64_u *)(v32->f0x28_64 + 24) - v33) >> 5);
    *(uint64_u *)&a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0x3f8000003f800000;
    v34 = (struct s_145578c90_46 *)local_40;
    if (v34 != NULL) {
        if (v34->f0xc_16 != 1 || v34->f0x8_16 != 1) {
            v35 = v5->f0x4c_8;
            v36 = popcnt64((v35 < 63 ? ~((uint64_t)0xfffffffffffffffe << (v35 & 0x3f)) : 0xffffffffffffffff) & v34->f0x0_64);
            v37 = v34->f0x10_8;
            v38 = (v36 > 1 ? v36 : 1) - 1;
            v39 = (float)(int32_t)(v38 >> (v37 & 0x1f)) * v34->f0x1c_f32;
            a1->f0xc0_f32 = (float)(int32_t)(v37 > 31 ? v38 : v38 & (shl32(1, v37) - 1)) * v34->f0x18_f32;
            a1->f0xc4_f32 = v39;
            a1->f0xc8_64 = v34->f0x18_64;
        }
    }
    a1->f0xe0_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - v33) >> 5);
    v40 = v9->f0x20_64;
    if (v40 != 0) {
        v41 = (struct s_145578c90_49 *)sub_140134770(v40, &local_40);
        if (v41 == NULL) {
            v41 = *(ptr_u *)&g_14a92da38;
        }
        a1->f0xe0_32 = (uint32_t)((*(uint64_u *)(v41->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    }
    a1->f0x74_64 = v5->f0x44_64;
    a1->f0xe4_64 = v5->f0x8_64;
    return;
}
