#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f55270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/camera/camera_1400c0890.h"
#include "americas/src/sub_story/game/camera/camera_1400c08f0.h"
#include "americas/src/sub_story/game/camera/camera_1400c0ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_144f55270(struct s_144f55270_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v7, *v11, *v16, *v17, *v24, *v27, *v28, *v31, *v35, *v36;
    uint32_t v2, v3, v5, v14, v15, v18, v21, v22, v23, v26, v32, v34, v50, v52;
    struct s_144f55270_33 *v4;
    uint64_t v8, v9, v10, v12, v13, v20, v48, v49, v51;
    struct s_144f55270_37 *v19;
    uint16_t v25, v33;
    uint128_t v29, v30, v37, v38, v39, v40, v45, v53;
    float v41, v42, v43, v44, v46;
    struct s_144f55270_40 *v47;
    uint8_t local_1a8[88];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[264];

    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)&local_1a8[84] = a2;
    v2 = *(uint32_u *)(*(uint64_u *)((uint64_t)v1 + 0x1df2d8) + 4);
    v3 = v2 & 0xf;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = *(ptr_u *)((uint64_t)v1 + 0x1df2d0);
        v5 = (v2 >> 4) & 0xfffff;
        v6 = *(ptr_u *)(v4->f0x80_64 + 16);
        if (__builtin_expect(!!((v4->f0x10_8 & 1) == 0), 0)) {
            v7 = (void *)v4->f0x78_64;
            v8 = v3 << 4;
            v9 = 0;
            do {
                *(uint128_t *)(local_1a8 + v9 + 96) = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v6 + (v5 >> 13 << 4)) + ((uint64_t)(v5 & 0x1fff) << 1)) << 4));
                v9 = v9 + 16;
                v5 = v5 + 1;
            } while (v8 != v9);
        } else {
            v10 = v3 << 4;
            v11 = *(ptr_u *)(v4->f0x70_64 + 16);
            v12 = 0;
            do {
                v13 = (uint64_t)local_1a8 + v12 + 96;
                v14 = *(uint16_u *)(*(uint64_u *)(v6 + (v5 >> 13 << 4)) + ((uint64_t)(v5 & 0x1fff) << 1));
                v15 = ((v14 >> 1) * 0xc00d) >> 26;
                v16 = *(ptr_u *)(v11 + (v15 << 4));
                if (v16 == NULL) {
                    *(uint128_t *)v13 = *(uint128_t *)(v4->f0x78_64 + (v14 << 4));
                } else {
                    v17 = v16 + (uint64_t)(v14 + v15 * 0xfffff556) * 6;
                    *(uint128_t *)v13 = v_fmuladd32x4(v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v17, *(uint16_u *)(v17 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000)), *(uint128_t *)((void *)v4 + 96), *(uint128_u *)v4->f0xe0_64);
                }
                v12 = v12 + 16;
                v5 = v5 + 1;
            } while (v10 != v12);
        }
    }
    v18 = *(uint32_u *)((uint64_t)v1 + 0x1df330);
    v19 = *(ptr_u *)((uint64_t)v1 + 0x1df2c0);
    v20 = *(uint64_u *)((uint64_t)v1 + 0x1df2c8) + 4;
    v21 = *(uint32_u *)v20;
    v22 = ((v21 >> 4) & 0xfffff) + v18;
    v23 = (v18 + 1) % (v21 & 0xf);
    v24 = (void *)((uint64_t)v1 + 0x1df360);
    v25 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v19->f0x80_64 + 16) + (v22 >> 13 << 4)) + ((uint64_t)(v22 & 0x1fff) << 1));
    if ((v19->f0x10_8 & 1) == 0) {
        *(uint128_t *)v24 = *(uint128_t *)(v19->f0x78_64 + ((uint32_t)v25 << 4));
    } else {
        v26 = (((uint32_t)v25 >> 1) * 0xc00d) >> 26;
        v27 = *(ptr_u *)(*(uint64_u *)(v19->f0x70_64 + 16) + (v26 << 4));
        if (v27 == NULL) {
            *(uint128_t *)v24 = *(uint128_t *)(v19->f0x78_64 + ((uint32_t)v25 << 4));
        } else {
            v28 = v27 + (uint64_t)(v25 + v26 * 0xfffff556) * 6;
            v29 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v28, *(uint16_u *)(v28 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000));
            *(uint128_t *)v24 = v29;
            v30 = v_fmul32x4(v29, *(uint128_u *)((void *)v19 + 96));
            *(uint128_t *)v24 = v30;
            *(uint128_t *)v24 = v_fadd32x4(v30, *(uint128_u *)v19->f0xe0_64);
        }
    }
    v31 = (void *)((uint64_t)v1 + 0x1df370);
    v32 = ((*(uint32_u *)v20 >> 4) & 0xfffff) + v23;
    v33 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v19->f0x80_64 + 16) + (v32 >> 13 << 4)) + ((uint64_t)(v32 & 0x1fff) << 1));
    if (__builtin_expect(!!((v19->f0x10_8 & 1) == 0), 0)) {
        *(uint128_t *)v31 = *(uint128_t *)(v19->f0x78_64 + ((uint32_t)v33 << 4));
    } else {
        v34 = (((uint32_t)v33 >> 1) * 0xc00d) >> 26;
        v35 = *(ptr_u *)(*(uint64_u *)(v19->f0x70_64 + 16) + (v34 << 4));
        if (__builtin_expect(!!(v35 == NULL), 0)) {
            *(uint128_t *)v31 = *(uint128_t *)(v19->f0x78_64 + ((uint32_t)v33 << 4));
        } else {
            v36 = v35 + (uint64_t)(v33 + v34 * 0xfffff556) * 6;
            v37 = v_fmul32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v36, *(uint16_u *)(v36 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), u128(0x3780000037800000, 0x3780000037800000));
            *(uint128_t *)v31 = v37;
            v38 = v_fmul32x4(v37, *(uint128_u *)((void *)v19 + 96));
            *(uint128_t *)v31 = v38;
            *(uint128_t *)v31 = v_fadd32x4(v38, *(uint128_u *)v19->f0xe0_64);
        }
    }
    v39 = v_fsub32x4(*(uint128_t *)v31, *(uint128_u *)v24);
    *(uint128_t *)((uint64_t)v1 + 0x1df380) = v39;
    v40 = v_fmul32x4(v39, v39);
    v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
    v42 = as_f32(rsqrtss(as_u32(v41)));
    v43 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(v42 * v42 * v41, -0.5f, 0.5f), v42, v42) * v41));
    *(float_u *)((uint64_t)v1 + 0x1df390) = v43;
    v44 = 0.1f / v43;
    v45 = v_select32x4(insert128(0x3e4ccccd, (uint32_t)-(int32_t)!(0.2f <= v43), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3dcccccd, as_u32(v44), 0, 32));
    if (!(v43 >= 0.2f)) {
        v46 = 0.9f;
    } else {
        v46 = 1.0f - v44;
    }
    local_14c = v45;
    local_150 = as_u32(v46);
    v47 = (struct s_144f55270_40 *)a1->f0x0_64;
    if (__builtin_expect(!!((v47->f0xd5_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_1400c08f0(v47, a1->f0x8_64, &local_14c, &local_150) == 0) {
            return 0;
        }
    }
    v48 = a6;
    v49 = a5;
    v50 = v47->f0xd0_32;
    if (__builtin_expect(!!((v50 & 0x200) != 0), 0)) {
        v51 = sub_1400c0ae0(a1, (uint8_t)*(uint32_u *)&local_1a8[84], local_14c, local_150, a3, a4, v49, v48);
    } else {
        v52 = local_150;
        v53 = local_14c;
        if (__builtin_expect(!!((v50 & 0x100) != 0), 0)) {
            v51 = sub_144f55e20(a1, (uint8_t)*(uint32_u *)&local_1a8[84], v53, v52, a3, a4, v49, v48);
        } else {
            v51 = sub_144f55770(a1, (uint8_t)*(uint32_u *)&local_1a8[84], local_148, v53, v52, a3, a4, v49, v48);
        }
    }
    if ((uint8_t)v51 == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_144f55770(struct s_144f55770_0 *a1, uint8_t a2, void *a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    float v1, v11;
    void *v2, *v4, *v6, *v8, *v9;
    struct s_144f55770_32 *v3;
    uint128_t v5, v10, v12;
    uint64_t v7;
    uint32_t v13, v14;
    uint32_t v15;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = as_f32(a5);
    v2 = (void *)a1->f0x8_64;
    v3 = (struct s_144f55770_32 *)a7;
    v4 = (void *)a9;
    sub_144f55aa0(v2, &local_98, 0.1f);
    *(uint128_t *)v3 = local_98;
    local_9c = 0;
    ((void (*)(FD_ANYARGS))sub_144f55b90)(a1, v3, a4, v1, &local_9c,   &v5);
    *(float_u *)v4 = *(float_u *)v4 + as_f32(local_9c);
    local_88 = *(uint128_t *)v3;
    v6 = (void *)a1->f0x8_64;
    sub_144f559b0(v6, &local_88);
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1400c0890)(a1->f0x8_64, *(uint32_u *)((uint64_t)v2 + 0x1df2f8), v3->f0x8_32,   &v7);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
    }
    v8 = (void *)a8;
    v9 = (void *)a6;
    local_78 = *(uint128_t *)((uint64_t)v2 + 0x1df300);
    ((void (*)(FD_ANYARGS))sub_144f55cd0)(a3, *(uint32_u *)(*(uint64_u *)((uint64_t)v2 + 0x1df2d8) + 4) & 0xf, &local_78, &local_98,   &v10);
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        v11 = as_f32((uint32_t)v10);
    } else {
        ((float (*)(FD_ANYARGS))sub_144f55940)(v10,   &v12);
        v11 = 1.0f / as_f32((uint32_t)v12);
    }
    *(float_u *)v8 = v11;
    v13 = f32_to_i32_trunc(as_f32((uint32_t)v5) * 255.0f);
    v14 = v13 < 254 ? v13 : 254;
    v15 = ((uint32_t)(uint8_t)f32_to_i32_trunc(v1 * 255.0f) << 16) + (uint64_t)(((uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)a4) * 255.0f) << 8) | (*(uint32_u *)v9 & 0xf0000000) | (v14 > 1 ? v14 : 1)) + 0x2000000;
    *(uint32_u *)v9 = v15;
    return 1;
}

float sub_144f55940(float a1)
{
    float v1, v2, v3, v4;

    v1 = a1 * 0.5f;
    if (v1 != 0.0f) {
        v2 = as_f32(((uint32_t)*(uint8_t *)(g_1461edde0 + ((as_u32(a1) >> 16) & 0xff)) << 15) | ((0x5f000000 - ((as_u32(a1) >> 1) & 0x3fc00000)) & 0x7f800000));
    } else {
        v2 = 0.0f;
    }
    v3 = -v1;
    v4 = f32_fma(v3, v2 * v2, 1.5f) * v2;
    return f32_fma(v3, v4 * v4, 1.5f) * v4;
}

void sub_144f559b0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v7, v8;
    float v4, v5, v6;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((uint64_t)a1 + 0x1dc780));
    *(uint128_t *)((uint64_t)a1 + 0x1dc7b0) = v1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4));
    if (__builtin_expect(!!(!(v6 > 1e-6f)), 0)) {
        v7 = atan2f((uint128_t)*(uint32_u *)((uint64_t)a1 + 0x1df380) ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)((uint64_t)a1 + 0x1df384));
        v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) + 1.5707964f), 0, 32);
    } else {
        v8 = atan2f(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    }
    *(uint32_u *)((uint64_t)a1 + 0x1df108) = v8;
    *(float_u *)((uint64_t)a1 + 0x1df104) = f32_max_x86(v6, 0.1f);
    return;
}

void sub_144f55aa0(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15;
    float v11;

    if (1.0f > a3) {
        v1 = (uint128_t)as_u32(a3);
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)((uint64_t)a1 + 0x1dc7a0), *(uint128_u *)((uint64_t)a1 + 0x1df2f0));
        return;
    }
    v2 = *(uint32_u *)((uint64_t)a1 + 0x1df384);
    v3 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)*(uint32_u *)((uint64_t)a1 + 0x1df380) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v2, 0, 1, 5, 4);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(rsqrtps(v6), v3);
    v8 = *(uint128_t *)((uint64_t)a1 + 0x1dc7a0);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (__builtin_expect(!!(0.0001f > f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11)), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)((uint64_t)a1 + 0x1df2f0);
        return;
    }
    v12 = *(uint128_t *)((uint64_t)a1 + 0x1df2f0);
    v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)((uint64_t)a1 + 0x1df360), v12), v7), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) / v11);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v8, v12);
    return;
}

void sub_144f55b90(struct s_144f55b90_0 *a1, void *a2, uint128_t a3, float a4, uint64_t a5)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7;
    struct s_144f55b90_32 *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint128_t *)a2;
    v3 = (void *)((uint64_t)v1 + 0x1df380);
    local_58 = *(uint128_t *)v3;
    v4 = *(uint128_t *)((uint64_t)v1 + 0x1df360);
    local_78 = v2;
    local_68 = v4;
    v5 = sub_144e9cad0(&local_68, &local_58, &local_78);
    v6 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.1f), 0, 32), 0x3dcccccd, insert128(0x3f666666, as_u32(f32_min_x86(0.9f, as_f32((uint32_t)v5))), 0, 32));
    v7 = (uint32_t)v6;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v3, v4);
    v8 = (struct s_144f55b90_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v8->f0xd5_8 & 4) != 0), 0)) {
        if (as_f32((uint32_t)a3) > as_f32((uint32_t)v6) || as_f32((uint32_t)v6) > a4) {
            *(float_u *)a5 = (1.0f - f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)a3)), 0, 32), a3, insert128(0x3f800000, as_u32(1.0f - a4), 0, 32))) * *(float_u *)((uint64_t)v1 + 0x1df390) / (v8->f0x1a4_f32 + -0.25f), 1.0f)) * *(float_u *)(g_146176a38 + ((uint64_t)!((v8->f0xd0_32 >> 8) & 1) << 2));
        }
    }
    return;
}

void sub_144f55cd0(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    float v4;
    uint64_t v5, v19;

    if (a2 != 0) {
        v1 = a2 - 1;
        v2 = a1;
        v3 = *(uint128_t *)a3;
        v4 = 3.4028235e38f;
        v5 = 0;
        for (;;) {
            v6 = *(uint128_t *)(a1 + ((uint64_t)v1 << 4));
            v7 = v_fsub32x4(*(uint128_t *)v2, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v3, v6)), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = rcpps(v12);
            v14 = v_fmuladd32x4(v7, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
            v15 = v_fsub32x4(v3, v14);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (v4 > as_f32((uint32_t)v18)) {
                *(uint128_t *)a4 = v14;
                v3 = *(uint128_t *)a3;
                v4 = as_f32((uint32_t)v18);
            }
            v19 = v5 + 1;
            if (a2 == v19) {
                return;
            }
            v1 = v5;
            v2 = v2 + 16;
            v5 = v19;
        }
    }
    return;
}

int8_t sub_144f55e20(struct s_144f55e20_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v5, *v7, *v8;
    struct s_144f55e20_32 *v3;
    uint128_t v4, v9, v10, v11, v12, v13, v14;
    uint64_t v6;
    uint32_t v15, v16;
    uint32_t v17;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a8;
    v3 = (struct s_144f55e20_32 *)a6;
    sub_144f55aa0(v1, local_a8, 1.0f);
    *(uint128_t *)v3 = *(uint128_t *)local_a8;
    *(uint32_u *)local_a8 = 0;
    ((void (*)(FD_ANYARGS))sub_144f55b90)(a1, v3, a3, a4, local_a8,   &v4);
    v5 = (void *)a1->f0x8_64;
    *(float_u *)v2 = *(float_u *)v2 + *(float_u *)local_a8;
    local_b8 = *(uint128_t *)v3;
    sub_144f559b0(v5, &local_b8);
    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1400c0890)(a1->f0x8_64, *(uint32_u *)((uint64_t)v1 + 0x1df2f8), v3->f0x8_32,   &v6);
        if ((uint8_t)v6 == 0) {
            return 0;
        }
    }
    v7 = (void *)a7;
    v8 = (void *)a5;
    v9 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)((uint64_t)v1 + 0x1df300));
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    *(uint32_u *)((uint64_t)v1 + 0x1df12c) = v12;
    if (!(as_f32((uint32_t)v12) > 0.0f)) {
        v13 = 0;
    } else {
        ((float (*)(FD_ANYARGS))sub_144f55940)(v12,   &v14);
        v13 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v14)), 0, 32);
    }
    sub_144f56050(a1, v13, v2, 0, 0);
    *(float_u *)v7 = f32_max_x86(*(float_u *)((uint64_t)v1 + 0x1df310) - as_f32((uint32_t)v13), 0.0f);
    v15 = f32_to_i32_trunc(as_f32((uint32_t)v4) * 255.0f);
    v16 = v15 < 254 ? v15 : 254;
    v17 = ((f32_to_i32_trunc(as_f32((uint32_t)a4) * 255.0f) & 0xff) << 16) + (uint64_t)(((f32_to_i32_trunc(as_f32((uint32_t)a3) * 255.0f) & 0xff) << 8) | (*(uint32_u *)v8 & 0xf0000000) | (v16 > 1 ? v16 : 1)) + 0x2000000;
    *(uint32_u *)v8 = v17;
    return 1;
}

void sub_144f56050(struct s_144f56050_0 *a1, float a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    float v3, v7, v11, v24, v26, v27, v38, v40, v41, v42, v43;
    uint128_t v4, v6, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v39;
    uint64_t v5;
    int32_t v12, v13;

    v1 = a5;
    v2 = (void *)a1->f0x8_64;
    v3 = *(float_u *)a3;
    if (!(*(float_u *)((uint64_t)v2 + 0x1df104) > 1e-6f)) {
        *(float_u *)a3 = v3;
        return;
    }
    v4 = v_shuffle32x4(0, *(uint128_u *)((uint64_t)v2 + 0x1dc7b0), 4, 5, 2, 7);
    v5 = (uint32_t)!((*(uint32_u *)(a1->f0x0_64 + 212) >> 27) & 1) << 2;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = *(float_u *)(g_14615db00 + v5);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmuladd32x4(u128(0x3f4000003f400000, 0x3f4000003f400000), *(uint128_u *)((uint64_t)v2 + 0x1dc7a0), v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmul32x4(v4, u128(0x3e8000003e800000, 0x3e8000003e800000)), rsqrtps(v9)));
    if (__builtin_expect(!!(*(int32_u *)&g_1492496c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492496c0);
        if (*(uint32_u *)&g_1492496c0 == -1) {
            *(float_u *)&g_1492496bc = v7 * 50.0f;
            sub_1455db934(&g_1492496c0);
        }
    }
    v11 = *(float_u *)(g_146176a28 + v5);
    if (*(float_u *)&g_1492496bc > a2) {
        v12 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
    } else {
        v13 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
        if ((*(uint8_t *)(a1->f0x0_64 + 219) & 1) == 0) {
            v14 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)((uint64_t)v2 + 0x1dc780), *(uint128_u *)((uint64_t)v2 + 0x1df300)), 0, 0, 1, 6, 3);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
            if (__builtin_expect(!!(*(int32_u *)&g_1492496d0 > v13), 0)) {
                sub_1455db8cc(&g_1492496d0);
                if (*(uint32_u *)&g_1492496d0 == -1) {
                    *(float_u *)&g_1492496cc = v7 * 300.0f;
                    sub_1455db934(&g_1492496d0);
                }
            }
            v20 = v_shuffle32x4(v_fmul32x4(v19, v10), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v22))), 0, 32));
            v24 = 1.0f - as_f32((uint32_t)v23);
            v25 = v_select32x4(insert128(0x3f34fdf4, (uint32_t)-(int32_t)(0.707f < as_f32((uint32_t)v23)), 0, 32), insert128(0x3f800000, as_u32(f32_fma(-v24, v24 * v24, 1.0f)), 0, 32), v23);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v25) > -1.0f)), 0)) {
                v26 = 3.1415927f;
            } else if (!(1.0f > as_f32((uint32_t)v25))) {
                v26 = 0.0f;
            } else {
                v26 = as_f32((uint32_t)as_u128(acosf(v25)));
            }
            v27 = f32_fma(v26 * 0.3183099f, *(float_u *)&g_1492496cc, v3);
            v3 = as_f32((uint32_t)v_select32x4(insert128(0x40060a92, (uint32_t)-(int32_t)(2.0943952f < v26), 0, 32), (uint128_t)as_u32(v11 + v27), (uint128_t)as_u32(v27)));
            *(float_u *)a3 = v3;
            return;
        }
        v12 = v13;
    }
    v28 = v_shuffle32x4(0, *(uint128_u *)((uint64_t)v2 + 0x1df320), 4, 5, 2, 7);
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    if (__builtin_expect(!!(*(int32_u *)&g_1492496c8 > v12), 0)) {
        sub_1455db8cc(&g_1492496c8);
        if (*(uint32_u *)&g_1492496c8 == -1) {
            *(float_u *)&g_1492496c4 = v7 * 600.0f;
            sub_1455db934(&g_1492496c8);
        }
    }
    v34 = v_shuffle32x4(v_fmul32x4(v33, v10), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v36))), 0, 32));
    v38 = 1.0f - as_f32((uint32_t)v37);
    v39 = v_select32x4(insert128(0x3f34fdf4, (uint32_t)-(int32_t)(0.707f < as_f32((uint32_t)v37)), 0, 32), insert128(0x3f800000, as_u32(f32_fma(-v38, v38 * v38, 1.0f)), 0, 32), v37);
    if (!(as_f32((uint32_t)v39) > -1.0f)) {
        v40 = 3.1415927f;
    } else if (!(1.0f > as_f32((uint32_t)v39))) {
        v40 = 0.0f;
    } else {
        v40 = as_f32((uint32_t)as_u128(acosf(v39)));
    }
    v41 = v40 * 0.3183099f;
    v42 = f32_fma(v41, *(float_u *)&g_1492496c4, v3);
    v3 = as_f32((uint32_t)v_select32x4(insert128(0x3fc90fdb, (uint32_t)-(int32_t)(1.5707964f < v40), 0, 32), (uint128_t)as_u32(f32_fma(v41, v11 + v11, v42)), (uint128_t)as_u32(v42)));
    if (((v1 == 0) | (a4 == NULL)) == 0) {
        v43 = a2 / *(float_u *)&g_1492496bc;
        *(float_u *)a4 = f32_fma(-(v43 * v43), 10000.0f, 10000.0f);
    }
    *(float_u *)a3 = v3;
    return;
}
