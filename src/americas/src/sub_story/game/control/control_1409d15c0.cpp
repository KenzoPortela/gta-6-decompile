#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/control/control_1409d25f0.h"
#include "americas/src/sub_story/game/text/text_140b5f470.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144e37e50.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/physics/physics_145440e60.h"

void sub_1409d15c0(struct class_1466279e0 *a1)
{
    uint128_t v1, v5, v6, v8, v13, v14, v18, v28, v29, v30, v31, v32, v33, v37, v38, v39, v52, v57, v58,
        v59, v63;
    double v2;
    uint64_t v3, v11, v12, v15;
    float v4, v19, v22, v43, v44, v45, v46, v51, v53, v54, v55, v56, v60, v62;
    struct s_1409d15c0_35 *v7;
    uint8_t v9;
    uint32_t v10, v16, v17, v20, v21, v23, v24, v25, v34, v35, v36;
    uint16_t v26, v47, v48, v49;
    void *v27, *v50;
    struct s_1409d15c0_33 *v40;
    int16_t v41, v42;
    struct s_1409d15c0_32 *v61;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_114[28];
    uint8_t local_f8[48];

    if (a1->f0x27b_8 != 0) {
        return;
    }
    sub_140b5f7d0(local_f8);
    ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0x218_64))->sub_1409d2080((uint64_t)(&v1));
    v2 = f64_max_x86(0.0, as_f64((uint64_t)v1) - a1->f0x258_f64) + a1->f0x268_f64;
    if (__builtin_expect(!!(a1->f0x23c_32 != 0), 0)) {
        v3 = 0;
        v4 = 0.0f;
        v5 = 0;
        v6 = u128(0x469c4000469c4000, 0x469c4000469c4000);
        for (;;) {
            v7 = ((struct s_1409d15c0_35 *)(*(ptr_u *)(a1->f0x240_64 + (v3 << 3))));
            v8 = sub_1409d2340(v7, v2);
            v9 = *(uint8_t *)(v7->f0x0_64 + 5);
            if (__builtin_expect(!!(v9 != 1), 0)) {
                v10 = (uint32_t)v9 - 2;
                if (__builtin_expect(!!(v10 <= 5), 0)) {
                    switch ((uint64_t)v10) {
                    case 0:
                        sub_1409d1da0(local_f8, v8);
                        break;
                    case 1:
                        v11 = 0;
                        sub_1445278e0(((struct s_140655c00_0 *)(local_f8)), v11, v8);
                        break;
                    case 2:
                        v12 = 1;
                        sub_1445278e0(((struct s_140655c00_0 *)(local_f8)), v12, v8);
                        break;
                    case 3:
                        v13 = (uint32_t)v8;
                        v6 = v_fmin_x86_32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
                        break;
                    case 4:
                        break;
                    case 5:
                        v14 = (uint32_t)v8;
                        v5 = v_fmax_x86_32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v4 = v4 + as_f32((uint32_t)v8);
            }
            v3 = v3 + 1;
            if (v3 >= a1->f0x23c_32) break;
        }
    } else {
        v5 = 0;
        v4 = 0.0f;
        v6 = u128(0x469c4000469c4000, 0x469c4000469c4000);
    }
    if (__builtin_expect(!!(a1->f0x24c_32 != 0), 0)) {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = u128(0x46bb800046bb8000, 0x46bb800046bb8000);
        v19 = 24000.0f;
        v20 = 0x3f800000;
        v21 = 0x3f35c28f;
        v22 = 0.71f;
        do {
            sub_144527940(((struct s_144527940_0 *)(*(uint64_u *)(a1->f0x250_64 + (v15 << 3)))), ((struct s_144527940_1 *)(local_114)), v2);
            v23 = *(uint32_u *)local_114;
            if (__builtin_expect(!!(v23 == 3), 0)) {
                v18 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)&local_114[4], v18);
                v19 = *(float_u *)&local_114[16];
                v20 = *(uint32_u *)&local_114[20];
            } else if (v23 == 1) {
                v24 = *(uint32_u *)&local_114[24];
                v17 = v24 > v17 ? v24 : v17;
                v5 = v_fmax_x86_32x4((uint128_t)*(uint64_u *)&local_114[4], v5);
                v22 = *(float_u *)&local_114[12];
            } else if (v23 == 0) {
                v25 = *(uint32_u *)&local_114[24];
                v16 = v25 > v16 ? v25 : v16;
                v6 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)&local_114[4], v6);
                v21 = *(uint32_u *)&local_114[12];
            }
            v15 = v15 + 1;
        } while (v15 < a1->f0x24c_32);
        *(uint128_t *)&local_f8[16] = v5;
        *(uint128_t *)&local_f8[32] = v18;
        local_118 = v20;
        local_11c = v21;
        v26 = f32_to_i32_trunc(v19);
    } else {
        *(uint128_t *)&local_f8[16] = v5;
        local_118 = 0x3f800000;
        *(uint64_u *)&local_f8[32] = 0x46bb800046bb8000;
        *(uint64_u *)&local_f8[40] = 0x46bb800046bb8000;
        local_11c = 0x3f35c28f;
        v16 = 0;
        v22 = 0.71f;
        v17 = 0;
        v26 = 0x5dc0;
    }
    v27 = ((char *)((void *)a1)) + 368;
    *(uint128_u *)v27 = *(uint128_u *)local_f8;
    v28 = exp2f(v4 * 0.1660964f);
    v29 = *(uint128_t *)&local_f8[16];
    v30 = v_fmul32x4(v6, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v31 = (v30 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v32 = v_fmul32x4(v29, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v33 = (v32 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x1b0_f32 = as_f32(-(int32_t)(0.0f <= v4 + 99.0f) & (uint32_t)v28) * a1->f0x1b0_f32;
    a1->f0x1c4_64 = v_fmin_x86_32x4((uint128_t)a1->f0x1c4_64, v_fcmp_olt32x4(0, v6) & v_fmuladd32x4(u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), v_fmuladd32x4(v31, v_fmuladd32x4(v_fneg32x4(v31), u128(0x3eb08fdf3eb08fdf, 0x3eb08fdf3eb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v30, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a1->f0x1cc_f32 = f32_max_x86(a1->f0x1cc_f32, as_f32(local_11c));
    v34 = a1->f0x1d0_32;
    a1->f0x1d0_32 = v34 > v16 ? v34 : v16;
    v35 = local_118;
    a1->f0x1b4_64 = v_fmax_x86_32x4((uint128_t)a1->f0x1b4_64, v_fcmp_olt32x4(0, v29) & v_fmuladd32x4(u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), v_fmuladd32x4(v33, v_fmuladd32x4(v_fneg32x4(v33), u128(0x3eb08fdf3eb08fdf, 0x3eb08fdf3eb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v32, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    a1->f0x1bc_f32 = f32_max_x86(a1->f0x1bc_f32, v22);
    v36 = a1->f0x1c0_32;
    a1->f0x1c0_32 = v36 > v17 ? v36 : v17;
    *(uint64_u *)local_114 = 0xc2c800000000000a;
    *(uint32_u *)&local_114[8] = v35;
    *(uint16_u *)&local_114[12] = v26;
    sub_1409d2190(((struct s_1409d2190_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1409d2190_0 *)(local_114)));
    v37 = *(uint128_t *)&local_f8[32];
    v38 = v_fmul32x4(v37, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v39 = (v38 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    a1->f0x1d4_64 = v_fmin_x86_32x4((uint128_t)a1->f0x1d4_64, v_fcmp_olt32x4(0, v37) & v_fmuladd32x4(u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), v_fmuladd32x4(v39, v_fmuladd32x4(v_fneg32x4(v39), u128(0x3eb08fdf3eb08fdf, 0x3eb08fdf3eb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v38, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_145440e60(((struct s_1409d15c0_32 *)(a1->f0x228_64)), ((struct s_140655c00_0 *)(v27)));
    v40 = (struct s_1409d15c0_33 *)a1->f0x208_64;
    v41 = v40->f0x7_16;
    v42 = v40->f0xb_16;
    if (__builtin_expect(!!(v41 > 0), 0)) {
        v43 = (float)(int32_t)v41 * 5e-5f;
        v44 = as_f32((as_u32(v43) & 0x7fffff) | 0x3f800000);
        v45 = f32_fma(0.08685557f, f32_fma(-v44, f32_fma(v44, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v43) >> 23) - 127) + -1.6749035f), 1.0f);
        v46 = 1.0f;
    } else {
        v45 = 0.0f;
        v46 = 1.0f;
    }
    v47 = v40->f0x9_16;
    v48 = v40->f0xd_16;
    v49 = v40->f0x5_16;
    v50 = ((char *)((void *)a1)) + 112;
    a1->f0x1c4_64 = v_fmin_x86_32x4((uint128_t)a1->f0x1c4_64, v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0));
    v51 = a1->f0x1cc_f32;
    __unknown("unlifted vcvtph2ps",   v47,   &v52);
    a1->f0x1cc_f32 = f32_max_x86(v51, as_f32((uint32_t)v52));
    if (v42 > 0) {
        v53 = (float)(int32_t)v42 * 5e-5f;
        v54 = as_f32((as_u32(v53) & 0x7fffff) | 0x3f800000);
        v55 = f32_fma(f32_fma(-v54, f32_fma(v54, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v53) >> 23) - 127) + -1.6749035f), 0.08685557f, v46);
    } else {
        v55 = 0.0f;
    }
    a1->f0x1b4_64 = v_fmax_x86_32x4((uint128_t)a1->f0x1b4_64, v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0));
    v56 = a1->f0x1bc_f32;
    __unknown("unlifted vcvtph2ps",   v48,   &v57);
    a1->f0x1bc_f32 = f32_max_x86(v56, as_f32((uint32_t)v57));
    __unknown("unlifted vcvtph2ps",   v49,   &v58);
    v59 = exp2f(0.1660964f * as_f32((uint32_t)v58));
    v60 = as_f32(-(int32_t)(0.0f <= 99.0f + as_f32((uint32_t)v58)) & (uint32_t)v59) * a1->f0x1b0_f32;
    a1->f0x1b0_f32 = v60;
    v61 = (struct s_1409d15c0_32 *)a1->f0x228_64;
    v62 = as_f32((uint32_t)sub_1409d1d30(*(uint32_u *)(v61->f0x0_64 + 76), ((struct s_1409d15c0_32 *)(v61->f0x8_64))));
    a1->f0x1b0_f32 = as_f32(-(int32_t)(0.0f <= 99.0f + v62) & (uint32_t)as_u128(exp2f(0.1660964f * v62))) * v60;
    v63 = sub_1409d1d60(a1);
    a1->f0x1b0_f32 = as_f32((uint32_t)v63) * a1->f0x1b0_f32;
    sub_1409d20b0(a1->f0x1a4_32, ((void *)(a1->f0x1a8_64)), v50);
    a1->f0x27b_8 = 1;
    return;
}

float sub_1409d1d30(uint128_t a1, struct s_1409d1d30_1 *a2)
{
    float v1;

    for (v1 = -0.0f; a2 != NULL; v1 = as_f32((uint32_t)a1) + v1, a1 = *(uint32_u *)(a2->f0x0_64 + 76), a2 = ((struct s_1409d15c0_32 *)(a2->f0x8_64))) {
    }
    return as_f32((uint32_t)a1) + v1;
}

float sub_1409d1d60(struct class_1466279e0 *a1)
{
    uint128_t v1;
    float v2;

    ((void (*)(FD_ANYARGS))sub_1409d1f80)(a1->f0x220_64, a1,   &v1);
    v2 = as_f32((uint32_t)sub_1409d1e60(((struct class_146627e80 *)(a1->f0x218_64)), a1)) * as_f32((uint32_t)v1);
    return v2;
}

void sub_1409d1da0(void *a1, uint128_t a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = sub_1409d1e30(a2);
    v2 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e25d00)), v1);
    v3 = *(uint32_u *)&g_149e25d38;
    v4 = (uint64_t)v_shuffle32x4(v2, sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e25cc8)), v1), 0, 4, 2, 3);
    *(uint128_u *)a1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle64x2(v4, v4, 0, 0)), *(uint128_u *)a1);
    return;
}

uint128_t sub_1409d1e30(float a1)
{
    float v1;

    v1 = f32_fma(a1, 0.5f, 0.5f);
    return ~insert128(0x3f000000, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

float sub_1409d1e60(struct s_1409d1e60_0 *a1, struct class_1466279e0 *a2)
{
    uint64_t v1;
    float v2;
    uint128_t v3;

    if (__builtin_expect(!!(a1->f0x644_32 != 0), 1)) {
        v1 = 0;
        v2 = 1.0f;
        for (;;) {
            v3 = sub_1409d1ed0(((struct s_1409d1ed0_0 *)(*(uint64_u *)(a1->f0x648_64 + (v1 << 3)))), a2);
            v2 = as_f32((uint32_t)v3) * v2;
            v1 = v1 + 1;
            if (v1 >= a1->f0x644_32) {
                return v2;
            }
        }
    }
    return 1.0f;
}

float sub_1409d1ed0(struct s_1409d1ed0_0 *a1, struct class_1466279e0 *a2)
{
    struct s_1409d25f0_2 *v1;
    void *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6, v7;

    v1 = (struct s_1409d25f0_2 *)a2->f0x220_64;
    if (__builtin_expect(!!((void *)v1 != a1), 0)) {
        if ((uint8_t)sub_1409d25f0(((struct class_146627e80 *)(a1->f0x5b8_64)), ((struct s_1409d1f80_0 *)(a1)), v1) == 0) {
            return 1.0f;
        }
        if ((*(uint32_u *)(a1->f0x5c0_64 + 1) & 0xc00) == 1024) {
            return as_f32(a1->f0x620_32);
        }
        v2 = (void *)a2->f0x228_64;
        if (v2 == NULL) {
            return 1.0f;
        }
        v3 = a1->f0x574_32;
        if (v3 != 0) {
            v4 = *(uint64_u *)v2;
            v5 = (void *)a1->f0x578_64;
            v6 = (uint64_t)v3 << 3;
            v7 = 0;
            do {
                if (*(uint64_u *)(((char *)(v5)) + v7) == v4) {
                    return 1.0f;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        v8 = a1->f0x620_32;
    } else {
        v8 = a1->f0x61c_32;
    }
    return as_f32(v8);
}

void sub_1409d1f80(struct s_1409d1f80_0 *a1, struct class_1466279e0 *a2)
{
    uint128_t v1, v6;
    int32_t v2, v3;
    float v4, v5;

    v1 = sub_1409d2030(((struct class_146627bd0 *)(a1)));
    v2 = a1->f0x624_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = f64_to_i32_trunc(as_f64((uint64_t)v1) * 1000.0);
    if (__builtin_expect(!!((int32_t)v3 >= 0 && v2 > v3), 1)) {
        v4 = (float)as_f64((uint64_t)v1);
        v5 = (float)(int64_t)(uint64_t)v2 * 0.001f;
        if (__builtin_expect(!!(a2->f0x63_8 == 1), 0)) {
            v6 = insert128(v1, as_u32(f32_min_x86(v4, f32_max_x86(0.0f, (float)f64_fma((double)(int64_t)(uint64_t)a2->f0x1f8_32, 0.001, a2->f0x1f0_f64 - a2->f0x258_f64)))), 0, 32);
        } else {
            v6 = insert128(v1, as_u32(v4), 0, 32);
        }
        sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1176)), insert128(v6, as_u32(as_f32((uint32_t)v6) / v5), 0, 32)); return;
    }
    return;
}

double sub_1409d2030(struct s_1409d2030_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 != 5), 0)) {
        if (v1 != 4) {
            return 0.0;
        }
        if ((uint8_t)sub_1451cca70(a1->f0x50_16) == 0) {
            return 0.0;
        }
    }
    ((struct class_146627e80 *)((struct class_146627e80 *)a1->f0x5b8_64))->sub_1409d2080((uint64_t)(&v2));
    return as_f64((uint64_t)v2) - a1->f0x5e8_f64;
}

uint64_t class_146627e80::sub_1409d2080(uint64_t x1)
{
    return ((uint64_t)(sub_1409d2090(this->f0x5f4_16)));
}

void *sub_1409d2090(uint16_t a1)
{
    void *v1;

    v1 = (void *)sub_144e385d0(a1);
    return v1;
}

void sub_1409d20b0(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v8, v15, v17, v18;
    int16_t v2, v3, v4;
    uint64_t v5, v6;
    void *v7, *v9, *v16;
    float v10, v12, v14;
    bool v11, v13;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = *(int16_u *)&g_14aa341a0;
    v2 = *(uint16_u *)&g_14aa341a2;
    v3 = *(uint16_u *)&g_14aa341a4;
    v4 = *(uint16_u *)&g_14aa341a6;
    v5 = (uint64_t)a1 << 4;
    v6 = 0;
    for (;;) {
        v7 = ((char *)(a2)) + v6;
        v8 = *(uint32_u *)v7;
        if (v8 != -1) {
            v9 = ((char *)(v7)) + 4;
            v10 = *(float_u *)v9;
            v11 = f32_unordered(v10, 0.0f);
            if (__builtin_expect(!!(!f32_lessgreater(v10, 0.0f) && !v11), 1)) {
                v12 = *(float_u *)(((char *)(v7)) + 8);
                v13 = f32_unordered(v12, 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(v12, 0.0f) && !v13), 1)) {
                    v14 = *(float_u *)(((char *)(v7)) + 12);
                    if (v14 == 0.0f) goto L_1409d215c;
                }
            }
            if (__builtin_expect(!!(v8 != v1), 0)) {
                if (v8 == (uint32_t)v2) {
                    v15 = 1;
                } else if (v8 == (uint32_t)v3) {
                    v15 = 2;
                } else {
                    if (v8 != (uint32_t)v4) goto L_1409d215c;
                    v15 = 3;
                }
            } else {
                v15 = 0;
            }
            v16 = ((char *)(a3)) + (v15 << 6);
            *(float_u *)v16 = v10;
            *(uint32_u *)(((char *)(v16)) + 4) = *(uint32_u *)v9;
            v17 = *(uint32_u *)(((char *)(v7)) + 8);
            *(uint32_u *)(((char *)(v16)) + 8) = v17;
            *(uint32_u *)(((char *)(v16)) + 12) = v17;
            v18 = *(uint32_u *)(((char *)(v7)) + 12);
            *(uint32_u *)(((char *)(v16)) + 16) = v18;
            *(uint32_u *)(((char *)(v16)) + 20) = v18;
        }
    L_1409d215c:
        v6 = v6 + 16;
        if (v5 == v6) break;
    }
    return;
}

void sub_1409d2190(struct s_1409d2190_0 *a1, struct s_1409d2190_1 *a2)
{
    int16_t v1, v2, v11;
    uint128_t v3, v4, v7, v8, v9;
    float v5, v10;
    uint32_t v6;

    v1 = a1->f0xc_16;
    v2 = a2->f0xc_16;
    if (__builtin_expect(!!(v1 != 0x5dc0), 0)) {
        if (v2 == 0x5dc0) {
            return;
        }
        v3 = insert128((uint128_t)v2, v1, 16, 16);
        v4 = v_sitof32x4(v_zext16to32x4((uint64_t)v3));
        v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) / as_f32((uint32_t)v4);
        if (!(v5 >= 0.5f) || !(2.0f >= v5)) {
            v6 = a2->f0x4_32;
            if (as_f32(v6 & 0x7fffffff) > as_f32(a1->f0x4_32 & 0x7fffffff)) {
                a1->f0xc_16 = v2;
                a1->f0x4_32 = v6;
                a1->f0x8_32 = a2->f0x8_32;
            }
        } else {
            v7 = v_fmul32x4(v4, u128(0x3851b7173851b717, 0x3851b7173851b717));
            v8 = (v7 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v9 = ~v_sext16to32x4((uint64_t)v_eq16x8(v3, 0)) & v_fmuladd32x4(v_fmuladd32x4(v8, v_fmuladd32x4(v8, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v7, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (!(v10 * 0.5f > 0.0f)) {
                v11 = 0;
            } else {
                v11 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v10, 5.7566833f, -11.513367f)))) * 20000.0f);
            }
            a1->f0xc_16 = v11;
            a1->f0x4_64 = v_fmul32x4(v_fadd32x4((uint128_t)a2->f0x4_64, (uint128_t)a1->f0x4_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
        }
    } else {
        a1->f0xc_16 = v2;
        a1->f0x4_64 = a2->f0x4_64;
    }
    return;
}

uint128_t sub_1409d2340(struct s_1409d2340_0 *a1, double a2)
{
    uint128_t xmm0;
    struct s_1409d2340_32 *v1;
    double v2, v7, v8;
    uint128_t v3, v5, v9, v10;
    float v4, v6;
    uint8_t v11;
    int32_t v12;

    v1 = (struct s_1409d2340_32 *)a1->f0x0_64;
    v2 = (double)v1->f0xc_f32 + a2;
    v3 = insert128(xmm0, as_u64(v2), 0, 64);
    v4 = a1->f0x24_f32;
    if (__builtin_expect(!!((v1->f0x1_8 & 3) == 0), 0)) {
        v5 = insert128(v3, as_u32(f32_min_x86((float)v2, v4)), 0, 32);
    } else {
        v6 = v1->f0x10_f32;
        v7 = (double)v6;
        v8 = (double)(v4 - a1->f0x20_f32) - v7;
        if (__builtin_expect(!!(v6 > 0.0f), 0)) {
            if (v2 > v7) {
                v9 = fmod(v2 - v7, v8);
                v3 = insert128(v9, as_u64(as_f64((uint64_t)v9) + v7), 0, 64);
            }
        } else {
            v3 = fmod(v2, v8);
        }
        v5 = insert128(v3, as_u32((float)as_f64((uint64_t)v3)), 0, 32);
    }
    if ((int32_t)((uint32_t)v5 & 0x7fffffff) > 2139095039) {
        return 0;
    }
    v10 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 8)), v5);
    v11 = v1->f0x6_8;
    if (__builtin_expect(!!(v11 == 2), 1)) {
        return ((uint128_t)(sub_1409d2470(v1->f0x5_8, v10)).reg[0]);
    }
    v12 = (uint32_t)v11 - 1;
    if (__builtin_expect(!!(v12 >= 5), 1)) {
        return 0;
    }
    switch ((uint64_t)v12) {
    case 0:
        return ((uint128_t)(sub_144527fa0(v1->f0x5_8, v10)).reg[0]);
    case 1:
        break;
    case 2:
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144528090)(v1->f0x5_8, v10)));
    case 3:
        return sub_1445280f0(v1->f0x5_8, v10);
    case 4:
        return insert128(v10, as_u32(f32_round_floor(as_f32((uint32_t)v10))), 0, 32);
    default:
        __unreachable();
    }
    return 0;
}

__regs_t sub_1409d2470(uint8_t a1, uint128_t a2)
{
    int64_t v1;
    uint32_t v2;
    float v3, v4, v6, v7, v8, v9;
    uint128_t v5;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        v1 = a1;
        if (a1 >= 10) {
            a2 = 0;
            return __regs(  v1,   a2);
        }
        v2 = (uint32_t)a1 & 0x1f;
        if (lshr32(860, v2) & 1) {
            return __regs(  v1,   a2);
        }
        if (lshr32(160, v2) & 1) {
            v3 = f32_fma(as_f32((uint32_t)a2), 0.5f, 0.5f);
            v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
            if (!(v4 > 0.0f)) {
                a2 = 0;
                return __regs(  v1,   a2);
            }
            ((float (*)(FD_ANYARGS))exp2f)(f32_fma(v4, 11.513367f, -11.513367f),   &v5);
            v1 = __clobbered_rax;
            a2 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 20000.0f), 0, 32);
            return __regs(  v1,   a2);
        }
        a2 = 0;
    } else {
        v6 = f32_fma(as_f32((uint32_t)a2), 0.5f, 0.5f);
        v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
        v8 = as_f32((uint32_t)as_u128(powf((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(v7, 70.0f, 29.0f)) & as_u128(exp2f(f32_fma(v7, 11.626748f, -11.626748f))), 0.575f))) * f32_min_x86(1.0f, v7 * 11.666666f);
        v9 = as_f32((as_u32(v8) & 0x7fffff) | 0x3f800000);
        v1 = (uint64_t)as_u32(v9);
        a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v9, f32_fma(v9, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v8) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    }
    return __regs(  v1,   a2);
}
