#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/audio/audio_14027aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c97d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450b8f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1401f4640(void)
{
    uint8_t v1, v8, v10;
    uint64_t v2, v3, v4, v6, v7, v13, v14, v16;
    struct s_1401f48c0_0 *v5;
    uint32_t v9, v15;
    bool v11, v12;
    struct s_1401f4640_32 *v17;
    struct s_1401f4640_33 *v18;

    sub_1450b8f40();
    v1 = *(uint8_t *)&g_149ff00ea;
    v2 = sub_1400c71d0(v1);
    v3 = sub_1403c97d0(v1);
    v4 = sub_140b108e0();
    sub_1401f48c0(&g_149ff00f0, (uint8_t)v4, (uint8_t)v2, (uint8_t)v3);
    v5 = *(ptr_u *)&g_149ff82c0;
    if (v5 != NULL) {
        v6 = sub_140b108c0();
        sub_1401f48c0(v5, (uint8_t)v6, (uint8_t)v2, (uint8_t)v3);
    }
    sub_1401f50b0();
    sub_1401f4770();
    v7 = *(uint64_u *)&g_149ff82c0;
    v8 = *(uint8_t *)&g_149ff00ea;
    v9 = *(uint32_u *)&g_149ff00ec;
    v10 = *(uint8_t *)&g_149ff0004;
    v11 = *(uint8_t *)&g_149feffb0 != 0;
    v12 = v7 == 0;
    v13 = v12 ? (uint64_t)&g_149ff00f0 : v7;
    if (v12) {
        v14 = 0;
        v15 = 3;
    } else {
        v16 = (uint8_t)sub_140b108e0();
        v15 = (uint8_t)sub_140b108c0() + (v16 << 1);
        v14 = (uint64_t)&g_149ff00f0;
    }
    v17 = *(ptr_u *)&g_14751f5b0;
    if (__builtin_expect(!!(v17 == NULL), 0)) {
        v18 = (struct s_1401f4640_33 *)sub_144f97130(32);
        if (v18 != NULL) {
            v18->f0x0_64 = v13;
            v18->f0x8_64 = v14;
            v18->f0x10_8 = v8;
            v18->f0x14_32 = v15;
            v18->f0x18_32 = v9;
            v18->f0x1c_8 = v11;
            v18->f0x1d_8 = v10;
        }
        *(ptr_u *)&g_14751f5b0 = v18;
    } else {
        v17->f0x0_64 = v13;
        v17->f0x8_64 = v14;
        v17->f0x10_8 = v8;
        v17->f0x14_32 = v15;
        v17->f0x18_32 = v9;
        v17->f0x1c_8 = v11;
        v17->f0x1d_8 = v10;
    }
    return;
}

void sub_1401f4770(void)
{
    struct s_1401f4770_32 *v1;
    struct s_1401f4770_33 *v2;
    uint32_t v3, v4;
    struct s_1401f4820_0 *v5;
    struct s_1401f4820_1 *v6, *v8;
    uint64_t v7;
    uint8_t local_58[61];

    v1 = *(ptr_u *)&g_149ff00a8;
    if (v1 == NULL) {
        return;
    }
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v2 = (struct s_1401f4770_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_58[12] = v3;
        *(uint32_u *)&local_58[8] = v3;
    }
    v4 = *(uint32_u *)&g_149ff009c;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_149ff00a0;
        v6 = *(ptr_u *)local_58;
        v7 = (uint64_t)v4 << 6;
        do {
            v8 = (void *)v6 + 60;
            sub_1401f4820(v5, v6);
            v5 = (void *)v5 + 64;
            v6 = v8;
            v7 = v7 - 64;
        } while (v7 != 0);
    }
    sub_144e8abd0(local_58);
    return;
}

void sub_1401f4820(struct s_1401f4820_0 *a1, struct s_1401f4820_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v10, v11;
    void *v2;
    float v7, v8, v9;

    v1 = *(uint128_t *)a1;
    a2->f0x0_64 = v1;
    a2->f0x8_32 = (uint32_t)(v1 >> 64);
    v2 = (void *)a1 + 16;
    v3 = *(uint128_t *)v2;
    a2->f0xc_64 = v3;
    a2->f0x14_32 = (uint32_t)(v3 >> 64);
    v4 = *(uint128_t *)v2;
    v5 = v_fmul32x4(v4, 0x3f800000);
    v6 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    a2->f0x24_64 = v6;
    a2->f0x2c_32 = (uint32_t)(v6 >> 64);
    v7 = a1->f0x20_f32;
    a2->f0x30_f32 = v7;
    v8 = a1->f0x24_f32;
    a2->f0x34_32 = (uint32_t)-(int32_t)(0.0f < v8) & as_u32(1.0f / v8);
    v9 = a1->f0xc_f32;
    a2->f0x38_f32 = v9;
    v10 = (uint128_t)as_u32(v9 * v7);
    v11 = v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)v2);
    a2->f0x18_64 = v11;
    a2->f0x20_32 = (uint32_t)(v11 >> 64);
    return;
}

void sub_1401f48c0(struct s_1401f48c0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    bool v1;
    void *v2, *v7, *v10, *v12, *v14, *v16, *v18, *v19, *v20, *v35, *v45, *v48, *v51;
    float v3, v24, v32;
    uint64_t v4, v6, v33, v47, v52, v55;
    uint128_t v5, v23, v25, v26, v27, v28, v29, v30, v31, v36, v53, v54;
    v256_t v8, v9, v13, v15, v17, v21, v22;
    uint8_t v11, v34;
    int32_t v37, v40, v41, v44;
    struct s_1401f48c0_37 *v38;
    struct s_1401f48c0_38 *v39;
    struct s_1401f48c0_39 *v42;
    struct s_1401f48c0_40 *v43;
    struct s_1401f48c0_35 *v46, *v50;
    struct s_1401f48c0_36 *v49;
    uint8_t local_88[61];

    v1 = a2 == 0;
    if (!v1) {
        if ((uint8_t)sub_1401f4e60(a1->f0x0_32) != 0) {
            a1->f0x817f_8 = a1->f0x8180_32 == a1->f0x8184_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
                v2 = (void *)&g_14abce29c;
            } else {
                v2 = *(ptr_u *)&g_14abce2a8;
            }
            a1->f0x8180_32 = *(uint32_u *)v2;
        }
    }
    if ((uint8_t)sub_1401f4e70() != 0) {
        v3 = 0.0f;
        v4 = 500;
        *(float_u *)((void *)a1 + v4) = v3;
    } else {
        v5 = class_1463ce850__vf79();
        if (v1) {
            a1->f0x1f0_32 = v5;
            a1->f0x1f9_8 = a4 ^ a1->f0x1f8_8;
        } else {
            a1->f0x1f4_32 = v5;
            if (__builtin_expect(!!(a3 != 0), 0)) {
                v6 = a1->f0x1f8_8;
                v7 = (void *)a1 + ((uint32_t)(v6 * 3) << 5);
                v8 = *(v256_u *)(v7 + 584);
                v9 = *(v256_u *)(v7 + 616);
                v10 = (void *)a1 + ((uint32_t)((v6 ^ 1) * 3) << 5);
                *(v256_u *)(v10 + 648) = *(v256_u *)(v7 + 648);
                *(v256_u *)(v10 + 616) = v9;
                *(v256_u *)(v10 + 584) = v8;
            } else {
                v6 = (uint64_t)a1->f0x1f8_8 ^ 1;
                a1->f0x1f8_8 = v6;
            }
            sub_1450b9200(a1, (void *)a1 + ((uint32_t)(v6 * 3) << 5) + 584, 1);
            v11 = a4 ^ a1->f0x1f8_8;
            a1->f0x1f9_8 = v11;
            a1->f0x1fa_8 = a1->f0x1fa_8 ^ 1;
            v12 = (void *)a1 + 872;
            v13 = *(v256_u *)&a1->f0x308_64;
            v14 = (void *)a1 + 808;
            v15 = *(v256_u *)v14;
            v16 = (void *)a1 + 840;
            v17 = *(v256_u *)v16;
            *(v256_u *)((void *)a1 + 968) = *(v256_u *)v12;
            v18 = (void *)a1 + 904;
            *(v256_u *)((void *)a1 + 1000) = *(v256_u *)v18;
            v19 = (void *)a1 + 936;
            *(v256_u *)((void *)a1 + 1032) = *(v256_u *)v19;
            *(v256_u *)v19 = v17;
            *(v256_u *)v18 = v15;
            *(v256_u *)v12 = v13;
            v20 = (void *)a1 + ((uint32_t)((uint64_t)v11 * 3) << 5);
            v21 = *(v256_u *)(v20 + 584);
            v22 = *(v256_u *)(v20 + 616);
            *(v256_u *)v16 = *(v256_u *)(v20 + 648);
            *(v256_u *)v14 = v22;
            *(v256_u *)&a1->f0x308_64 = v21;
            v23 = *(uint128_u *)((void *)a1 + 28);
            v24 = *(float_u *)&g_149ff0008 * a1->f0x81bc_f32;
            v25 = v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 24), 4, 1, 2, 3);
            v26 = v_shuffle16x8(v25, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
            v27 = v_shuffle16x8(v_lshr32x4(v25, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
            v28 = (uint128_t)as_u32(v24 * -0.5f);
            v29 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v27, v27, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64));
            if (*(uint8_t *)&g_149ff0006 == 1) {
                v30 = v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0);
                v31 = rcpps(v30);
                v29 = v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31), v29)), v30);
            }
            a1->f0x308_64 = v29;
            a1->f0x310_32 = (uint32_t)(v29 >> 64);
            a1->f0x338_f32 = v24;
            v32 = 1.0f / v24;
            v33 = 828;
            *(float_u *)((void *)a1 + v33) = v32;
        }
    }
    v34 = a1->f0x1fb_8 | a1->f0x4_8;
    v35 = (void *)a1 + 584;
    a1->f0x1fb_8 = v34;
    a1->f0x4_8 = 0;
    sub_1450b9200(a1, v35, v34);
    sub_1450b9200(a1, (void *)a1 + 680, a1->f0x1fb_8);
    sub_1450b9200(a1, (void *)a1 + 776, a1->f0x1fb_8);
    sub_1450b9200(a1, (void *)a1 + 872, a1->f0x1fb_8);
    sub_1450b9200(a1, (void *)a1 + 968, a1->f0x1fb_8);
    v36 = *(uint128_t *)((void *)a1 + 128);
    a1->f0x1fc_64 = v36;
    a1->f0x204_32 = (uint32_t)(v36 >> 64);
    a1->f0x218_32 = 0;
    v37 = a1->f0x434_32;
    if (__builtin_expect(!!(v37 != 0), 0)) {
        a1->f0x218_32 = v37;
        *(uint128_u *)&local_88[12] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint128_u *)&local_88[44] = 0;
        *(uint128_u *)&local_88[32] = 0;
        *(uint8_t *)&local_88[60] = 1;
        v38 = (struct s_1401f48c0_37 *)a1->f0x208_64;
        if ((uint8_t)sub_144db7900(v38, local_88) != 0) {
            v39 = (struct s_1401f48c0_38 *)v38->f0x0_64;
            v40 = ((uint32_t)v39->f0xc_16 & 0xfff) * v39->f0x8_32;
            *(uint32_u *)&local_88[12] = v40;
            *(uint32_u *)&local_88[8] = v40;
        }
        memcpy(*(uint64_u *)local_88, (void *)a1 + 1080, (uint64_t)a1->f0x434_32 * 100);
        sub_144e8abd0(local_88);
    }
    a1->f0x21c_32 = 0;
    v41 = a1->f0x1d3c_32;
    if (__builtin_expect(!!(v41 != 0), 0)) {
        a1->f0x21c_32 = v41;
        *(uint128_u *)&local_88[12] = 0;
        *(uint128_t *)local_88 = 0;
        *(uint128_u *)&local_88[44] = 0;
        *(uint128_u *)&local_88[32] = 0;
        *(uint8_t *)&local_88[60] = 1;
        v42 = (struct s_1401f48c0_39 *)a1->f0x210_64;
        if ((uint8_t)sub_144db7900(v42, local_88) != 0) {
            v43 = (struct s_1401f48c0_40 *)v42->f0x0_64;
            v44 = ((uint32_t)v43->f0xc_16 & 0xfff) * v43->f0x8_32;
            *(uint32_u *)&local_88[12] = v44;
            *(uint32_u *)&local_88[8] = v44;
        }
        memcpy(*(uint64_u *)local_88, (void *)a1 + 7488, (uint64_t)a1->f0x1d3c_32 * 100);
        sub_144e8abd0(local_88);
    }
    v45 = (void *)a1->f0x138_64;
    if (v45 != NULL) {
        v46 = (struct s_1401f48c0_35 *)a1->f0x130_64;
        v47 = sub_144f244b0((uint8_t)v46->f0x54_32, v46->f0x4c_32);
        v48 = (void *)a1->f0x240_64;
        *(uint128_t *)((void *)a1 + 560) = *(uint128_t *)(a1->f0x180_64 + ((uint32_t)v47 << 4));
        if (v48 != NULL) {
            v49 = (struct s_1401f48c0_36 *)v46->f0x0_64;
            memcpy(v48, v45, ((uint32_t)v49->f0xc_16 & 0xfff) * v49->f0x8_32);
        }
        sub_144e8abd0((void *)a1 + 312);
        a1->f0x138_64 = 0;
    }
    v50 = (struct s_1401f48c0_35 *)a1->f0x130_64;
    if (v50 != NULL) {
        v51 = v35 + ((uint32_t)((uint64_t)a1->f0x1f8_8 * 3) << 5);
        v52 = *(uint64_u *)(v51 + 4);
        v53 = *(uint32_u *)v51;
        v54 = v_shuffle32x4(v_shuffle32x4(insert128(v53, v52, 64, 64), (uint128_t)v52, 0, 2, 5, 7), v53, 0, 1, 2, 4);
        v55 = sub_144f244b0((uint8_t)v50->f0x54_32, v50->f0x4c_32);
        *(uint128_t *)(a1->f0x180_64 + ((uint32_t)v55 << 4)) = v54;
    }
    sub_1450b9340(a1);
    return;
}

uint64_t sub_1401f4e60(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 2;
    return ((uint64_t)(v1 >> 1) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 1) & *(uint8_t *)&g_149ff82d0);
}

int8_t sub_1401f4e70(void)
{
    uint8_t v1;

    v1 = 1;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0), 0)) {
            v1 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    return (*(uint8_t *)&g_149feffb1 ^ 1) & v1;
}

void sub_1401f4ea0(struct s_1401f4ea0_0 *a1)
{
    uint64_t v1;

    a1->f0x8_32 = *(uint32_u *)&g_1485624a8;
    v1 = *(uint64_u *)&g_1485624a0;
    a1->f0x0_64 = v1;
    return;
}

int8_t sub_1401f4ec0(struct s_1401f4ec0_0 *a1, struct s_1401f4ec0_1 *a2, void *a3, struct s_1401f4ec0_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v4, v5, v16, v18;
    uint8_t v2, v3;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v23, v24, v25, v26, v28, v29;
    void *v7, *v14, *v15, *v17, *v19, *v20, *v21, *v22;
    v256_t v27;

    v1 = a9;
    v2 = a8;
    v3 = a7;
    v4 = a5;
    v5 = a6;
    v6 = a4->f0x4_64;
    v7 = a3 + 16;
    v8 = v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 1, 1), (uint128_t)a4->f0x0_32, 4, 1, 2, 3);
    v9 = v_shuffle16x8(v8, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v10 = v_shuffle16x8(v_lshr32x4(v8, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v10, v10, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080)));
    v12 = rcpps(v11);
    v13 = a1->f0x14_32;
    v14 = (void *)a1 + (uint64_t)((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)v7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0))) & 7) != 0) * 6408;
    v15 = v14 + 1072;
    v16 = *(uint32_u *)v15;
    v17 = v14 + 1076;
    v18 = *(uint32_u *)v17;
    if (v18 != v16) {
        *(uint32_u *)v17 = v18 + 1;
        v19 = v15 + (uint64_t)v18 * 100;
        v20 = v19 + 96;
        *(uint64_u *)v20 = 0;
        v21 = v19 + 104;
        *(uint32_u *)v21 = 0;
        *(v256_u *)(v19 + 40) = v256(0, 0, 0, 0);
        v22 = v19 + 8;
        *(v256_u *)v22 = v256(0, 0, 0, 0);
        *(v256_u *)(v19 + 60) = v256(0, 0, 0, 0);
        v23 = *(uint128_t *)a2;
        v24 = *(uint128_t *)((void *)a2 + 16);
        v25 = *(uint128_t *)((void *)a2 + 32);
        v26 = *(uint128_t *)((void *)a2 + 48);
        v27 = zext256_32(a2->f0x38_32);
        *(uint128_u *)v22 = v_shuffle32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), insert128(v26, (uint64_t)v25, 64, 64), 0, 1, 6, 4);
        *(v256_u *)(v19 + 24) = v_shuffle32x8(v_shuffle32x8(concat256_128(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle32x4(v24, v23, 5, 1, -1, -1)), concat256_128(v25, v_shuffle32x4(v25, v26, 0, 4, 1, 5)), 0, 1, 10, 11, 4, 5, 14, 15), v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
        v28 = *(uint128_t *)a3;
        *(uint64_u *)(v19 + 56) = v28;
        *(uint32_u *)(v19 + 64) = (uint32_t)(v28 >> 64);
        v29 = *(uint128_t *)v7;
        *(uint64_u *)(v19 + 68) = v29;
        *(uint32_u *)(v19 + 76) = (uint32_t)(v29 >> 64);
        *(uint64_u *)(v19 + 80) = a4->f0x0_64;
        *(uint32_u *)(v19 + 88) = a4->f0x8_32;
        *(uint32_u *)(v19 + 92) = v1;
        *(uint32_u *)v20 = v4;
        *(uint32_u *)(v19 + 100) = v5;
        *(uint32_u *)v21 = v2 + ((uint64_t)(v3 ^ 1) << 1);
    }
    return v18 != v16;
}

void sub_1401f50b0(void)
{
    struct s_1401f50b0_32 *v1;
    struct s_1401f50b0_33 *v2;
    uint32_t v3, v10, v15;
    struct s_1401f5930_0 *v4, *v34;
    void *v5, *v42, *v43, *v46, *v49, *v50;
    uint64_t v6, v7, v33, v35, v38, v51;
    struct s_1401f50b0_34 *v8;
    struct s_1401f50b0_35 *v9;
    struct s_1401f50b0_36 *v11;
    uint128_t v12, v16, v17, v18, v22, v26, v27, v31, v32;
    struct s_1401f50b0_37 *v13;
    float v14, v19, v20, v21, v24, v25, v28, v29, v30;
    struct s_1401f50b0_38 *v23;
    struct s_1401f50b0_39 *v36;
    struct s_1401f5930_1 *v37;
    v256_t v39, v40, v44, v45, v47, v48;
    struct s_1401f50b0_40 *v41;
    uint8_t local_c8[61];
    uint8_t local_88[61];

    if (*(uint64_u *)&g_14a01ad60 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a01ad68;
    if (v1 == NULL) {
        return;
    }
    *(uint128_u *)&local_88[12] = 0;
    *(uint128_t *)local_88 = 0;
    *(uint128_t *)&local_88[32] = 0;
    *(uint128_u *)&local_88[44] = 0;
    *(uint8_t *)&local_88[60] = 1;
    if ((uint8_t)sub_144db7900(v1, local_88) != 0) {
        v2 = (struct s_1401f50b0_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_88[12] = v3;
        *(uint32_u *)&local_88[8] = v3;
    }
    v4 = *(ptr_u *)local_88;
    v5 = *(ptr_u *)&g_14a01afc0;
    if (v5 != NULL) {
        v6 = *(uint32_u *)&g_149ff00cc;
        v7 = (v6 << 4) + (v6 << 7);
        memcpy((void *)v4 + v7, v5, v7);
    }
    v8 = *(ptr_u *)&g_14a01ad60;
    *(uint128_u *)&local_c8[12] = 0;
    *(uint128_t *)local_c8 = 0;
    *(uint128_t *)&local_c8[32] = 0;
    *(uint128_u *)&local_c8[44] = 0;
    *(uint8_t *)&local_c8[60] = 1;
    if ((uint8_t)sub_144db7900(v8, local_c8) != 0) {
        v9 = (struct s_1401f50b0_35 *)v8->f0x0_64;
        v10 = ((uint32_t)v9->f0xc_16 & 0xfff) * v9->f0x8_32;
        *(uint32_u *)&local_c8[12] = v10;
        *(uint32_u *)&local_c8[8] = v10;
    }
    v11 = *(ptr_u *)local_c8;
    v11->f0x0_32 = *(uint32_u *)&g_149ff00cc;
    v11->f0x4_32 = *(uint32_u *)&g_149ff82d4;
    v11->f0x8_32 = *(uint32_u *)&g_14abce284;
    v11->f0xc_32 = *(uint32_u *)&g_149ff82d8;
    v11->f0x10_64 = *(uint64_u *)&g_149ff82e0;
    v11->f0x18_64 = *(uint64_u *)&g_149ff82e8;
    v11->f0x20_32 = *(uint32_u *)&g_149ff82dc;
    v11->f0x24_32 = *(uint32_u *)&g_149ff0000;
    v11->f0x30_32 = *(uint32_u *)&g_149ff82f8;
    v11->f0x28_64 = *(uint64_u *)&g_149ff82f0;
    v11->f0x3c_32 = *(uint32_u *)&g_149ff8304;
    v11->f0x34_64 = *(uint64_u *)&g_149ff82fc;
    v11->f0x48_32 = *(uint32_u *)&g_149ff8310;
    v11->f0x40_64 = *(uint64_u *)&g_149ff8308;
    v11->f0x54_32 = *(uint32_u *)&g_149ff831c;
    v11->f0x4c_64 = *(uint64_u *)&g_149ff8314;
    v12 = *(uint128_u *)&g_14a01ad4c;
    *(uint128_u *)((void *)v11 + 88) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v12, *(uint128_u *)&g_14a01ad48, 0, 2), v12, 2, 0, 5, 7), (uint128_t)*(uint32_u *)&g_149ff000c, 0, 1, 2, 4);
    v11->f0x68_f32 = 0.017453292f * *(float_u *)&g_149ff0010;
    v11->f0x6c_64 = *(uint64_u *)&g_149ff0014;
    v11->f0x74_f32 = 0.017453292f * *(float_u *)&g_149ff001c;
    v11->f0x78_64 = *(uint64_u *)&g_149ff0020;
    v11->f0x80_32 = *(uint32_u *)&g_149ff0028;
    v11->f0x84_f32 = 0.017453292f * *(float_u *)&g_149ff002c;
    v13 = *(ptr_u *)&g_149ff82c0;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v14 = 0.0f;
    } else {
        v14 = v13->f0x24_f32;
    }
    v11->f0x88_f32 = f32_max_x86(*(float_u *)&g_149ff0114, v14);
    v15 = ((uint32_t)*(uint8_t *)&g_14a01ad41 << 1) + ((uint64_t)*(uint8_t *)&g_149ff0004 << 2) + ((uint64_t)*(uint8_t *)&g_149ff0005 << 3);
    v11->f0x8c_32 = v15;
    v11->f0x90_32 = *(uint32_u *)&g_14999f0c0;
    if (*(uint8_t *)&g_14a01ad40 == 1) {
        v11->f0x8c_32 = v15 | 1;
    }
    v16 = *(uint128_t *)&g_149feffc0;
    v17 = *(uint32_u *)&g_149feffcc;
    v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
    v11->f0x94_64 = v18;
    v11->f0x9c_32 = (uint32_t)(v18 >> 64);
    v11->f0xa0_64 = v16;
    v11->f0xa8_32 = (uint32_t)(v16 >> 64);
    v19 = *(float_u *)&g_149feffdc;
    v11->f0xac_32 = (uint32_t)-(int32_t)(0.0f < v19) & as_u32(1.0f / v19);
    v11->f0xb0_64 = *(uint64_u *)&g_149feffd4;
    v11->f0xb8_64 = *(uint64_u *)&g_149ff0040;
    v20 = *(float_u *)&g_149ff0050;
    v11->f0xc0_32 = (uint32_t)-(int32_t)(0.0f < v20) & as_u32(1.0f / v20);
    v11->f0xc4_32 = *(uint32_u *)&g_149ff0058;
    v11->f0xc8_64 = *(uint64_u *)&g_149ff0060;
    v21 = *(float_u *)&g_149ff0070;
    v11->f0xd0_32 = (uint32_t)-(int32_t)(0.0f < v21) & as_u32(1.0f / v21);
    v22 = *(uint128_t *)&g_149fefff0;
    v11->f0xd4_64 = v22;
    v11->f0xdc_32 = (uint32_t)(v22 >> 64);
    v23 = (struct s_1401f50b0_38 *)sub_1450ce160(1);
    v25 = (float)*(int32_u *)&g_149e74d90;
    v24 = *(float_u *)&g_149ff0034;
    v26 = insert128((uint128_t)*(uint32_u *)&g_1499aa7b8, *(uint32_u *)&g_1499aa7bc, 32, 32);
    v27 = insert128((uint128_t)*(uint32_u *)&g_1499aa7c0, *(uint32_u *)&g_1499aa7c4, 32, 32);
    v11->f0xe0_f32 = v24;
    v28 = (float)*(int32_u *)&g_1499aa7c8;
    v29 = *(float_u *)&g_149ff0030;
    v11->f0xe4_32 = (uint32_t)-(int32_t)(v29 < v24) & as_u32(1.0f / (v24 - v29));
    v11->f0xe8_32 = *(uint32_u *)&g_149ff0038;
    v11->f0xf4_f32 = v25;
    v30 = v28 - v25;
    v31 = v_sitof32x4(v26);
    v11->f0x100_f32 = v30;
    v11->f0xec_64 = v31;
    v32 = v_fsub32x4(v_sitof32x4(v27), v31);
    v11->f0xf8_32 = v32;
    v11->f0xfc_32 = (uint32_t)(v32 >> 32);
    v11->f0x104_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32);
    if (v23 == NULL) {
        v33 = 0;
    } else {
        v33 = v_fdiv32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_sitof32x4(v_zext16to32x4((uint64_t)v23->f0x38_32)));
    }
    v11->f0x10c_64 = v33;
    v11->f0x11c_32 = *(uint32_u *)&g_149ff009c;
    v11->f0x114_f32 = v30 / as_f32((uint32_t)v32);
    v11->f0x118_32 = *(uint32_u *)&g_149feffd0;
    if (*(uint32_u *)&g_149ff00cc != 0) {
        v34 = v4;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(*(uint64_u *)&g_149ff00d0 + (v35 << 3));
            sub_1401f59c0(v36, v34);
            v37 = (struct s_1401f5930_1 *)sub_14027aa70(v36->f0x8_32);
            if (v37 != NULL) {
                sub_1401f5930(v34, v37);
            }
            v35 = v35 + 1;
            v34 = (void *)v34 + 144;
        } while (v35 < *(uint32_u *)&g_149ff00cc);
    }
    v38 = (uint32_t)((uint64_t)*(uint8_t *)&g_149ff02e9 * 3) << 5;
    v39 = *(v256_u *)(g_149ff0338 + v38);
    v40 = *(v256_u *)(g_149ff0358 + v38);
    *(v256_u *)((void *)v11 + 360) = *(v256_u *)(g_149ff0378 + v38);
    *(v256_u *)((void *)v11 + 328) = v40;
    *(v256_u *)((void *)v11 + 296) = v39;
    *(v256_u *)((void *)v11 + 552) = *(v256_u *)&g_149ff0438;
    *(v256_u *)((void *)v11 + 520) = *(v256_u *)&g_149ff0418;
    *(v256_u *)((void *)v11 + 488) = *(v256_u *)&g_149ff03f8;
    v41 = *(ptr_u *)&g_149ff82c0;
    if (__builtin_expect(!!(v41 == NULL), 0)) {
        *(uint64_u *)((void *)v11 + 584) = 0x7effffff7effffff;
        *(uint64_u *)((void *)v11 + 592) = 0x7effffff7effffff;
        v11->f0x258_64 = 0x7effffff7effffff;
        v11->f0x260_64 = 0x100000001;
        v11->f0x268_32 = 1;
        *(uint64_u *)((void *)v11 + 620) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v11 + 628) = 0x3f8000003f800000;
        v11->f0x27c_32 = 0x3f800000;
        v11->f0x2a7_8 = v11->f0x2a7_8 | 0x80;
        *(uint64_u *)((void *)v11 + 392) = 0x7effffff7effffff;
        *(uint64_u *)((void *)v11 + 400) = 0x7effffff7effffff;
        v11->f0x198_64 = 0x7effffff7effffff;
        v11->f0x1a0_64 = 0x100000001;
        v11->f0x1a8_32 = 1;
        *(uint64_u *)((void *)v11 + 428) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v11 + 436) = 0x3f8000003f800000;
        v11->f0x1bc_32 = 0x3f800000;
        v11->f0x1e7_8 = v11->f0x1e7_8 | 0x80;
    } else {
        v42 = (void *)v41 + ((uint32_t)((uint64_t)v41->f0x1f9_8 * 3) << 5);
        v43 = v42 + 584;
        if (__builtin_expect(!!(v41->f0x819c_f32 >= 0.0f), 0)) {
            v44 = *(v256_u *)v43;
            v45 = *(v256_u *)(v42 + 616);
            v46 = (void *)v11 + 392;
            *(v256_u *)((void *)v11 + 648) = *(v256_u *)(v42 + 648);
            *(v256_u *)&v11->f0x268_32 = v45;
            *(v256_u *)((void *)v11 + 584) = v44;
            v11->f0x124_32 = *(uint32_u *)(*(uint64_u *)&g_149ff82c0 + 0x819c);
            *(v256_u *)v46 = *(v256_u *)&g_14a01ae9c;
            *(v256_u *)&v11->f0x1a8_32 = *(v256_u *)&g_14a01aebc;
            *(v256_u *)((void *)v11 + 456) = *(v256_u *)&g_14a01aedc;
            sub_1450b92e0(v46);
            v11->f0x120_32 = 0;
        } else {
            v47 = *(v256_u *)v43;
            v48 = *(v256_u *)(v42 + 648);
            v49 = (void *)v11 + 584;
            *(v256_u *)&v11->f0x1a8_32 = *(v256_u *)(v42 + 616);
            *(v256_u *)((void *)v11 + 456) = v48;
            *(v256_u *)((void *)v11 + 392) = v47;
            v11->f0x120_32 = *(uint32_u *)(*(uint64_u *)&g_149ff82c0 + 0x819c) ^ 0x80000000;
            *(v256_u *)v49 = *(v256_u *)&g_14a01af5c;
            *(v256_u *)&v11->f0x268_32 = *(v256_u *)&g_14a01af7c;
            *(v256_u *)((void *)v11 + 648) = *(v256_u *)&g_14a01af9c;
            sub_1450b92e0(v49);
            v11->f0x124_32 = 0;
        }
    }
    v50 = (void *)v11 + 680;
    memcpy(v50, v11, 680);
    memcpy((void *)v11 + 828, &g_14a01ada8, 532);
    sub_1450b92e0((void *)v11 + 976);
    sub_1450b92e0((void *)v11 + 1072);
    sub_1450b92e0((void *)v11 + 1264);
    sub_1450b92e0((void *)v11 + 1168);
    memcpy(&g_14a01ada8, (void *)v11 + 148, 532);
    v51 = *(uint32_u *)&g_149ff00cc;
    memcpy(*(uint64_u *)&g_14a01afc0, v4, (v51 << 4) + (v51 << 7));
    if (__builtin_expect(!!(*(uint8_t *)&g_149feffb2 != 0 || *(uint8_t *)&g_149feffb0 != 0), 0)) {
        memcpy(v50, v11, 680);
        v11->f0x3c4_32 = 0;
    }
    sub_144e8abd0(local_88);
    sub_144e8abd0(local_c8);
    return;
}

void sub_1401f5930(struct s_1401f5930_0 *a1, struct s_1401f5930_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;
    uint128_t v7;

    v1 = a2->f0xc_f32;
    a1->f0x8_f32 = v1;
    v2 = a2->f0x10_f32;
    a1->f0x14_f32 = v2;
    a1->f0x20_f32 = 1.0f / (v2 - v1);
    v3 = a2->f0x20_f32;
    v4 = a2->f0x24_f32;
    a1->f0x34_32 = (uint32_t)-(int32_t)(v3 != v4) & as_u32(1.0f / (v4 - v3));
    v5 = a2->f0x28_f32;
    a1->f0x38_f32 = v5;
    v6 = a2->f0x2c_f32;
    a1->f0x3c_32 = (uint32_t)-(int32_t)(v5 != v6) & as_u32(1.0f / (v6 - v5));
    v7 = *(uint128_u *)((void *)a2 + 24);
    *(uint128_u *)((void *)a1 + 36) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v7, *(uint128_u *)((void *)a2 + 20), 0, 2), v7, 2, 0, 5, 7), (uint128_t)as_u32(v4), 0, 1, 2, 4);
    return;
}

void sub_1401f59c0(struct s_1401f59c0_0 *a1, struct s_1401f59c0_1 *a2)
{
    uint128_t v1, v2, v3;
    void *v4;
    float v5;
    struct s_1401f59c0_32 *v6;

    v1 = *(uint128_t *)((void *)a1 + 128);
    v2 = *(uint128_t *)((void *)a1 + 144);
    v3 = v_fsub32x4(v2, v1);
    *(uint128_u *)a2 = v_shuffle32x4(v1, v2, 0, 1, 2, 4);
    *(uint128_u *)((void *)a2 + 16) = v_shuffle32x4(v2, v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3), 1, 2, 4, 5);
    a2->f0x20_f32 = 1.0f / as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
    a2->f0x24_64 = 0x3f8000003f800000;
    a2->f0x2c_32 = 0x3f800000;
    *(uint128_u *)((void *)a2 + 48) = 0;
    *(uint128_u *)((void *)a2 + 64) = *(uint128_t *)((void *)a1 + 16);
    *(uint128_u *)((void *)a2 + 80) = *(uint128_t *)((void *)a1 + 48);
    v4 = (void *)a1 + 64;
    *(uint128_u *)((void *)a2 + 96) = *(uint128_t *)v4;
    *(uint128_u *)((void *)a2 + 112) = v_fsub32x4(*(uint128_t *)((void *)a1 + 80), *(uint128_u *)v4);
    a2->f0x80_32 = a1->f0xb0_32;
    v5 = a1->f0xb4_f32;
    a2->f0x84_32 = (uint128_t)(uint32_t)-(int32_t)(v5 != 0.0f) & insert128(0x3f800000, as_u32(1.0f / v5), 0, 32);
    a2->f0x88_32 = a1->f0xb8_8;
    v6 = (struct s_1401f59c0_32 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v6 = *(ptr_u *)&g_14a958670;
    }
    a2->f0x8c_32 = (uint32_t)((*(uint64_u *)(v6->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
    return;
}
