#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c11a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_140324e60.h"
#include "americas/src/sub_story/game/system/system_140324e80.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e00.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_14662d010::vf2()
{
    sub_140c11a30(this); return;
}

void sub_140c11a30(struct class_14662d010 *a1)
{
    struct s_140c11a30_32 *v1;
    struct s_140c11a30_33 *v2;
    struct s_144e40a00_0 *v3;
    uint32_t v4, v44, v49, v51, v66, v82, v85;
    struct s_144e40a00_0 *v5;
    void *v6, *v78, *v86, *v89;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v20, v21, v22, v23, v25, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v52, v53, v54, v57, v60, v61, v62, v63, v64, v65, v67, v68,
        v69, v70, v71, v72, v73, v80;
    float v14, v15, v16, v17, v18, v19, v24, v42, v43, v55, v56;
    struct s_140c11a30_39 *v26;
    uint8_t v27, v77, v79;
    uint64_t v45, v46, v47, v48, v50, v58, v59, v74, v75, v81, v83;
    struct s_140c11a30_35 *v76;
    struct s_140c11a30_37 *v84;
    struct s_140c11a30_38 *v87;
    struct s_1404a78e0_0 *v88;
    struct s_140c11a30_41 *v90;
    uint8_t local_514[7];
    uint32_t local_50c;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[32];
    uint8_t local_488[72];
    uint8_t local_440[818];
    uint8_t local_10e[30];

    v1 = (struct s_140c11a30_32 *)a1->f0x40_64;
    if ((v1->f0x680_8 & 8) != 0) {
        return;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v2 == NULL) {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
    v4 = *(uint32_u *)(sub_144da3240(v1) + 156);
    v5 = (struct s_144e40a00_0 *)sub_1450bb780(v4);
    if (v3 == NULL || v5 == NULL) {
        return;
    }
    local_4e8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_4e8, &local_4b8);
    local_4f8 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_4f8, &local_4c8);
    v6 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    VCALL(v6, 39)(v6, &local_508);
    sub_144e40a00(v5, local_488);
    v7 = local_4c8;
    v8 = local_4b8;
    v9 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_488, v7);
    v10 = v_fsub32x4(v8, v9);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    if ((!(225.0f >= as_f32((uint32_t)v13)) | ((int32_t)((uint32_t)v13 & 0x7fffffff) > 2139095039)) == 0) {
        v14 = f32_sqrt(as_f32((uint32_t)v13));
        v15 = v14 - a1->f0x68_f32;
        if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 > (float)(int64_t)(uint64_t)a1->f0x70_32 + 2000.0f) {
            if (a1->f0x74_8 == 1) {
                v16 = a1->f0x6c_f32;
                if (v16 != 0.0f) {
                    v17 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
                    if (5.0f > f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) {
                        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f), 0xbf800000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                        v19 = as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), 0xbf800000, ~insert128(v13, (uint32_t)-(int32_t)(v15 == 0.0f), 0, 32) & 0x3f800000));
                        if (v18 != v19) {
                            sub_144e40a00(v3, local_488);
                            sub_144e40a00(v5, &local_4d8);
                            v20 = v_fsub32x4(*(uint128_t *)local_488, local_4d8);
                            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                            v24 = as_f32(rsqrtss((uint32_t)v23));
                            v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32);
                            if (as_f32((uint32_t)v25) > 1.0f) {
                                if (as_f32((uint32_t)v25) >= 40.0f) {
                                    v26 = (struct s_140c11a30_39 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                                    if ((uint8_t)sub_14506c830(v26->f0x30_8, v26->f0x9c_32, 0) == 0) {
                                        v27 = 0;
                                    } else {
                                        v28 = v_fsub32x4(v7, local_508);
                                        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                        v32 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31) & v_fmul32x4(v_fmul32x4(v28, u128(0x447a0000447a0000, 0x447a0000447a0000)), rsqrtps(v31));
                                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                        v34 = v_shuffle32x4(v_fmul32x4(v10, v32), 0, 0, 1, 2, 7);
                                        v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                        v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                                        v38 = rcpps(v37);
                                        v39 = v_fsub32x4(v_fmuladd32x4(v32, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v37) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9), v8);
                                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                                        v43 = as_f32(rsqrtss(as_u32(v42)));
                                        v27 = 5.0f >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * v42, 0.5f), v43, v43) * v42));
                                    }
                                } else {
                                    v27 = 0;
                                }
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                                *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 0x80;
                                v44 = *(uint32_u *)&local_488[68];
                                if (v44 != 0) {
                                    v45 = (uint64_t)v44 << 3;
                                    v46 = (uint64_t)local_440;
                                    v47 = v45;
                                    for (;;) {
                                        if (*(uint32_u *)v46 == 0xca2a352a) {
                                            *(uint32_u *)(v46 + 4) = v25;
                                            goto L_b26;
                                        }
                                        v46 = v46 + 8;
                                        v48 = v47 - 8;
                                        if (v47 == 8) break;
                                        v47 = v48;
                                    }
                                }
                                sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xca2a352a, v25, 1);
                                v49 = *(uint32_u *)&local_488[68];
                                if (v49 == 0) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xfd686cc4, v14, 1);
                                    goto L_b30;
                                }
                                v45 = (uint64_t)v49 << 3;
                            L_b26:
                                v50 = (uint64_t)local_440;
                                while (*(uint32_u *)v50 != 0xfd686cc4) {
                                    if (v45 == 8) {
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xfd686cc4, v14, 1);
                                        goto L_b30;
                                    }
                                    v50 = v50 + 8;
                                    v45 = v45 - 8;
                                }
                                *(float_u *)(v50 + 4) = v14;
                            L_b30:
                                class_1462e6510__vf70((struct class_1462e6510 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))), local_4a8);
                                v51 = *(uint32_u *)&local_488[68];
                                v52 = v_fsub32x4(*(uint128_t *)&local_4a8[16], *(uint128_u *)local_4a8);
                                v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                                v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                                v56 = as_f32(rsqrtss(as_u32(v55)));
                                v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v55), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55), 0, 32);
                                if (v51 == 0) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x49613f52, v57, 1);
                                } else {
                                    v58 = (uint64_t)local_440;
                                    v59 = (uint64_t)v51 << 3;
                                    while (*(uint32_u *)v58 != 0x49613f52) {
                                        if (v59 == 8) {
                                            sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x49613f52, v57, 1);
                                            goto L_b35;
                                        }
                                        v58 = v58 + 8;
                                        v59 = v59 - 8;
                                    }
                                    *(uint32_u *)(v58 + 4) = v57;
                                }
                            L_b35:
                                v60 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = rsqrtps(v63);
                                v65 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 80);
                                v66 = *(uint32_u *)&local_488[68];
                                v67 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                v70 = rsqrtps(v69);
                                v71 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v_fmul32x4(v60, v65)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70)), 0, 0, 1, 2, 7);
                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                if (v66 == 0) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x4be8ee7, v73, 1);
                                } else {
                                    v74 = (uint64_t)local_440;
                                    v75 = (uint64_t)v66 << 3;
                                    while (*(uint32_u *)v74 != 0x4be8ee7) {
                                        if (v75 == 8) {
                                            sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x4be8ee7, v73, 1);
                                            goto L_b40;
                                        }
                                        v74 = v74 + 8;
                                        v75 = v75 - 8;
                                    }
                                    *(uint32_u *)(v74 + 4) = v73;
                                }
                            L_b40:
                                v76 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                                if (v76 == NULL) {
                                    v77 = 0;
                                } else {
                                    v77 = (uint8_t)sub_140324e60(v76->f0x9c_32);
                                }
                                if (((uint8_t)sub_1451e3e00() | v77) == 0) {
                                    v78 = (void *)sub_144e76200();
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v78, 5))(v78)   != 0) {
                                        *(uint32_u *)&local_10e[18] = 0xc2c80000;
                                        v79 = 0;
                                    } else {
                                        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x478df8e7,   &v80);
                                        *(uint32_u *)&local_10e[18] = v80;
                                        v81 = sub_140324e80(0x478df8e7);
                                        v79 = (uint8_t)v81 << 2;
                                    }
                                    *(uint8_t *)&local_10e[29] = (*(uint8_t *)&local_10e[29] & 0xfb) | v79;
                                }
                                *(uint32_u *)local_514 = 0;
                                *(uint16_u *)&local_514[4] = 0xffff;
                                *(uint8_t *)&local_10e[22] = 0;
                                *(uint8_t *)&local_514[6] = 15;
                                if (v27 != 0) {
                                    v82 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 20));
                                    if (v82 == 0) {
                                        v83 = 12;
                                    } else if (v82 == 0xe38fcf16) {
                                        v83 = 12;
                                    } else {
                                        v83 = 20;
                                    }
                                } else {
                                    v83 = 12;
                                }
                                sub_140843430(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + v83), ((struct s_140094bc0_1 *)(local_514)), ((uint64_t)(local_488)));
                                v84 = (struct s_140c11a30_37 *)sub_144da31b0(((struct s_140837590_37 *)(local_514)));
                                if (v84 != NULL) {
                                    v85 = *(uint32_u *)&g_14ab73a8c;
                                    v86 = *(ptr_u *)&g_14ab73aa0;
                                    sub_140c12320(((void *)(v84->f0xd4_16 * v85 + *(uint64_u *)(((char *)(v86)) + (uint64_t)v84->f0x7e_8 * 0x8ad0 + 0x8ac0))));
                                    v87 = (struct s_140c11a30_38 *)sub_144da31b0(((struct s_140837590_37 *)(local_514)));
                                    sub_140e8a420(((void *)(v87->f0xd4_16 * v85 + *(uint64_u *)(((char *)(v86)) + (uint64_t)v87->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0.0);
                                    v88 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_514)));
                                    sub_1404a78e0(v88, 0, 0, 0);
                                    v89 = (void *)sub_144f4a070(1);
                                    if (v89 != NULL) {
                                        VCALL(v89, 2)(v89, &local_50c);
                                        if (local_50c == 0x77dcf630) {
                                            v90 = (struct s_140c11a30_41 *)sub_144da31b0(((struct s_140837590_37 *)(local_514)));
                                            sub_140bb6770(((struct s_140bb6770_0 *)(v90->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v90->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1);
                                        }
                                    }
                                }
                                sub_144de1380(local_10e);
                            }
                            a1->f0x70_32 = *(uint32_u *)&g_14abbef40;
                        }
                    }
                }
            }
        }
        a1->f0x68_f32 = v14;
        if (a1->f0x74_8 == 0) {
            v15 = 0.0f;
        }
        a1->f0x6c_f32 = v15;
        a1->f0x74_8 = 1;
    } else {
        a1->f0x74_8 = 0;
    }
    return;
}

void sub_140c12320(void *a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 977;
    *(uint8_t *)v1 = (*(uint8_t *)v1 & 0x8f) | 0x10;
    return;
}
