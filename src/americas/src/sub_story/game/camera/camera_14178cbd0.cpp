#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14178cbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/scene/scene_140345e10.h"
#include "americas/src/sub_story/game/scene/scene_140345f70.h"
#include "americas/src/sub_story/game/scene/scene_1403460b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141777040.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_1451730b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

void class_14662e9f0::vf2()
{
    this->sub_14178d070();
    this->sub_14178cbf0(); return;
}

void class_14662e9f0::sub_14178cbf0()
{
    struct s_14178cbf0_32 *v1;
    float v2, v7, v8, v19, v21, v22, v23;
    void *v3, *v12, *v15, *v16, *v17, *v29;
    struct s_14178cbf0_34 *v4;
    uint128_t v5, v9, v18, v20, v24, v25, v26;
    struct s_14178cbf0_39 *v6;
    struct s_14178cbf0_35 *v10;
    uint32_t v11, v28;
    struct s_14178cbf0_36 *v13;
    struct s_14178cbf0_37 *v14;
    struct s_14178cbf0_38 *v27;
    uint128_t local_438;
    uint8_t local_428[764];
    uint8_t local_ae[30];

    v1 = (struct s_14178cbf0_32 *)this->f0x40_64;
    v2 = v1->f0x730_f32;
    if (0.01f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        sub_140260fd0(((struct class_14662ca50 *)(this)), 1); return;
    }
    v3 = ((char *)((void *)this)) + 424;
    v4 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
        *(uint64_u *)&local_428[744] = v1->f0x6c8_64;
        *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] | 2;
        *(uint32_u *)&local_428[760] = v1->f0x73c_32;
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xac6b4c55,   &v5);
        *(float_u *)&local_ae[18] = as_f32((uint32_t)v5) + -100.0f;
        *(uint8_t *)&local_ae[29] = *(uint8_t *)&local_ae[29] | 4;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v4->f0x78_64, ((struct s_140094bc0_1 *)(v3)), local_428, 1);
        v6 = (struct s_14178cbf0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        if (v6 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
        }
        sub_144de1380(local_ae);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
        return;
    }
    v7 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 360)), v1->f0x730_32));
    v8 = as_f32((as_u32(v7) & 0x7fffff) | 0x3f800000);
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v7) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v10 = (struct s_14178cbf0_35 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    v11 = *(uint32_u *)&g_14ab73a8c;
    v12 = *(ptr_u *)&g_14ab73aa0;
    sub_144e63040(((void *)(v10->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0))), v9);
    v13 = (struct s_14178cbf0_36 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    sub_1451730b0(((void *)(v13->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0))), v1->f0x728_32);
    v14 = (struct s_14178cbf0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    v15 = ((char *)((void *)v1)) + 1760;
    v16 = (void *)(v14->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v12)) + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_438 = *(uint128_t *)v15;
    sub_145020110(((struct s_14501fd90_1 *)(v16)), &local_438, 1);
    v17 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17)   != 0) {
        v18 = 0xc2c80000;
    } else {
        v19 = *(float_u *)(g_149e2f7d0 + ((uint64_t)*(uint8_t *)&g_149e2f7dc << 2));
        *(uint128_t *)local_428 = *(uint128_t *)v15;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_428,   &v20);
        v21 = f32_sqrt(as_f32((uint32_t)v20));
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v19), v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 < v19), 0, 32), insert128(0x3f800000, as_u32(1.0f - v21 / v19), 0, 32), 0x3727c5ac), 0x3727c5ac));
        v23 = as_f32((as_u32(v22) & 0x7fffff) | 0x3f800000);
        v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v23, f32_fma(v23, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v22) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xac6b4c55,   &v25);
        v18 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)v9) + as_f32((uint32_t)v24)), 0, 32);
    }
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)this)) + 176, v18,   &v26);
    v27 = (struct s_14178cbf0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    v28 = *(uint32_u *)&g_14ab73a8c;
    v29 = *(ptr_u *)&g_14ab73aa0;
    sub_1451e3e10(((void *)(v27->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1);
    sub_1451e3e40(((void *)(v27->f0xd4_16 * v28 + *(uint64_u *)(((char *)(v29)) + (uint64_t)v27->f0x7e_8 * 0x8ad0 + 0x8ac0))), v26, 1);
    return;
}

void class_14662e9f0::sub_14178d070()
{
    uint64_t rbp;
    uint128_t v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24,
        v25, v29, v30, v31, v36, v41, v42;
    struct s_14178d070_32 *v4, *v53;
    struct s_14178d070_35 *v6;
    float v15, v23, v32, v33, v35, v40, v43, v50;
    void *v19, *v45, *v48;
    struct s_144dece10_1 *v26;
    uint16_t v27;
    uint64_t v28;
    struct s_14178d070_38 *v34;
    uint32_t v37, v46, v52;
    struct s_144dd3550_0 *v38;
    struct s_14178d070_39 *v39;
    struct s_14178d070_40 *v44;
    struct s_14178d070_41 *v47;
    struct s_14178d070_42 *v49;
    struct s_14178d070_43 *v51;
    uint8_t local_4b0[4];
    uint8_t local_4ac[4];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_468[36];
    uint8_t local_ee[38];

    if ((*(uint8_t *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 52) & 1) == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 416))) == 0) {
            v1 = 0;
        } else {
            sub_14549ce10(this->f0x1a0_64, 0x7585d45d);
            v1 = 0;
        }
    } else {
        sub_144ec37c0(&local_4a8);
        if (this->f0x1b9_8 == 0) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 416))) == 0) {
                v1 = 0;
                goto L_b4;
            }
        }
        v2 = *(uint128_t *)(((char *)((void *)this)) + 128);
        v3 = local_4a8;
        v4 = (struct s_14178d070_32 *)this->f0x40_64;
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 1744);
        v6 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(this->f0x48_64 + 16)));
        v7 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 144), v2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v_fsub32x4(v3, v2)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v13 = rcpps(v12);
        v14 = v_fmuladd32x4(v7, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
        v15 = v4->f0x730_f32;
        v16 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 304)), insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v15)), 0, 32));
        v18 = v_fsub32x4(v14, v5);
        v19 = ((char *)((void *)this)) + 160;
        v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32(rsqrtss((uint32_t)v22));
        v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32);
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v19, sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 248)), v24),   &v25);
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        sub_144dece10(local_4ac, ((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))));
        if (v26 == NULL) {
            *(uint32_u *)local_4b0 = 0xfffcffff;
        } else {
            sub_144dece10(local_4b0, v26);
        }
        v27 = *(uint16_u *)local_4ac;
        if ((uint8_t)sub_144d9d7a0(v27, *(uint16_u *)&local_4ac[2]) != 0) {
            v28 = sub_144d9d7a0(*(uint16_u *)local_4b0, *(uint16_u *)&local_4b0[2]);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v28 == 0 || *(uint16_u *)local_4b0 != v27) {
                v1 = 0;
                goto L_b27;
            }
        }
        if (*(int8_t *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 32) + 1044) < 0) {
            v29 = v_fsub32x4(v3, v5);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
            v33 = as_f32(rsqrtss(as_u32(v32)));
            v34 = (struct s_14178d070_38 *)&g_149e2ff30;
            v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v32), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32), 0, 32);
        } else {
            v34 = (struct s_14178d070_38 *)&g_149e2ff40;
            v5 = v14;
        }
        v35 = as_f32((uint32_t)v24) / *(float_u *)(((char *)((void *)v34)) + ((uint64_t)v34->f0xc_8 << 2));
        v36 = insert128(v24, as_u32(v35), 0, 32);
        if (this->f0xe0_64 == 0) {
            v1 = insert128(0x3f800000, as_u32(1.0f - f32_min_x86(v35, 1.0f)), 0, 32);
        } else {
            v1 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 192)), v36);
        }
        v37 = v6->f0x68_32;
        v38 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v37)), local_468);
        v39 = (struct s_14178d070_39 *)sub_144dd3550(v38, *(uint32_u *)local_468, 170);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v39 != NULL) {
            v40 = as_f32((uint32_t)v1) * as_f32((uint32_t)v17) * v39->f0xc_f32;
            v41 = ~insert128(v1, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v40)), 0, 32);
            if (as_f32((uint32_t)v41) > 0.0f) {
                if (this->f0x1b4_32 == -1) {
                    v42 = v39->f0x1c_32;
                    local_478 = v5;
                    this->f0x1b4_32 = (uint32_t)sub_140345e10(v6->f0x68_32, &local_478, v41, v42);
                    rbp = 0;
                } else {
                    local_488 = v5;
                    sub_140345f70(((struct s_140345f70_0 *)(local_468)), v39, &local_488);
                    *(uint32_u *)&local_468[32] = v41;
                    sub_1403460b0(((char *)((void *)this)) + 436, ((struct s_1403460b0_1 *)(local_468)));
                    rbp = 0;
                }
            }
        }
    L_b27:
        v43 = as_f32((uint32_t)v25) * as_f32((uint32_t)v17);
        if (!(v43 > 0.0f) || this->f0x1b9_8 != 1) {
            sub_14549ce10(this->f0x1a0_64, 0x7585d45d);
        } else {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 416))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_468)));
                sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v6->f0x60_64, ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 416)), local_468, 1);
                sub_144de1380(local_ee);
            }
            v44 = (struct s_14178d070_40 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 416)));
            if (v44 != NULL) {
                v45 = *(ptr_u *)&g_14ab73aa0;
                v46 = *(uint32_u *)&g_14ab73a8c;
                *(uint16_u *)(*(uint64_u *)(((char *)(v45)) + (uint64_t)v44->f0x7e_8 * 0x8ad0 + 0x8ac0) + v44->f0xd4_16 * v46 + 1574) = f32_to_i32_trunc(*(float_u *)(g_149e260f0 + ((uint64_t)*(uint8_t *)&g_149e260fc << 2)));
                v47 = (struct s_14178d070_41 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 416)));
                v48 = (void *)(v47->f0xd4_16 * v46 + *(uint64_u *)(((char *)(v45)) + (uint64_t)v47->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_498 = v14;
                sub_145020110(((struct s_14501fd90_1 *)(v48)), &local_498, 1);
                v49 = (struct s_14178d070_42 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 416)));
                v50 = as_f32((as_u32(v43) & 0x7fffff) | 0x3f800000);
                sub_144e63040(((void *)(v49->f0xd4_16 * v46 + *(uint64_u *)(((char *)(v45)) + (uint64_t)v49->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v50, f32_fma(v50, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v43) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                v51 = (struct s_14178d070_43 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 416)));
                sub_140e8a420(((void *)(v51->f0xd4_16 * v46 + *(uint64_u *)(((char *)(v45)) + (uint64_t)v51->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0.0);
            }
        }
        if ((uint8_t)rbp == 0) goto L_b5;
    }
L_b4:
    v52 = this->f0x1b4_32;
    if (v52 != -1) {
        sub_1410e06e0(v52);
        this->f0x1b4_32 = 0xffffffff;
    }
L_b5:
    v53 = (struct s_14178d070_32 *)this->f0x40_64;
    if (v53->f0xa2_16 != 0xffff) {
        sub_144ebeeb0(v53, 0x85c5af4f, v1);
    }
    return;
}
