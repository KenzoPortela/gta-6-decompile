#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446d0380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7be0.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_141091720.h"
#include "americas/src/sub_story/game/peds/peds_1412e6d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14197c930.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/streaming/streaming_142551a20.h"
#include "americas/src/sub_story/game/weapons/weapons_14420ee70.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_1446d0380(struct s_1446d0380_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1446d0380_32 *v2;
    void *v6, *v7;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56668;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = v6 + v3 * v2->f0x8_32;
                local_18 = *(uint128_t *)((void *)a1 + 32);
                sub_1446d0420(v7, a1->f0x8_64, a1->f0x10_64, a1->f0x18_8, &local_18);
            }
        }
    }
    return;
}

void sub_1446d0400(struct s_1446d0400_0 *a1, struct s_1446d0400_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
        a1->f0x28_64 = a2->f0x28_64;
    }
    return;
}

void sub_1446d0420(struct s_1446d0420_0 *a1, struct s_1446d0420_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5)
{
    uint32_t v1, v9, v10, v17, v18, v22, v24, v25, v33, v40, v88, v89;
    struct s_1446d0420_32 *v2;
    struct s_1446d0420_33 *v3;
    struct s_140394a80_0 *v4;
    struct s_1446d0420_34 *v5;
    void *v6, *v7, *v14, *v34, *v61, *v80;
    uint64_t v8, v12, v15, v19, v20, v21, v26, v49, v56, v79, v84, v85, v86, v87;
    int32_t v11, v53;
    uint8_t v13, v50, v51, v55, v60, v82;
    struct s_1446d0420_35 *v16;
    struct s_1446d0420_37 *v23;
    uint128_t v27, v28, v29, v36, v38, v39, v41, v42, v43, v46, v47, v48, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78;
    struct s_1446d0420_38 *v30;
    struct s_1446d0420_39 *v31;
    struct s_1405fda70_0 *v32;
    struct s_1405fda70_1 *v35;
    float v37, v44, v45;
    struct s_1446d0420_40 *v52;
    struct s_1446d0420_41 *v54;
    bool v57;
    struct s_1446d0420_46 *v58;
    struct s_1446d0420_48 *v59;
    struct s_1446d0420_44 *v81;
    struct s_1446d0420_45 *v83;
    struct s_1446d0420_51 *v90;
    struct s_1446d0420_52 *v91;
    struct s_1446d0420_53 *v92, *v93;
    struct s_142551a20_0 *v94;
    uint8_t local_278[128];
    uint8_t local_1f8[64];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_140[24];
    uint8_t local_128[60];

    v1 = a2->f0x9c_32;
    *(uint64_u *)&local_278[104] = a3;
    v2 = (struct s_1446d0420_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1446d0420_33 *)v2->f0x898_64;
    if (((v3 == NULL) | ((v2->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v4 = (struct s_140394a80_0 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1446d0420_34 *)sub_1451cada0(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)sub_140b26a60(v5->f0x1420_64, v5->f0x14c0_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)a5;
    *(uint8_t *)&local_278[79] = a4;
    *(ptr_u *)&local_278[88] = v6;
    local_158 = *(uint128_t *)v7;
    VCALL(v6, 32)(v6, &local_158);
    *(uint32_u *)&local_128[56] = 0;
    v8 = sub_1450e1d80((void *)v4 + 64, a2);
    v9 = v5->f0x14c0_32;
    *(uint32_u *)&local_278[100] = v9;
    sub_141091720(v3, v9, (uint32_t)v8, local_128);
    v10 = v3->f0x9c_32;
    v11 = *(uint32_u *)&local_128[56];
    *(ptr_u *)&local_278[112] = v3;
    v12 = sub_144e24610(v10, 65);
    v13 = 1;
    *(uint8_t *)&local_278[78] = v12;
    *(uint64_u *)&local_278[120] = v11;
    *(ptr_u *)&local_278[80] = a1;
    if (v11 < 1) {
        v14 = *(ptr_u *)&local_278[88];
    } else {
        v15 = 0;
        v14 = *(ptr_u *)&local_278[88];
        do {
            v16 = *(ptr_u *)(local_278 + (v15 << 3) + 336);
            if (v16 == NULL) goto continue_b21;
            v16->f0x8_8 = v16->f0x8_8 | 2;
            v17 = *(uint32_u *)(sub_140394a60(v4, a2) + 52) & 0x1000;
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
                v18 = a1->f0x1d0_32;
                local_198 = *(uint128_t *)a5;
                v19 = (uint64_t)&local_198;
                v20 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v18 == 0);
                v21 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v18 == 4);
            } else if (v17 == 0) {
                v22 = a1->f0x1d0_32;
                local_198 = *(uint128_t *)a5;
                v19 = (uint64_t)&local_198;
                v20 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v22 == 0);
                v21 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v22 == 4);
            } else {
                v23 = (struct s_1446d0420_37 *)sub_144fca250(sub_145073c10());
                if (v23 == NULL) {
                    v24 = a1->f0x1d0_32;
                    local_198 = *(uint128_t *)a5;
                    v19 = (uint64_t)&local_198;
                    v20 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v24 == 0);
                    v21 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v24 == 4);
                } else if (sub_14250dee0(v14) == 0) {
                    v25 = a1->f0x1d0_32;
                    local_198 = *(uint128_t *)a5;
                    v19 = (uint64_t)&local_198;
                    v20 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v25 == 0);
                    v21 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v25 == 4);
                } else {
                    v26 = (v23->f0x29c_8 & 2) != 0 ? (uint64_t)v23 + 208 : (uint64_t)v23 + 32;
                    v27 = *(uint128_t *)(v26 + 48);
                    v28 = *(uint128_t *)(v26 + 16);
                    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v30 = (struct s_1446d0420_38 *)sub_14250dee0(v14);
                    v31 = (struct s_1446d0420_39 *)v30->f0x28_64;
                    if (v31 == NULL) {
                        v32 = NULL;
                    } else {
                        v32 = (struct s_1405fda70_0 *)v31->f0x28_64;
                    }
                    v33 = v30->f0x14_32;
                    v34 = (void *)v30->f0x348_64;
                    if (v34 == NULL) {
                        v35 = NULL;
                    } else {
                        v35 = (struct s_1405fda70_1 *)VCALL(v34, 11)(v34);
                    }
                    v36 = sub_1405fda70(v32, v35, v33);
                    sub_1405fd8f0(local_140, 0xd3fa20dc);
                    *(uint64_u *)&local_1f8[8] = 0xe4df46d58451f94f;
                    *(uint8_t *)&local_1f8[16] = 0;
                    *(ptr_u *)local_1f8 = (void *)&g_1466ceab0;
                    *(uint32_u *)&local_1f8[32] = 0;
                    if ((uint8_t)sub_145334830(v30, local_140, local_1f8) != 0) {
                        v37 = *(float_u *)&local_1f8[32];
                    } else {
                        v37 = 1.0f;
                    }
                    a1 = *(ptr_u *)&local_278[80];
                    v14 = *(ptr_u *)&local_278[88];
                    v38 = (uint128_t)as_u32(v37 * as_f32((uint32_t)v36));
                    v39 = *(uint128_t *)a5;
                    v40 = a1->f0x1d0_32;
                    v41 = v_fadd32x4(v39, v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v27))));
                    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                    v45 = as_f32(rsqrtss(as_u32(v44)));
                    v46 = (uint128_t)as_u32(0.02f * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44)));
                    local_188 = v_fmuladd32x4(v28, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v39);
                    v19 = (uint64_t)&local_188;
                    v20 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v40 == 0);
                    v21 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v40 == 4);
                }
            }
            sub_1412e6d20(v16, v19, v20, v21);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 23))(v16)   == 0) {
                if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
                    v13 = *(uint64_u *)&local_278[112] == *(uint64_u *)&local_278[104] ? 0 : (uint32_t)v13;
                    goto continue_b21;
                }
            } else {
                v16->f0x142_8 = 1;
            }
            if (((v16->f0x120_8 | *(uint8_t *)&local_278[78]) & 1) != 0) {
                v13 = *(uint64_u *)&local_278[112] == *(uint64_u *)&local_278[104] ? 0 : (uint32_t)v13;
            } else {
                v47 = a1->f0x1ec_32;
                v48 = *(uint128_t *)((void *)v16 + 80);
                local_1b8 = *(uint128_t *)((void *)v16 + 112);
                local_1a8 = v48;
                v49 = sub_14250b300(&local_1a8, &local_1b8, v47);
                v50 = (uint8_t)v49 & v13;
                v13 = *(uint64_u *)&local_278[112] == *(uint64_u *)&local_278[104] ? 0 : (uint32_t)v50;
            }
        continue_b21:
            v15 = v15 + 1;
        } while (*(uint64_u *)&local_278[120] != v15);
    }
    v51 = v13 ^ 1;
    a1->f0x11c_8 = (*(int32_u *)&local_278[120] > 0) & v51;
    v52 = (struct s_1446d0420_40 *)sub_145073c10();
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        v53 = *(uint32_u *)&local_278[100];
        v54 = *(ptr_u *)&local_278[112];
        v55 = 0;
    } else {
        v56 = sub_140ba41f0(v52);
        v54 = *(ptr_u *)&local_278[112];
        v53 = *(uint32_u *)&local_278[100];
        if ((uint8_t)v56 == 0) {
            v55 = 0;
        } else {
            v55 = (uint8_t)sub_14420ee70(v52->f0x910_64);
        }
    }
    v57 = v53 > -1;
    if (*(uint32_u *)(*(uint64_u *)&local_278[80] + 464) == 0) {
        v58 = (struct s_1446d0420_46 *)VCALL(v14, 25)(v14);
        if (v58 != NULL && *(uint64_u *)&local_278[104] == 0 && (*(uint32_u *)(v58->f0x10_64 + 848) & 0x8000000) != 0) {
            v59 = *(ptr_u *)&local_278[80];
            *(uint128_t *)local_1f8 = 0;
            if ((uint8_t)sub_1446d0e10(*(uint32_u *)(v59->f0x10_64 + 156), v59->f0x1d0_32, local_1f8) != 0) {
                local_168 = *(uint128_t *)local_1f8;
                VCALL(v14, 38)(v14, &local_168);
            }
        }
    }
    if (*(uint32_u *)&local_278[120] != 0) {
        v60 = 0;
    } else if (v54->f0xfa_8 != 1) {
        v60 = 0;
    } else if ((uint8_t)sub_144e238f0(a2->f0x9c_32) == 0) {
        VCALL(v54, 29)(v54, 0, local_1f8);
        v61 = (void *)a5;
        v62 = *(uint128_t *)&local_1f8[16];
        v63 = v_fsub32x4(*(uint128_t *)v61, *(uint128_u *)&local_1f8[48]);
        v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
        v67 = v_shuffle32x4(v_fmul32x4(v62, v63), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v70 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
        v71 = rsqrtps(v70);
        v72 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v74 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v73);
        v75 = rsqrtps(v74);
        v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v74) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v74);
        v77 = v_fmul32x4(v72, v72);
        v78 = v_fmuladd32x4(v_fmul32x4(v77, v77), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v60 = as_f32((uint32_t)v_select32x4(v72, v_fmuladd32x4(v_fneg32x4(v78), v76, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v76, v78))) > 0.7853982f;
        v14 = *(ptr_u *)&local_278[88];
    } else {
        v60 = 0;
    }
    if (v60 != 0) {
        return;
    }
    if ((*(uint8_t *)&local_278[79] & v13 & (v57 & ~v55)) != 1) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)&local_278[80] + 464) == 0) {
        *(uint128_t *)a5 = 0;
    } else {
        v79 = sub_144edb7b0(a2->f0x9c_32);
        if (v79 == 0) {
            return;
        }
        v80 = (void *)(v79 + 6016);
        v81 = (struct s_1446d0420_44 *)sub_144fe39f0(v54->f0x9c_32);
        v82 = 1;
        if (v81 != NULL) {
            v83 = (struct s_1446d0420_45 *)sub_1451a56d0(v81->f0x78_64);
            if (v83 != NULL) {
                v82 = (v83->f0xd0_32 & 0x7ff) != 483;
            }
        }
        v84 = sub_1404e9140(v80, 1);
        if ((*(uint8_t *)&local_278[78] | (uint8_t)v84) != 1) {
            return;
        }
        if ((uint8_t)sub_1404e9070(v80) == 0) {
            return;
        }
        if ((uint8_t)sub_1449b7230(v14, *(uint64_u *)&local_278[104], v82, __noarg) == 0) {
            return;
        }
    }
    v85 = *(uint64_u *)&local_278[104];
    local_178 = *(uint128_t *)a5;
    VCALL(v14, 24)(v14, a2, &local_178, v85, v51 & 1, 0, 0, 0);
    *(uint16_u *)(*(uint64_u *)&local_278[80] + 281) = 257;
    v86 = sub_1450e1ce0(v54->f0x9c_32, a2, 1, 0, 0);
    v87 = sub_145305050(v54, (uint32_t)v86);
    v88 = a2->f0x9c_32;
    if ((uint8_t)v87 == 0) {
        v89 = v88;
    } else {
        v90 = (struct s_1446d0420_51 *)sub_144e371c0(v88);
        if (v90 == NULL) {
            v89 = v88;
        } else {
            v90->f0x62_8 = 1;
            v89 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144da28f0(v89) == 0) {
        return;
    }
    v91 = (struct s_1446d0420_52 *)sub_144f3a1d0(v89);
    if (v91 == NULL) {
        return;
    }
    v92 = (struct s_1446d0420_53 *)sub_144f3f430(v91->f0x1420_64, v91->f0x14c0_32);
    if (v92 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v92, 8))(v92)   != 8) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14)   != 9 || (int32_t)v92->f0x78_32 < 1) {
            return;
        }
        v92 = (struct s_1446d0420_53 *)v92->f0x40_64;
        if (v92 == NULL) {
            return;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v92, 8))(v92)   != 8) {
            return;
        }
    }
    v93 = (struct s_1446d0420_53 *)v92->f0x40_64;
    if (v93 != NULL) {
        sub_14197c930(a2, v93);
        v94 = (struct s_142551a20_0 *)v93->f0xbb0_64;
        if (v94 != NULL) {
            sub_142551a20(v94);
            sub_14504f5d0(v94);
        }
    }
    return;
}

int8_t sub_1446d0e10(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1446d0e10_32 *v1;
    struct s_1446d0e10_33 *v2;
    struct s_1446d0e10_34 *v3;
    int32_t v4;
    struct s_1446d0e10_36 *v5;
    struct s_1446d0e10_39 *v6;
    struct s_1446d0e10_37 *v7;
    void *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v30,
        v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54;
    float v25, v26, v55, v56;
    struct s_1446d0e10_38 *v27;
    uint8_t v29;
    uint32_t v33;
    uint8_t local_208[16];
    uint8_t local_1f8[32];
    uint8_t local_1d8[128];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[20];

    v1 = (struct s_1446d0e10_32 *)sub_144dd7540(a1);
    if (v1 == NULL || (v1->f0x10_8 & 0x20) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1446d0e10_33 *)v1->f0x898_64;
    }
    if (a2 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return 0;
    }
    v3 = (struct s_1446d0e10_34 *)sub_14515d910(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x94_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = *(ptr_u *)v3->f0x98_64;
    if ((uint8_t)sub_144fbcfc0(v5->f0xa0_32, v5->f0x110_64, 0) == 0) {
        if (v4 == 1) {
            return 0;
        }
        v6 = *(ptr_u *)(v3->f0x98_64 + 8);
        if ((uint8_t)sub_144fbcfc0(v6->f0xa0_32, v6->f0x110_64, 0) == 0) {
            return 0;
        }
    }
    v7 = (struct s_1446d0e10_37 *)sub_144dd1230(v2->f0x9c_32);
    if (v7 != NULL && (v7->f0x10_8 & 1) != 0) {
        return 0;
    }
    v8 = (void *)v2 + 112;
    local_138 = *(uint128_t *)v8;
    sub_144dc3790(&local_138, &local_108);
    VCALL(v2, 71)(v2, local_f8);
    v9 = *(uint128_t *)((void *)v2 + 80);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (uint128_t)as_u32((*(float_u *)&local_f8[16] - *(float_u *)local_f8) * 0.5f);
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v9);
    v16 = v_fmul32x4(v15, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v17 = v_fadd32x4(v16, local_108);
    v18 = v_shuffle64x2(v17, v17, 1, 2);
    *(uint128_t *)local_118 = v17;
    *(float_u *)&local_118[8] = as_f32((uint32_t)v18) + 0.2f;
    v19 = *(uint128_t *)local_118;
    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[40] = 0xffff;
    v20 = v_fmuladd32x4(v15, u128(0x41c8000041c80000, 0x41c8000041c80000), v19);
    local_128 = v20;
    if ((uint8_t)sub_1446d14a0(v2, local_118, &local_128, local_1d8, 1) == 0) {
        v21 = 0x41c80000;
    } else {
        v22 = v_fsub32x4(*(uint128_t *)local_1d8, v19);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
        if (sub_14540d1f0(*(uint32_u *)&local_1d8[32]) != 0) {
            v27 = (struct s_1446d0e10_38 *)sub_14540d1f0(*(uint32_u *)&local_1d8[32]);
            if (v27->f0x30_8 == 2) {
                v28 = *(uint128_t *)local_1d8;
                v29 = 0;
                goto L_b29;
            }
        }
        if (0.3f >= *(float_u *)&local_1d8[24]) {
            return 0;
        }
        v20 = *(uint128_t *)local_1d8;
    }
    *(uint128_t *)&local_1f8[16] = v18;
    v30 = v_shuffle64x2(v20, v20, 1, 2);
    v31 = v_shuffle32x4(v20, insert128(v30, as_u32(as_f32((uint32_t)v30) + 5.0f), 0, 32), 0, 1, 4, 3);
    *(uint128_t *)local_208 = v_fmuladd32x4(v15, 0, v31);
    *(uint128_t *)local_1f8 = *(uint128_t *)local_208;
    *(float_u *)&local_1f8[8] = *(float_u *)&local_1f8[8] + -15.0f;
    if ((uint8_t)sub_1446d14a0(v2, local_208, local_1f8, local_1d8, 0) == 0) {
        return 0;
    }
    *(uint128_t *)&local_1d8[112] = v19;
    *(uint128_t *)&local_1d8[64] = v17;
    *(uint128_t *)&local_1d8[80] = v21;
    *(uint128_t *)&local_1d8[96] = v16;
    v32 = *(uint128_t *)local_1d8;
    v33 = 1;
    v34 = v_shuffle32x4(v32, (uint128_t)as_u32(*(float_u *)&local_1d8[8] + 0.225f), 0, 1, 4, 3);
    for (;;) {
        v35 = (uint128_t)as_u32((float)(int32_t)v33 * 1.25f);
        *(uint128_t *)local_208 = v_fmuladd32x4(v15, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v31);
        *(uint128_t *)local_1f8 = *(uint128_t *)local_208;
        *(float_u *)&local_1f8[8] = -15.0f + *(float_u *)&local_1f8[8];
        v27 = (struct s_1446d0e10_38 *)sub_1446d14a0(v2, local_208, local_1f8, local_1d8, 0);
        if ((uint8_t)(uint64_t)v27 != 0) {
            v36 = *(uint128_t *)local_1d8;
            v37 = v_fsub32x4(v36, v32);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
            if (!(as_f32((uint32_t)v_shuffle32x4(v42, v42, 2, 3, 4, 5) & 0x7fffffff) > 0.5f)) goto continue_1446d128c;
        }
        if (v33 >= 2) break;
        return 0;
    continue_1446d128c:
        v34 = v_fadd32x4(v34, v_shuffle32x4(v36, insert128(0x3e666666, as_u32(0.225f + as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2))), 0, 32), 0, 1, 4, 3));
        if (v33 == 7) {
            v33 = 8;
            break;
        }
        v33 = v33 + 1;
        v32 = v36;
    }
    v43 = (uint128_t)as_u32((float)(int32_t)v33);
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = rcpps(v44);
    v18 = *(uint128_t *)&local_1f8[16];
    v17 = *(uint128_t *)&local_1d8[64];
    v28 = v_fmul32x4(v34, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
    v16 = *(uint128_t *)&local_1d8[96];
    v29 = 1;
    v21 = *(uint128_t *)&local_1d8[80];
    v19 = *(uint128_t *)&local_1d8[112];
L_b29:
    *(uint128_t *)local_208 = v17;
    *(float_u *)&local_208[8] = as_f32((uint32_t)v18) + -0.05f;
    v46 = v_fsub32x4(v28, *(uint128_u *)local_208);
    v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = rsqrtps(v49);
    v51 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
    *(uint128_t *)a3 = v51;
    local_148 = *(uint128_t *)v8;
    sub_144dc3790(&local_148, local_1f8);
    local_158 = v_fmuladd32x4(v51, u128(0x41c8000041c80000, 0x41c8000041c80000), v_fadd32x4(v16, *(uint128_u *)local_1f8));
    if (v29 != 0) {
        v27 = (struct s_1446d0e10_38 *)sub_1446d14a0(v2, local_208, &local_158, local_1d8, 0);
        if ((uint8_t)(uint64_t)v27 != 0) {
            v52 = v_fsub32x4(*(uint128_t *)local_1d8, v19);
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
            v56 = as_f32(rsqrtss(as_u32(v55)));
            if (!(as_f32((uint32_t)v21) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32))))) {
                return 1;
            }
            return 0;
        }
    }
    return 1;
}

int32_t sub_1446d14a0(struct s_1400d0320_1 *a1, void *a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2, v12, v13;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v1 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_da0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_da0[1024];
        v4 = *(v256_u *)&local_da0[1101];
        v5 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v6 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v4;
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1024] = v3;
        v7 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v6;
        v8 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v7;
        *(v256_u *)&local_438[48] = v8;
    }
    *(uint64_u *)local_dc8 = a4;
    *(ptr_u *)local_8d8 = local_438;
    *(uint128_u *)&local_dc8[8] = 0;
    *(uint64_u *)&local_dc8[24] = 0x1ffffffff;
    *(uint32_u *)&local_dc8[32] = 0;
    *(uint8_t *)&local_dc8[36] = 0;
    *(ptr_u *)&local_438[376] = local_dc8;
    sub_144f65500(local_438, a4, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_dc8;
    v9 = *(uint128_t *)a2;
    v10 = *(uint128_t *)a3;
    v11 = (void *)sub_144febb80(local_8d8);
    local_de8 = v10;
    local_dd8 = v9;
    sub_1451ae4b0(v11, &local_dd8, &local_de8);
    sub_144f64030(local_8d8, a1, 0);
    *(uint64_u *)&local_8b0[1096] = (uint64_t)((uint32_t)a5 << 5) | 4;
    v12 = sub_1400d0610(local_8d8, 0);
    sub_144e510e0(local_dc8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v13 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v13 && v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v12;
}
