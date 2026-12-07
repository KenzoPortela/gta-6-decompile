#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14507a190.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140164f10.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/scene/scene_14097a890.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"

int32_t class_1465f7c40::vf14(uint32_t a2, struct s_14507a250_1 *a3)
{
    void *v1, *v4;
    v256_t v2, v3;
    uint64_t v5;
    uint8_t local_78[84];

    if (this->f0xb4_16 != 0xffff) {
        v1 = *(ptr_u *)&g_14ab73aa0;
        if (v1 != NULL) {
            if (*(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_14507a250(this, a3);
                v2 = *(v256_u *)a3;
                v3 = *(v256_u *)(((char *)((void *)a3)) + 52);
                v4 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_78 = v2;
                *(v256_u *)&local_78[52] = v3;
                v5 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
                return v5;
            }
        }
    }
    return 0;
}

void sub_14507a250(struct class_1465f7c40 *a1, struct s_14507a250_1 *a2)
{
    uint128_t xmm11;
    int16_t v1, v28;
    void *v2, *v17, *v20, *v22, *v36;
    uint64_t v3, v15, v18;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v19, v21, v24, v29;
    float v23, v25, v26, v27, v30, v31, v32, v33;
    uint32_t v34, v35;
    uint8_t local_b8[64];

    v1 = a1->f0xd6_16;
    if (v1 == 0xffff) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)*(uint32_u *)&g_149e2fecc * 160 + ((uint64_t)v2 + v1 * *(uint32_u *)&g_14ab73a8c);
    v4 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)(v3 + 888)));
    v5 = v_fmul32x4(v4, u128(0x3800010038000100, 0x3800010038000100));
    v6 = v_fmul32x4(v4, u128(0x3880010038800100, 0x3880010038800100));
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v10 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v10, v6, v_fmul32x4(v8, v9));
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v11, v_fmul32x4(v7, v6));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fneg32x4(v_fmuladd32x4(v7, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_b8 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_b8[32] = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = *(uint64_u *)(v3 + 924);
    v16 = *(uint32_u *)(v3 + 920);
    *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(insert128(v16, v15, 64, 64), (uint128_t)v15, 0, 2, 5, 7), v16, 0, 1, 2, 4);
    v17 = (void *)a1->f0x18_64;
    v18 = (uint32_t)a1->f0xfc_16 & 0x1ff;
    v19 = sub_14507a590(((struct s_14097abc0_0 *)(((char *)((void *)a1)) + 256)), local_b8);
    v20 = (void *)a1->f0x168_64;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        v21 = sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v20, __noarg, __noarg);
        v19 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v19)), 0, 32);
    }
    v22 = ((char *)(v17)) + v18;
    v23 = *(float_u *)(((char *)(v22)) + 12);
    v24 = exp2f(v23 * 0.1660964f);
    v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 99.0f), insert128(v24, as_u32(as_f32((uint32_t)v24) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))) * as_f32((uint32_t)v19);
    v26 = v25 + 1.0f;
    v27 = as_f32((as_u32(v26) & 0x7fffff) | 0x3f800000);
    v28 = *(uint16_u *)(((char *)(v22)) + 40);
    v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 0.99999f), insert128(xmm11, as_u32(f32_fma(-v27, f32_fma(v27, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v26) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    if (v28 == 0) {
        v30 = -1.0f;
    } else {
        v31 = (float)(int32_t)(uint32_t)v28 * 5e-5f;
        v32 = as_f32((as_u32(v31) & 0x7fffff) | 0x3f800000);
        v30 = f32_fma(-v32, f32_fma(v32, 0.34484765f, -2.024681f), (float)(int32_t)((as_u32(v31) >> 23) - 127) + -1.6749035f) * 0.08685557f;
    }
    v33 = f32_fma(as_f32((uint32_t)v19), v30, 1.0f);
    if (!(v33 > 0.0f)) {
        v34 = 0;
    } else {
        v34 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v33, 11.513367f, -11.513367f)))) * 20000.0f);
    }
    a2->f0x0_f32 = as_f32((uint32_t)v29) + a2->f0x0_f32;
    v35 = a2->f0x20_32;
    a2->f0x20_16 = (uint16_t)v35 >= (uint16_t)v34 ? v34 : v35;
    v36 = (void *)a1->f0x160_64;
    if (v36 != NULL) {
        sub_144e72060(v36, v19, 4);
    }
    return;
}

uint128_t sub_14507a590(struct s_14507a590_0 *a1, void *a2)
{
    uint8_t v1, v17;
    uint128_t v2, v9, v10, v11, v16, v18, v19;
    void *v3, *v4;
    float v5, v6, v8, v12, v13, v15, v20, v21;
    struct s_14507a590_34 *v7;
    struct s_14507a590_35 *v14;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x58_8;
    if (v1 != 1) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_149e50650;
        v4 = ((char *)(v3)) + 0x4c50;
        v5 = *(float_u *)(((char *)(sub_144db2b70(v4, 0))) + 4224);
        v6 = v5 + *(float_u *)(((char *)(sub_144db2b70(v4, 1))) + 4224);
        v7 = (struct s_14507a590_34 *)sub_144db2b70(v4, 0);
        v8 = v7->f0x1080_f32;
        if (!(v8 > 1e-5f)) {
            v2 = 0;
        } else {
            sub_144daf0b0(((struct class_146681b90 *)(v7)), &local_d8);
            v9 = *(uint128_t *)a1;
            local_88 = local_d8;
            local_78 = v9;
            v10 = sub_14507a950(&local_78, v1, a2, &local_88);
            local_98 = *(uint128_t *)(((char *)(a2)) + 48);
            ((__regs_t (*)(FD_ANYARGS))sub_14507a830)(a1, &local_98, 0,   &v11);
            v12 = a1->f0x48_f32;
            v13 = a1->f0x4c_f32;
            v3 = *(ptr_u *)&g_149e50650;
            v2 = insert128(v11, as_u32(as_f32((uint32_t)v11) * v8 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) - v13), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 - as_f32((uint32_t)v10)) & insert128(v10, as_u32((as_f32((uint32_t)v10) - v12) / (v13 - v12)), 0, 32))) / v6), 0, 32);
        }
        v14 = (struct s_14507a590_35 *)sub_144db2b70(((char *)(v3)) + 0x4c50, 1);
        v15 = v14->f0x1080_f32;
        if (v15 > 1e-5f) {
            sub_144daf0b0(((struct class_146681b90 *)(v14)), &local_d8);
            v16 = *(uint128_t *)a1;
            v17 = a1->f0x58_8;
            local_b8 = local_d8;
            local_a8 = v16;
            v18 = sub_14507a950(&local_a8, v17, a2, &local_b8);
            local_c8 = *(uint128_t *)(((char *)(a2)) + 48);
            ((__regs_t (*)(FD_ANYARGS))sub_14507a830)(a1, &local_c8, 1,   &v19);
            v20 = a1->f0x48_f32;
            v21 = a1->f0x4c_f32;
            v2 = (uint128_t)as_u32(v15 * as_f32((uint32_t)v19) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18) - v21), u128(0x3f8000003f800000, 0x3f8000003f800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v20 - as_f32((uint32_t)v18)) & insert128(v18, as_u32((as_f32((uint32_t)v18) - v20) / (v21 - v20)), 0, 32))) / v6 + as_f32((uint32_t)v2));
        }
        if (a1->f0x30_64 != 0) {
            return sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 16)), v2);
        }
    }
    return v2;
}

__regs_t sub_14507a830(struct s_14507a830_0 *a1, void *a2, uint32_t a3)
{
    struct s_144daf0b0_0 *rax;
    float v1, v3, v9, v10, v12;
    uint128_t v2, v6, v7, v8, v11, v13;
    bool v4, v5;
    uint128_t local_68;

    v1 = a1->f0x50_f32;
    v2 = *(uint128_t *)a2;
    v3 = a1->f0x54_f32;
    v4 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v4) {
        v5 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v5) {
            return __regs(  (uint64_t)rax,   0x3f800000);
        }
    }
    rax = (struct s_144daf0b0_0 *)sub_144db2b70(((void *)(*(uint64_u *)&g_149e50650 + 0x4c50)), a3);
    sub_144daf0b0(rax, &local_68);
    v6 = v_fsub32x4(v2, local_68);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    v12 = (as_f32((uint32_t)v11) - v1) / (v3 - v1);
    v13 = ~insert128(v11, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    if (a1->f0x59_8 == 0) {
        return __regs(  (uint64_t)rax,   v13);
    }
    return __regs(  (uint64_t)rax,   insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v13)), 0, 32));
}

uint128_t sub_14507a950(void *a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v19, v22;
    float v12, v17, v20, v21, v23, v24;
    bool v18;

    if ((a2 & 1) == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a3)) + 16);
        v3 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)(((char *)(a3)) + 48));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = as_f32((uint32_t)v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6)));
        if (__builtin_expect(!!(v12 == 0.0f), 0)) {
            return 0;
        }
        v13 = *(uint128_t *)a1;
        v14 = (uint32_t)v13;
        v15 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v2))), v3), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) / v12;
        v18 = !(v17 > -1.0f);
        if (v18 || !(1.0f > v17)) {
            v1 = ~insert128(0xbf800000, (uint32_t)-(int32_t)(-1.0f < v17), 0, 32) & 0x43340000;
            if (v18 || !(1.0f > v17)) {
                return v1;
            }
            v19 = acosf(v17);
            v20 = as_f32((uint32_t)v19) * 57.295776f;
            v1 = insert128(v19, as_u32(v20), 0, 32);
            if (0.0f > v20) {
                for (;;) {
                    v21 = as_f32((uint32_t)v1) + 360.0f;
                    v1 = insert128(v1, as_u32(v21), 0, 32);
                    if (!(0.0f > v21)) break;
                }
            }
        } else {
            v22 = acosf(v17);
            v23 = as_f32((uint32_t)v22) * 57.295776f;
            v1 = insert128(v22, as_u32(v23), 0, 32);
            if (0.0f > v23) {
                for (;;) {
                    v24 = as_f32((uint32_t)v1) + 360.0f;
                    v1 = insert128(v1, as_u32(v24), 0, 32);
                    if (!(0.0f > v24)) break;
                }
            }
        }
    }
    return v1;
}
