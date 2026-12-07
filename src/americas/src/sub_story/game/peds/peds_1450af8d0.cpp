#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_1446b2920.h"
#include "americas/src/sub_story/game/peds/peds_1446fb6c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/peds/peds_145406ff0.h"
#include "americas/src/sub_story/game/physics/physics_145418bc0.h"

void sub_1450af8d0(struct s_1450af8d0_0 *a1, struct s_1450af8d0_1 *a2, struct s_1450b0730_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15)
{
    struct s_1450af8d0_32 *v1;
    uint8_t v2, v29, v32, v33, v69, v74;
    struct s_1450af8d0_33 *v3;
    struct s_1450af8d0_34 *v4;
    struct s_1450af8d0_35 *v5;
    struct s_1450af8d0_36 *v6;
    uint128_t v7, v9, v10, v11, v12, v14, v15, v16, v18, v19, v20, v23, v28, v31, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v63, v64, v65, v66, v67, v75,
        v76;
    struct s_144e40a00_0 *v8;
    struct s_1450af8d0_43 *v13, *v17;
    uint64_t v21, v25, v26, v27, v72, v73, v79;
    struct s_1450af8d0_45 *v22;
    uint32_t v24, v37, v39, v60, v62;
    struct s_1450af8d0_42 *v30;
    struct s_1450b0320_0 *v34;
    bool v35, v71;
    struct s_1450af8d0_37 *v36;
    struct s_1450af8d0_38 *v38;
    float v57, v58, v77, v78;
    struct s_1450af8d0_39 *v59;
    struct s_1450af8d0_40 *v61;
    struct s_1450af8d0_41 *v68;
    struct s_1450b0730_3 *v70;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint128_t local_198;
    uint8_t local_188[32];
    uint64_t local_168;
    uint64_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_1450af8d0_32 *)a9;
    v2 = a13;
    v3 = (struct s_1450af8d0_33 *)a8;
    v4 = (struct s_1450af8d0_34 *)a7;
    v5 = (struct s_1450af8d0_35 *)a6;
    v6 = (struct s_1450af8d0_36 *)a5;
    if (__builtin_expect(!!(((v1 == NULL) | v2) == 0), 0)) {
        v7 = sub_1406d8a90(a2->f0x9c_32);
        v8 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            local_198 = 0;
            v9 = 0;
        } else {
            sub_144e40a00(v8, &local_198);
            v9 = local_198;
        }
        if ((uint8_t)sub_140077e40(v1) != 0) {
            VCALL(v1, 71)(v1, local_188);
            v10 = v_fadd32x4(*(uint128_t *)&local_188[16], *(uint128_u *)local_188);
            v11 = cosf(v7);
            v12 = sinf(v7);
            v13 = (struct s_1450af8d0_43 *)v1->f0x20_64;
            v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
            v15 = (uint128_t)as_u32((v13->f0x44_f32 - v13->f0x34_f32) * 0.3f);
            v16 = v_fmuladd32x4(v10, u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v14, v11, 0, 4, -1, -1), v14, 0, 1, -1, 4))));
        } else {
            v17 = (struct s_1450af8d0_43 *)v1->f0x20_64;
            local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_f8, local_188);
            v18 = *(uint128_t *)(((char *)((void *)v17)) + 64);
            v19 = *(uint128_t *)local_188;
            v20 = v_fsub32x4(v18, *(uint128_u *)(((char *)((void *)v17)) + 48));
            v16 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 0, 1, 6, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v19, v18)), v19, 0, 1, 6, 3);
        }
        v21 = ((uint64_t)(sub_1450021b0(*(uint64_u *)(a7 + 1672))));
        v22 = (struct s_1450af8d0_45 *)sub_145238d70(a2->f0x9c_32);
        v23 = local_198;
        local_158 = v22->f0x58_64;
        v24 = v22->f0x60_32;
        local_b8 = v16;
        local_a8 = v23;
        v25 = (uint64_t)&local_158;
        v26 = (uint64_t)&local_a8;
        v27 = (uint64_t)&local_b8;
        v28 = v7;
    } else {
        local_1a8 = (uint64_t)a3;
        v29 = a14;
        if (v2 != 0) {
            v30 = (struct s_1450af8d0_42 *)a10;
            v31 = *(uint128_t *)(((char *)((void *)v30)) + 4640);
            v28 = v30->f0x1244_32;
            if (v29 != 0) {
                v9 = 0;
                a3 = (struct s_1450b0730_2 *)local_1a8;
                v7 = v28;
            } else {
                a3 = (struct s_1450b0730_2 *)local_1a8;
                if (a15 != 0) {
                    v9 = 0;
                    v7 = v28;
                } else {
                    v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 1568), *(uint128_u *)(((char *)((void *)v4)) + 2096));
                    v7 = v28;
                }
            }
        } else {
            local_1a0 = (uint64_t)a4;
            if (!(v5 == NULL)) {
                v34 = (struct s_1450b0320_0 *)v5->f0x11e8_64;
                if (((v34 == NULL) | a12) != 0) {
                    v32 = 0;
                    v33 = 0;
                } else {
                    v32 = (uint8_t)sub_1450b0320(v34, 0);
                    v33 = (uint8_t)sub_1450b0480(v34, 128);
                }
            } else {
                v32 = 0;
                v33 = 0;
            }
            local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_108, local_188);
            v31 = *(uint128_t *)local_188;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v28 = sub_140440d80(a2);
                v9 = 0;
                v7 = v28;
            } else {
                if ((v32 | v33) != 1) {
                    a4 = (void *)local_1a0;
                    v4 = (struct s_1450af8d0_34 *)a7;
                    v35 = (v29 | a15) != 0;
                    if (v35) {
                        v9 = 0;
                    } else {
                        v9 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v4)) + 1568), *(uint128_u *)(((char *)((void *)v4)) + 2096));
                    }
                    v3 = (struct s_1450af8d0_33 *)a8;
                    v36 = (struct s_1450af8d0_37 *)sub_144ecfea0(v6);
                    local_118 = *(uint128_t *)v36;
                    v37 = v36->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v37, 1,   &v7);
                    v38 = (struct s_1450af8d0_38 *)sub_144edcb10(v6);
                    local_128 = *(uint128_t *)v38;
                    v39 = v38->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v39, 1,   &v28);
                    if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v6)) + 8144))) != 0) {
                        v40 = *(uint128_t *)(((char *)((void *)v6)) + 0x2910);
                        v41 = v_fmul32x4(v40, v40);
                        v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                        v44 = rsqrtps(v43);
                        v45 = (uint64_t)v40;
                        v46 = v_fmul32x4(v_shuffle64x2(v45, v45, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                        v47 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), 0x3f800000)));
                        v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v49 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
                        v51 = rsqrtps(v50);
                        v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
                        v53 = v_fmul32x4(v48, v48);
                        v54 = v_fmuladd32x4(v_fmul32x4(v53, v53), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v55 = v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v54), v52, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v54, v52));
                        v28 = v_select32x4(v_shuffle64x2(v47, v47, 1, 3), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
                        a3 = (struct s_1450b0730_2 *)local_1a8;
                        goto L_b14;
                    }
                    if (v35) {
                        a3 = (struct s_1450b0730_2 *)local_1a8;
                        v7 = v28;
                        goto L_b14;
                    }
                    v56 = v_fmul32x4(v9, v9);
                    a3 = (struct s_1450b0730_2 *)local_1a8;
                    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                    v58 = as_f32(rsqrtss(as_u32(v57)));
                    if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v57), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57), 0, 32))) > 0.01f)) goto L_b14;
                    v28 = atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3));
                    goto L_b14;
                }
                v59 = (struct s_1450af8d0_39 *)sub_144e2c880(v6);
                local_138 = *(uint128_t *)v59;
                v60 = v59->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v60, 1,   &v28);
                v61 = (struct s_1450af8d0_40 *)sub_145033e90(v6);
                local_148 = *(uint128_t *)v61;
                v62 = v61->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v62, 1,   &v7);
                v63 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(v6))), a2, local_188, 2, 0);
                v64 = cosf(v28);
                v65 = sinf(v28);
                v66 = (uint32_t)v63;
                v67 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
                v9 = v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v67, v64, 0, 4, -1, -1), v67, 0, 1, -1, 4));
            }
            v4 = (struct s_1450af8d0_34 *)a7;
            a4 = (void *)local_1a0;
            a3 = (struct s_1450b0730_2 *)local_1a8;
            v3 = (struct s_1450af8d0_33 *)a8;
        }
    L_b14:
        v21 = ((uint64_t)(sub_1450021b0(v4->f0x688_64)));
        v68 = (struct s_1450af8d0_41 *)sub_145238d70(a2->f0x9c_32);
        local_168 = v68->f0x58_64;
        v24 = v68->f0x60_32;
        local_c8 = v9;
        local_d8 = v31;
        v25 = (uint64_t)&local_168;
        v26 = (uint64_t)&local_c8;
        v27 = (uint64_t)&local_d8;
    }
    *(uint32_u *)(v25 + 8) = v24;
    sub_144ee76b0(((struct s_140b03bf0_32 *)(*(uint64_u *)a4)), ((void *)(v27)), v28, v7, v26, v25, v21);
    v69 = a12;
    v70 = (struct s_1450b0730_3 *)a6;
    v71 = v1 != NULL;
    local_e8 = v9;
    sub_1450b0730(a1, a2, a3, v70, v69, ((uint64_t)(&local_e8)));
    sub_1450b0540(a1);
    sub_1450b01a0((uint16_t)a1->f0x10_32);
    v72 = sub_1450b02a0(a1->f0x8_64);
    sub_1450b01d0((uint16_t)a1->f0x10_32, (uint8_t)v72);
    sub_1450b0200((uint16_t)a1->f0x10_32, v71);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v73 = 0;
    } else {
        v73 = (__clobbered_rdx & 0xffffffffffffff00) | ((v3->f0xe48_8 & 0x40) >> 6);
    }
    v74 = a11;
    sub_1450b0230((uint16_t)a1->f0x10_32, v73);
    if (__builtin_expect(!!(v71), 0)) {
        if (v74 == 0) {
            v75 = 0xbf800000;
            sub_1450b0260((uint16_t)a1->f0x10_32, v75);
            return;
        }
    } else {
        if (v6 == NULL) {
            v75 = 0;
            sub_1450b0260((uint16_t)a1->f0x10_32, v75);
            return;
        }
        if (v74 != 0) {
            v75 = 0xbf800000;
            sub_1450b0260((uint16_t)a1->f0x10_32, v75);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144db68c0(v6->f0x1708_32) != 0), 0)) {
            v76 = v_fmul32x4(v9, v9);
            v77 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)));
            v78 = as_f32(rsqrtss(as_u32(v77)));
            if (0.01f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v77), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v78 * v78 * v77, -0.5f, 0.5f), v78, v78) * v77), 0, 32)))) {
                v75 = 0xbf800000;
                sub_1450b0260((uint16_t)a1->f0x10_32, v75);
                return;
            }
        }
        v79 = sub_144e6ea40(a2->f0x9c_32);
        if (v79 != 0) {
            if ((uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v79))))), 0x6e2a4a53) == 4096) {
                v75 = 0xbf800000;
                sub_1450b0260((uint16_t)a1->f0x10_32, v75);
                return;
            }
        }
    }
    v75 = 0;
    sub_1450b0260((uint16_t)a1->f0x10_32, v75);
    return;
}

void sub_1450b01a0(uint16_t a1)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3958) = 1;
    }
    return;
}

void sub_1450b01d0(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3960) = a2;
    }
    return;
}

void sub_1450b0200(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3973) = a2;
    }
    return;
}

void sub_1450b0230(uint16_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(uint8_t *)(((char *)(sub_144ee7160((uint16_t)v1))) + 3974) = a2;
    }
    return;
}

void sub_1450b0260(uint16_t a1, float a2)
{
    uint64_t v1;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        *(float_u *)(((char *)(sub_144ee7160((uint16_t)v1))) + 244) = a2;
    }
    return;
}

int8_t sub_1450b02a0(uint64_t a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_c;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 3) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(v1 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v2) == 0), 1)) {
        v3 = sub_144e6ea40(v2);
        if (v3 != 0) {
            sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), &local_c, 0xe3b102ab);
            if (__builtin_expect(!!(local_c == 0x454f0341), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1450b0320(struct s_1450b0320_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1401ef030(*(uint32_u *)(a1->f0x0_64 + 156), 0, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_1450b03d0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(a2 != 0), 0)) {
            if ((uint8_t)sub_1450b0480(a1, 8192) != 0) {
                return v2;
            }
        }
        if ((uint8_t)sub_1450b0480(a1, 1) == 0) {
            if ((uint8_t)sub_1450b0480(a1, 4) == 0) {
                if ((uint8_t)sub_1450b0480(a1, 2) == 0) {
                    return sub_1450b0480(a1, 4096);
                }
            }
        }
    }
    return v2;
}

int8_t sub_1450b03d0(uint32_t a1)
{
    bool v1;

    v1 = sub_1450b03f0(a1) != 0;
    return v1;
}

void *sub_1450b03f0(uint32_t a1)
{
    struct s_1450b03f0_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_1450b0430(a1) != 0), 0)) {
        v1 = (struct s_1450b03f0_32 *)sub_144dd7540(a1);
        if ((uint8_t)sub_1450b04f0(v1) != 0) {
            return (void *)v1->f0x898_64;
        }
    }
    return NULL;
}

int8_t sub_1450b0430(uint32_t a1)
{
    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 71) << 1)) == 0xffff), 1)) {
        return 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 1136) != 0;
}

int8_t sub_1450b0480(struct s_1450b0480_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(uint32_u *)&g_14abbef44;
        if (v2 == a1->f0x2788_32) {
            v3 = a1->f0x2784_32;
            if (v3 != 0) {
                v4 = v3;
                return v4 == a2;
            }
        }
        v1 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x6e2a4a53);
        a1->f0x2784_32 = v1;
        a1->f0x2788_32 = v2;
        v4 = v1;
        return v4 == a2;
    }
    return 0;
}

int32_t sub_1450b04f0(struct s_1450b04f0_0 *a1)
{
    struct s_1450b04f0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x10_8 & 0x20) != 0), 0)) {
        v1 = (struct s_1450b04f0_32 *)a1->f0x898_64;
        if (v1 != NULL) {
            v2 = sub_144eb3750(v1->f0x9c_32);
            if (v2 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                return sub_144ee72e0(v1);
            }
        }
    }
    return 0;
}

void sub_1450b0540(struct s_1450b0540_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4;
    uint32_t local_30;
    uint32_t local_2c;

    if ((a1->f0xa4_8 & 1) != 0) {
        sub_1450b0600((uint16_t)a1->f0x10_32, a1->f0xa0_32); return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v1)) + 48) != 3), 0)) {
        sub_1450b0600((uint16_t)a1->f0x10_32, 1.6f);
        sub_1450b06c0((uint16_t)a1->f0x10_32, 1.6f);
        v2 = a1->f0x10_32;
        v3 = 0x3fcccccd;
    } else {
        ((void (*)(FD_ANYARGS))sub_1450b0a40)(v1, &local_2c, &local_30,   &v4);
        sub_1450b0600((uint16_t)a1->f0x10_32, v4);
        sub_1450b06c0((uint16_t)a1->f0x10_32, local_2c);
        v2 = a1->f0x10_32;
        v3 = local_30;
    }
    sub_1450b0650(v2, v3); return;
}

void sub_1450b0600(uint16_t a1, float a2)
{
    uint64_t v1, v2;
    v256_t v3;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        v2 = ((uint64_t)(sub_144ee7160((uint16_t)v1)));
        v3 = zext256_32(as_u32(f32_max_x86(1.0f, a2)));
        *(v256_u *)(v2 + 152) = v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    return;
}

void sub_1450b0650(uint16_t a1, float a2)
{
    uint64_t v1;
    bool v2;
    struct s_1450b0650_32 *v3;
    float v4;

    v1 = sub_144ee71a0(a1);
    v2 = (int32_t)v1 < 0;
    if (__builtin_expect(!!(!v2), 0)) {
        if (!(1.0f > a2)) {
            sub_144ee7210();
            v3 = (struct s_1450b0650_32 *)sub_144ee7160((uint16_t)v1);
            v4 = a2;
            v3->f0xe4_f32 = v4;
            return;
        }
    }
    if (v2) {
        return;
    }
    sub_144ee7210();
    v3 = (struct s_1450b0650_32 *)sub_144ee7160((uint16_t)v1);
    v4 = f32_max_x86(1.0f, a2);
    v3->f0xe4_f32 = v4;
    return;
}

void sub_1450b06c0(uint16_t a1, float a2)
{
    uint64_t v1;
    bool v2;
    struct s_1450b06c0_32 *v3;
    float v4;

    v1 = sub_144ee71a0(a1);
    v2 = (int32_t)v1 < 0;
    if (__builtin_expect(!!(!v2), 0)) {
        if (!(1.0f > a2)) {
            sub_144ee7210();
            v3 = (struct s_1450b06c0_32 *)sub_144ee7160((uint16_t)v1);
            v4 = a2;
            v3->f0xe0_f32 = v4;
            return;
        }
    }
    if (v2) {
        return;
    }
    sub_144ee7210();
    v3 = (struct s_1450b06c0_32 *)sub_144ee7160((uint16_t)v1);
    v4 = f32_max_x86(1.0f, a2);
    v3->f0xe0_f32 = v4;
    return;
}

void sub_1450b0730(struct s_1450b0730_0 *a1, struct s_1450b0730_1 *a2, struct s_1450b0730_2 *a3, struct s_1450b0730_3 *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_1450b0730_32 *v4;
    float v22;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    if (a4 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)a4->f0x11e8_64;
    }
    local_68 = 0;
    local_58 = 0;
    local_78 = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a3 == NULL) {
            v3 = 0;
            sub_1450b09a0((uint16_t)a1->f0x10_32, &local_58, v3);
            return;
        }
        v4 = (struct s_1450b0730_32 *)sub_144da6540(a3->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
            sub_1450b09a0((uint16_t)a1->f0x10_32, &local_58, v3);
            return;
        }
        if ((uint8_t)sub_1446b2920(((struct s_14003aff0_32 *)(v4->f0xb00_64)), &local_58, &local_68, &local_78, a2->f0x9c_32) == 0) {
            v3 = 0;
            sub_1450b09a0((uint16_t)a1->f0x10_32, &local_58, v3);
            return;
        }
    } else {
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v3 = 0;
            sub_1450b09a0((uint16_t)a1->f0x10_32, &local_58, v3);
            return;
        }
        if ((uint8_t)sub_1450b09f0(v2, &local_58, &local_68) == 0) {
            v3 = 0;
            sub_1450b09a0((uint16_t)a1->f0x10_32, &local_58, v3);
            return;
        }
        local_78 = *(uint128_t *)a6;
    }
    v6 = local_68;
    v5 = local_78;
    v7 = v_fmul32x4(v5, v5);
    v8 = v_fmul32x4(v6, v6);
    v9 = v_fmul32x4(v6, v5);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = rsqrtps(v12);
    v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15);
    v17 = rsqrtps(v16);
    v18 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v16);
    v19 = v_fmul32x4(v14, v14);
    v20 = v_fmuladd32x4(v_fmul32x4(v19, v19), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v21 = v_select32x4(v14, v_fmuladd32x4(v_fneg32x4(v20), v18, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v20, v18)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v22 = as_f32((uint32_t)v21) * 1.9098593f;
    v3 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v22)), 0, 32));
    sub_1450b09a0((uint16_t)a1->f0x10_32, &local_58, v3);
    return;
}

void sub_1450b09a0(uint16_t a1, void *a2, float a3)
{
    uint64_t v1;
    struct s_1450b09a0_32 *v2;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 >= 0) {
        sub_144ee7210();
        v2 = (struct s_1450b09a0_32 *)sub_144ee7160((uint16_t)v1);
        *(uint128_t *)(((char *)((void *)v2)) + 112) = *(uint128_t *)a2;
        v2->f0x104_32 = as_u32(a3);
    }
    return;
}

int8_t sub_1450b09f0(void *a1, void *a2, void *a3)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 0x2830;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0), 0)) {
        v2 = ((char *)(a1)) + 0x2840;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
            *(uint128_t *)a2 = *(uint128_t *)v1;
            *(uint128_t *)a3 = *(uint128_t *)v2;
            return 1;
        }
    }
    return 0;
}

void sub_1450b0a40(struct s_1450b0a40_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6;
    struct s_1450b0a40_32 *v2;
    struct s_1450b0a40_33 *v3;
    uint8_t v4;
    struct s_1450b0a40_36 *v5;
    void *v7;
    uint64_t v8;
    struct s_1450b0a40_35 *v9;
    uint8_t local_e8[92];

    *(uint32_u *)a2 = 0x3fd9999a;
    *(uint32_u *)a3 = 0x4019999a;
    v1 = a1->f0x9c_32;
    v2 = (struct s_1450b0a40_32 *)sub_144dd79f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1450b0a40_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_e8))->ctor_5();
    if ((uint8_t)sub_145156580(v3->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x2760_8, *(uint32_u *)&local_e8[64], *(uint32_u *)&local_e8[88]) == 0) {
        return;
    }
    if (__builtin_expect(!!((v2->f0x15_8 & 1) != 0), 1)) {
        v4 = 1;
    } else if ((uint8_t)sub_1450b0d00(((struct s_1400016d0_33 *)(v3->f0x2c0_64)), ((struct s_1405aedd0_32 *)(v3->f0x2c8_64))) != 0) {
        v4 = as_f32((uint32_t)sub_145418bc0((uint8_t)v3->f0x2dc_32, v3->f0x4d8_32)) >= 0.0f;
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450b03d0(v1) != 0), 0)) {
        *(uint32_u *)a3 = 0x3fcccccd;
        v5 = (struct s_1450b0a40_36 *)sub_144fa1860(a1->f0x9c_32);
        if (v5 == NULL || (v5->f0xe48_8 & 0x40) == 0) {
            *(uint32_u *)a2 = 0x3f99999a;
        } else {
            *(uint32_u *)a2 = 0x40000000;
        }
    } else {
        v6 = *(uint32_u *)(a1->f0x20_64 + 612);
        if (__builtin_expect(!!((v2->f0x10_8 & 4) != 0), 1)) {
            if ((uint8_t)sub_144ead9e0(v6) == 0) {
                *(uint32_u *)a3 = 0x3f99999a;
                *(uint32_u *)a2 = 0x3f99999a;
                return;
            }
        }
        if ((uint8_t)sub_144ead9e0(v6) != 0) {
            if (v3->f0x287_8 != 1) {
                if (sub_144d9f7c0(v1) != 0) {
                    v7 = ((char *)((void *)v3)) + 0x28b0;
                    if (as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(v7)), a1, local_e8, 0, 0)) > 1.501f) {
                        if (v4 == 0) goto L_b13;
                        *(uint32_u *)a3 = 0x3fcccccd;
                        return;
                    }
                }
                v8 = sub_145406ff0(v2->f0x8_64, v2->f0x1600_8);
                if (v4 != 0) {
                    *(uint32_u *)a3 = 0x3fcccccd;
                    if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
                        return;
                    }
                    *(uint32_u *)a2 = 0x3f99999a;
                    return;
                }
            L_b13:
                v9 = (struct s_1450b0a40_35 *)v2->f0x13b0_64;
                if (v9 == NULL) {
                    return;
                }
                if ((int32_t)v9->f0x14_32 < 1) {
                    return;
                }
                return;
            }
            return;
        }
        *(uint32_u *)a3 = 0x3fcccccd;
    }
    return;
}

int8_t sub_1450b0d00(struct s_1450b0d00_0 *a1, struct s_1450b0d00_1 *a2)
{
    struct s_1450b0d00_32 *v1;
    uint8_t v2;
    struct s_1450b0d00_33 *v3;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_1450b0d00_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_144ead9e0(v1->f0x264_32) == 0), 0)) {
        if ((uint8_t)sub_1452654d0(v1) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eda060(a1->f0x9c_32) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1450b0d00_33 *)a2->f0x11e8_64;
        if (__builtin_expect(!!(v3 == NULL || (v3->f0x28e2_8 & 4) == 0), 1)) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    return v2;
}
