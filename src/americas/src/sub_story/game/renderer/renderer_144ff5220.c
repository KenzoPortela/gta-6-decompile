#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/camera/camera_14013b530.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/system/system_1401f00b0.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/scene/scene_14097a5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c92a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/physics/physics_144e695b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4520.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4530.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144ff5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5eb0.h"
#include "americas/src/sub_story/game/physics/physics_144ff6190.h"
#include "americas/src/sub_story/game/camera/camera_1451cae60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144ff5220(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3;
    uint32_t v4, v5, v7, v11, v13, v14, v27, v30;
    uint64_t v6, v9, v10, v15, v16, v17, v19, v26, v29;
    uint128_t v8, v22, v23, v24;
    void *v12, *v18, *v25;
    struct s_144ff5220_32 *v20, *v28;
    struct s_144ff5220_33 *v21;
    uint32_t local_dc;
    uint8_t local_d8[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_14765b064;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    v5 = atomic_add32((uint64_t)&g_14765b17c, v4);
    v6 = *(uint64_u *)&g_1498e6428;
    sub_144f2b0e0(&local_88);
    v7 = *(uint32_u *)&g_14957f1ac;
    local_dc = v7;
    if (v5 >= v7) {
        return v7;
    }
    v8 = local_88;
    v9 = v4;
    v10 = v5;
    v11 = v2 * a2 + (v3 >= a2 ? a2 : v3);
    v12 = (void *)(uint64_t)v7;
    do {
        v13 = v9 + v10;
        if (v13 <= (uint32_t)v10) goto continue_b15;
        v14 = local_dc;
        v15 = v13 >= v14 ? v14 : v13;
        v16 = (uint32_t)v10;
        do {
            v17 = *(uint32_u *)(*(uint64_u *)&g_14957f1b0 + (v16 << 2));
            v12 = *(ptr_u *)&g_14957f190;
            v18 = v12 + v17 * 24;
            if (((*(uint64_u *)(v18 + 8) >> 8) & v6) == 0) goto continue_b5;
            v19 = v17 * 12;
            if (!(*(float_u *)(*(uint64_u *)&g_14957f1a0 + v19 + 4) > 0.0f)) goto continue_b5;
            v20 = *(ptr_u *)v18;
            v21 = (struct s_144ff5220_33 *)v20->f0xe0_64;
            if ((v21->f0xf3_8 & 2) != 0) {
                v12 = v18;
                goto continue_b5;
            }
            ((void (*)(FD_ANYARGS))sub_144ff54a0)(v21,   &v22);
            local_a8 = *(uint128_t *)((void *)v20 + 112);
            sub_144dc3790(&local_a8, &local_98);
            v23 = local_98;
            local_c8 = v8;
            local_b8 = v23;
            v24 = ((float (*)(FD_ANYARGS))sub_144ff56b0)(v20, &local_b8, &local_c8, v22,   &v12);
            if (!f32_lessgreater(as_f32((uint32_t)v24), 0.0f) && !f32_unordered(as_f32((uint32_t)v24), 0.0f)) goto continue_b5;
            v25 = (void *)((uint64_t)v11 * 992 + *(uint64_u *)&g_14765b068);
            sub_1401f00b0(v25, v20);
            v26 = *(uint64_u *)&g_14957f1a0 + v19;
            v27 = *(uint32_u *)(v26 + 8);
            *(uint32_u *)&local_d8[8] = v27;
            *(uint64_u *)local_d8 = *(uint64_u *)v26;
            *(uint8_t *)&local_d8[8] = (uint8_t)v27 | 2;
            sub_144ff54f0(v20, v25, local_d8);
            v28 = (struct s_144ff5220_32 *)sub_1451cba50(v20->f0xf8_32, v20->f0x11c_32);
            if ((uint8_t)sub_144ff5990(v25, v28 != NULL ? (uint64_t)v28 : (uint64_t)v20) != 0) {
                if ((uint8_t)sub_144ff5530(v25) != 0) {
                    *(uint32_u *)(v25 + 976) = v24;
                    v29 = (uint32_t)v9 - 1;
                    v12 = *(ptr_u *)&g_14957f1a0;
                    *(uint32_u *)(v25 + 980) = *(uint32_u *)(v12 + v19 + 4);
                    if ((uint32_t)v9 == 1) {
                        return (uint64_t)v12;
                    }
                    v11 = v11 + 1;
                    v9 = v29;
                    goto continue_b5;
                }
            }
            v12 = (void *)sub_144e3ad10(v25);
            *(uint32_u *)(v25 + 976) = 0xbf800000;
        continue_b5:
            v16 = v16 + 1;
        } while (v16 < v15);
    continue_b15:
        v30 = atomic_add32((uint64_t)&g_14765b17c, (uint32_t)v9);
        v10 = v30;
    } while (v30 < local_dc);
    return (uint64_t)v12;
}

void sub_144ff54a0(struct s_144ff54a0_0 *a1)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0xc_f32;
    if (__builtin_expect(!!((uint8_t)sub_144ed4520(a1->f0x11d_8) != 0), 0)) {
        v2 = (uint128_t)as_u32(f32_fma(*(float_u *)a1->f0x50_64, 0.5f, v1));
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    sub_144ed4540(v2, a1->f0x98_32); return;
}

void sub_144ff54f0(struct s_144ff54f0_0 *a1, struct s_14013b5a0_2 *a2, void *a3)
{
    sub_14013b5a0(a1, a1->f0xe8_64, a2, a3, a1->f0xe0_64, 0);
    return;
}

uint64_t sub_144ff5530(struct s_144ff5530_0 *a1)
{
    struct s_144ff5530_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v20;
    float v5, v12, v17, v19;
    uint128_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16;
    uint64_t v18;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_144ff5530_32 *)a1->f0x288_64;
    if (a1->f0x366_8 != 0) {
        v2 = 1;
    } else {
        v2 = v1 == NULL;
    }
    if (v2 != 0) {
        v3 = 0;
    } else {
        v3 = sub_1451cba50(v1->f0xf8_32, v1->f0x11c_32) != 0;
    }
    v4 = a1->f0x348_32;
    v5 = *(float_u *)((uint8_t)sub_144d9d7a0((uint16_t)v4, v4 >> 16) != 0 ? (uint64_t)&g_146b53230 : (uint64_t)&g_146b5322c);
    v6 = sub_144e695b0(a1);
    if (v3 != 0 || !(v5 > as_f32((uint32_t)v6))) {
        v7 = *(uint32_u *)&g_146ba7cd4;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v10 = a1->f0x40_32;
        v9 = *(uint128_t *)&g_148d422f0;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = a1->f0x0_f32;
        v13 = v_fsub32x4(v9, v8);
        v14 = v_fsub32x4(v13, v11);
        if (as_f32((uint32_t)v14) > v12) {
            return 0;
        }
        v15 = v_fadd32x4(v8, v9);
        v16 = v_fadd32x4(v11, v15);
        if (v12 > as_f32((uint32_t)v16)) {
            return 0;
        }
        v17 = a1->f0x4_f32;
        if (as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 3, 3)) > v17 || v17 > as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3))) {
            v18 = 0;
        } else {
            v19 = a1->f0x8_f32;
            if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) > v19), 1)) {
                v18 = 0;
            } else if (v19 > as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2))) {
                v18 = 0;
            } else {
                *(uint64_u *)local_58 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_58[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_58[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_58[24] = 0xff7fffffff7fffff;
                local_68 = 0;
                sub_1451cbac0(a1, local_58, &local_68);
                v20 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_58, v15) & v_fcmp_ole32x4(v13, *(uint128_u *)&local_58[16]));
                v18 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v20 & 7) == 0);
            }
        }
    } else {
        v18 = 0;
    }
    return v18;
}

float sub_144ff56b0(struct s_144ff56b0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v4, v5, v6, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    float v2, v3, v7, v8, v11, v12, v24, v25;
    bool v13, v26;
    uint32_t v23;
    struct s_144ff56b0_32 *v36;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(float_u *)&g_146b53234;
    v3 = *(float_u *)&g_146b53238;
    v4 = v_fsub32x4(v1, *(uint128_u *)a3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    v10 = atan2f(a4, v9);
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        if (as_f32((uint32_t)a4) >= 0.0f) {
            v11 = f32_fma(-as_f32((uint32_t)v10), 57.295776f, v2) / (v2 - v3);
            v12 = f32_min_x86(1.0f, v11);
            v13 = v11 < 0.0f;
            v14 = *(uint32_u *)&g_146ba7cd4;
            v15 = rcpps(u128(0x41a0000041a00000, 0x41a0000041a00000));
            v16 = v_fneg32x4(v15);
            v17 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v15, v16)), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
            sub_144f2b0e0(&local_88);
            v18 = rcpps(v17);
            v19 = rcpps(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
            v20 = v_fneg32x4(v19);
            v21 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v1, local_88) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), u128(0x3f8000003f800000, 0x3f8000003f800000))), v19, v20)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
            v23 = as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v21) * as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)) * as_f32((uint32_t)~(int32_t)-(int32_t)v13 & as_u32(v12)));
            goto L_b3;
        }
    }
    v24 = f32_fma(-(as_f32((uint32_t)v10) + as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)) & 0x40c90fdb)), 57.295776f, v2) / (v2 - v3);
    v25 = f32_min_x86(1.0f, v24);
    v26 = v24 < 0.0f;
    v27 = *(uint32_u *)&g_146ba7cd4;
    v28 = rcpps(u128(0x41a0000041a00000, 0x41a0000041a00000));
    v29 = v_fneg32x4(v28);
    v30 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, u128(0x41a0000041a00000, 0x41a0000041a00000), u128(0x3f8000003f800000, 0x3f8000003f800000))), v28, v29)), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
    sub_144f2b0e0(&local_88);
    v31 = rcpps(v30);
    v32 = rcpps(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    v33 = v_fneg32x4(v32);
    v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v1, local_88) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_fmuladd32x4(v31, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v31, v_fneg32x4(v31)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), u128(0x3f8000003f800000, 0x3f8000003f800000))), v32, v33)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v35 = v_shuffle32x4(v34, v34, 1, 1, 3, 3);
    v23 = as_u32(as_f32((uint32_t)v35) * as_f32((uint32_t)v34) * as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2)) * as_f32((uint32_t)~(int32_t)-(int32_t)v26 & as_u32(v25)));
    if (a1 == NULL) {
        return as_f32(v23);
    }
L_b3:
    v36 = (struct s_144ff56b0_32 *)a1->f0xe8_64;
    if (v36 == NULL) {
        return as_f32(v23);
    }
    if (__builtin_expect(!!(!(as_f32(v23) > 0.0f) || v36->f0x30_8 != 2), 1)) {
        return as_f32(v23);
    }
    v23 = as_u32(f32_min_x86(as_f32(v23), as_f32((uint32_t)sub_14013b530(v9))));
    return as_f32(v23);
}

int8_t sub_144ff5990(struct s_144ff5990_0 *a1, struct s_144ff5990_1 *a2)
{
    uint64_t v1, v3, v5, v11;
    uint32_t v2, v12;
    uint8_t v4;
    uint128_t v6, v10, v14, v15, v16, v18, v19, v20, v21;
    float v7, v8, v9, v13, v17;
    uint32_t local_70;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;

    if (0.001f >= a1->f0x40_f32) {
        return 0;
    }
    if (0.001f > a1->f0x44_f32) {
        return 0;
    }
    sub_144ff5d30(&local_70, a1->f0x348_32);
    sub_144ff5cf0(a1, local_70);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840;
    local_68 = *(uint128_t *)(g_14a94bca0 + v5);
    sub_144ff6190(a1, &local_68, &local_58, local_6c);
    v6 = local_58;
    if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !f32_unordered(as_f32((uint32_t)v6), 0.0f)) {
        return 0;
    }
    v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    if (__builtin_expect(!!(v7 == 0.0f), 0)) {
        a1->f0x7c_32 = a1->f0x7c_32 & 0xfffffe3f;
        a1->f0x354_32 = 0xffffffff;
    }
    v8 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    if (__builtin_expect(!!(v8 == 0.0f), 0)) {
        a1->f0x7d_8 = a1->f0x7d_8 | 0x20;
    }
    v9 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7));
    if (__builtin_expect(!!(v9 == 0.0f), 0)) {
        a1->f0x7d_8 = a1->f0x7d_8 & 0xef;
    }
    v10 = ((uint128_t (*)(FD_ANYARGS))sub_144ff5eb0)(v6, a2, a1, 0,   &v11);
    v12 = a1->f0x7c_32;
    if (__builtin_expect(!!((v12 & 0x2000014) == 0), 0)) {
        if (!f32_lessgreater(as_f32((uint32_t)v10), 0.0f) && !f32_unordered(as_f32((uint32_t)v10), 0.0f)) {
            return 0;
        }
        a1->f0x44_f32 = as_f32((uint32_t)v10) * a1->f0x44_f32;
        a1->f0x320_f32 = as_f32((uint32_t)v10) * a1->f0x320_f32;
        if (a2 == NULL || a2->f0xe8_64 == 0 || (((uint8_t)v12 & 1) == 0 && a1->f0x360_8 == 0)) {
            v13 = 1.0f;
        } else {
            v11 = a2->f0x90_8;
            v13 = *(float_u *)(g_146521450 + (v11 << 2));
        }
        a1->f0x338_f32 = f32_min_x86(v9, v13) * a1->f0x338_f32;
        v14 = sub_144e695b0(a1);
        v15 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)(g_14a94c160 + v5)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        return !(as_f32((uint32_t)v14) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + *(float_u *)(g_14a94c16c + v5));
    }
    if (__builtin_expect(!!(((uint8_t)v12 & 4) != 0), 0)) {
        v10 = insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)sub_1407fe970())) * as_f32((uint32_t)v10)), 0, 32);
    }
    if (!f32_lessgreater(as_f32((uint32_t)v10), 0.0f) && !f32_unordered(as_f32((uint32_t)v10), 0.0f)) {
        return 0;
    }
    a1->f0x44_f32 = as_f32((uint32_t)v10) * a1->f0x44_f32;
    a1->f0x320_f32 = as_f32((uint32_t)v10) * a1->f0x320_f32;
    if (a2 == NULL || a2->f0xe8_64 == 0 || (((uint8_t)v12 & 1) == 0 && a1->f0x360_8 == 0)) {
        v17 = 1.0f;
    } else {
        v11 = a2->f0x90_8;
        v17 = *(float_u *)(g_146521450 + (v11 << 2));
    }
    a1->f0x338_f32 = f32_min_x86(v9, v17) * a1->f0x338_f32;
    v18 = sub_144e695b0(a1);
    v19 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)(g_14a94c160 + v5)), 0, 0, 1, 2, 7);
    v20 = *(uint32_u *)(g_14a94c16c + v5);
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    return ((v12 & 0x2000010) != 0) | !(as_f32((uint32_t)v18) >= as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
}
