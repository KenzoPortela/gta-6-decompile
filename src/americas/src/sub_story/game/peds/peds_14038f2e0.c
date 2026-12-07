#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/audio/audio_14127a520.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/physics/physics_14522d6e0.h"

uint64_t sub_14038f2e0(struct s_14038f2e0_0 *a1, float a2)
{
    void *v1, *v43, *v86;
    struct s_14038f2e0_34 *v2;
    uint64_t v3, v10, v16, v17, v18, v25, v31, v33, v46, v47, v48, v83, v87, v88;
    uint128_t v4, v7, v13, v14, v19, v36, v38, v44, v45, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v84, v85;
    struct s_14038f2e0_35 *v5;
    struct s_14038f2e0_36 *v6, *v28;
    float v8, v41, v42;
    uint8_t v9, v26, v29, v30, v35, v37;
    struct s_14038f2e0_32 *v11;
    v256_t v12;
    uint32_t v15, v21, v39, v89;
    struct s_14038f2e0_38 *v20;
    struct s_14038f2e0_39 *v22;
    struct s_14038f2e0_40 *v23;
    uint32_t v24;
    bool v27, v32;
    struct s_14038f2e0_41 *v34;
    struct s_14038f2e0_37 *v40;
    struct class_14667b090 *v49;
    uint8_t local_1c8[64];
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x860_64 + 8) + 32);
    v3 = v2->f0x78_64 + 48;
    v4 = *(uint128_t *)v3;
    v5 = (struct s_14038f2e0_35 *)sub_14038fab0(v1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0x500_8 & 1) == 0 && (v5->f0x4f9_8 & 4) == 0 && (v5->f0xd0_32 & 0x1fc0000) != 0x140000) {
            v6 = (struct s_14038f2e0_36 *)a1->f0x928_64;
            v7 = v4;
            v8 = *(float_u *)&g_1492de9d8;
            v9 = 0;
            v10 = 0;
            goto L_b7;
        }
    }
    if ((uint8_t)sub_14522d010(v1) != 0) {
        v6 = (struct s_14038f2e0_36 *)a1->f0x928_64;
        v7 = v4;
        v8 = *(float_u *)&g_1492de9d8;
        v9 = 0;
        v10 = 0;
    } else if ((uint8_t)sub_14522d0a0(*(uint32_u *)(v1 + 156)) != 0) {
        v6 = (struct s_14038f2e0_36 *)a1->f0x928_64;
        v7 = v4;
        v8 = *(float_u *)&g_1492de9d8;
        v9 = 0;
        v10 = 0;
    } else if (sub_144f661b0(v1, 1) != 0) {
        v6 = (struct s_14038f2e0_36 *)a1->f0x928_64;
        v7 = v4;
        v8 = *(float_u *)&g_1492de9d8;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = (struct s_14038f2e0_32 *)a1->f0x860_64;
        v12 = *(v256_u *)((void *)v11 + 80);
        *(v256_u *)&local_168[16] = *(v256_u *)((void *)v11 + 96);
        *(v256_u *)local_168 = v12;
        v13 = *(uint128_t *)((void *)v11 + 128);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
        v15 = (uint32_t)sub_14522cfa0(v1, local_108, 6);
        if (__builtin_expect(!!(v15 != 0), 1)) {
            v16 = 0;
            v17 = 0;
            v18 = v15;
            v19 = v4;
            do {
                v20 = *(ptr_u *)(local_1c8 + (v16 << 3) + 192);
                if (v20 == NULL || (v20->f0x34_8 & 1) == 0) goto continue_b50;
                v21 = v20->f0x9c_32;
                *(uint64_u *)&local_1c8[48] = v17;
                *(uint64_u *)&local_1c8[56] = v18;
                v22 = (struct s_14038f2e0_39 *)sub_14038fb50(v21);
                v23 = (struct s_14038f2e0_40 *)sub_1408fe800(v22->f0x40_32, v22->f0x58_8);
                if (__builtin_expect(!!(v23 != NULL), 0)) {
                    v24 = v23->f0x0_32;
                    v25 = v23->f0xb0_64;
                    v26 = v25 >> 54;
                    if ((v25 >> 54) & 1) goto L_b33;
                } else {
                    v26 = 0;
                    v24 = 0;
                }
                if (v20->f0x30_8 == 4) {
                    *(uint32_u *)local_188 = 0;
                    v27 = (uint8_t)sub_14038fb80(v1, v20, local_188) != 0;
                    v24 = v27 ? *(uint32_u *)local_188 : (uint32_t)v24;
                    v26 = v27 ? 1 : (uint32_t)v26;
                }
            L_b33:
                v28 = (struct s_14038f2e0_36 *)a1->f0x928_64;
                v29 = v28->f0xc_8;
                if (v29 == 4) {
                    v30 = 1;
                    if (v24 != -1045012063 && v24 != -496980438 && v24 != -434286305) {
                        v30 = 0;
                    }
                    v26 = v26 | v30;
                    v17 = *(uint64_u *)&local_1c8[48];
                } else if ((uint8_t)(v29 - 1) > 1) {
                    v17 = *(uint64_u *)&local_1c8[48];
                } else {
                    v31 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!(v24 > -1040871747), 1)) {
                        if (v24 == -1040871746) {
                            v17 = *(uint64_u *)&local_1c8[48];
                            v26 = ((uint8_t)v31 | v26) & (v20->f0x30_8 != 3);
                            goto L_b44;
                        }
                        v32 = v24 == 1874283609;
                    } else {
                        if (v24 == -2095170587) {
                            v17 = *(uint64_u *)&local_1c8[48];
                            v26 = ((uint8_t)v31 | v26) & (v20->f0x30_8 != 3);
                            goto L_b44;
                        }
                        v32 = v24 == -2010847512;
                    }
                    v17 = *(uint64_u *)&local_1c8[48];
                    if (__builtin_expect(!!(v32), 0)) {
                        v26 = ((uint8_t)v31 | v26) & (v20->f0x30_8 != 3);
                    } else {
                        v33 = 0;
                        v26 = ((uint8_t)v33 | v26) & (v20->f0x30_8 != 3);
                    }
                }
            L_b44:
                v34 = (struct s_14038f2e0_41 *)v20->f0x38_64;
                if (v34 == NULL) {
                    v35 = 0;
                } else {
                    v35 = (v34->f0x19_8 & 0x10) >> 4;
                }
                if (v35 != 0 || (v20->f0x31_8 & 2) == 0 || (v26 & 1) == 0) {
                    v18 = *(uint64_u *)&local_1c8[56];
                } else {
                    sub_1412b75c0(v20, local_168, local_188, &local_178, 1);
                    v36 = *(uint128_t *)local_188;
                    v18 = *(uint64_u *)&local_1c8[56];
                    if (((uint8_t)v17 & 1) != 0) {
                        v36 = v_fmin_x86_32x4(v19, v36);
                        v4 = v_fmax_x86_32x4(v4, local_178);
                    } else {
                        v4 = local_178;
                    }
                    v17 = (v17 & 0xffffffffffffff00) | 1;
                    v19 = v36;
                }
            continue_b50:
                v16 = v16 + 1;
            } while (v18 != v16);
            v6 = (struct s_14038f2e0_36 *)a1->f0x928_64;
            if (((uint8_t)v17 & 1) != 0) {
                v37 = v6->f0xc_8;
                if (v37 == 4) {
                    v10 = 0x2000000600;
                } else if ((uint8_t)(v37 - 1) > 1) {
                    v10 = 0;
                } else {
                    v10 = *(uint64_u *)(a1->f0x860_64 + 256);
                }
                v38 = v_shuffle64x2(v19, v19, 1, 2);
                v9 = 1;
                v7 = v4;
                v8 = 0.8f;
                v4 = v_shuffle32x4(v19, insert128(v38, as_u32(f32_max_x86(as_f32((uint32_t)v38), as_f32(v6->f0x28_32 ^ 0x80000000))), 0, 32), 0, 1, 4, 3);
            } else {
                v8 = *(float_u *)&g_1492de9d8;
                v9 = 0;
                v10 = 0;
                v7 = v4;
                v4 = v19;
            }
        } else {
            v6 = (struct s_14038f2e0_36 *)a1->f0x928_64;
            v7 = v4;
            v8 = *(float_u *)&g_1492de9d8;
            v9 = 0;
            v10 = 0;
        }
    }
L_b7:
    if ((uint8_t)(v6->f0xc_8 - 1) > 1) {
        a1->f0x8bc_32 = 0;
    } else {
        v39 = *(uint32_u *)(v1 + 156);
        if ((v9 | (uint8_t)sub_144e238f0(v39)) != 0) {
            a1->f0x8bc_32 = 0;
        } else {
            v40 = (struct s_14038f2e0_37 *)sub_144d9f7c0(v39);
            if (v40 == NULL) {
                a1->f0x8bc_32 = 0;
            } else {
                v41 = f32_fma(v40->f0x14a0_f32, 0.5263158f, -0.0531579f);
                v42 = as_f32((uint32_t)(~insert128(0x3f06bca2, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32))) * v6->f0xec_f32;
                a1->f0x8bc_f32 = v42;
                if (v42 > 0.0f) {
                    VCALL(v6, 16)(v6, local_168, 0.0);
                    v43 = *(ptr_u *)v2->f0x70_64;
                    v44 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(v43 + 32), *(uint128_u *)(v43 + 48)), *(uint128_u *)local_168, 4, 1, 6, 7);
                    v45 = v_shuffle32x4(v44, v44, 0, 2, 5, 7);
                    v4 = v_fmuladd32x4(v45, u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)v3);
                    v6 = (struct s_14038f2e0_36 *)a1->f0x928_64;
                    v10 = 8192;
                    v7 = v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v45, (uint128_t)a1->f0x8bc_32, -1, 4, -1, -1), v45));
                }
            }
        }
    }
    v46 = v6->f0x1a_16;
    v47 = v46 << 1;
    v48 = *(uint64_u *)(v2->f0x88_64 + (v46 << 4) + 8);
    if ((v48 | v10) != 0) {
        v49 = *(ptr_u *)(v2->f0x70_64 + (v46 << 3));
        if (v48 == 0) {
            v50 = v_fmul32x4(v_fadd32x4(v4, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v51 = v50;
        } else {
            v50 = *(uint128_t *)((void *)v49 + 48);
            v51 = *(uint128_t *)((void *)v49 + 32);
        }
        v52 = v_fsub32x4(v4, v50);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
        v58 = (uint128_t)as_u32(a2 * 0.2f);
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v_fmuladd32x4(v57, v59, v50);
        v61 = v_fsub32x4(v4, v60);
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v57, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v66) & v_fcmp_ole32x4(v66, v_fadd32x4(v57, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0), 0)) {
            v60 = v4;
        }
        v67 = v_fsub32x4(v7, v51);
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v67);
        v73 = v_fmuladd32x4(v72, v59, v51);
        v74 = v_fsub32x4(v7, v73);
        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rsqrtps(v77);
        v79 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v72, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v79) & v_fcmp_ole32x4(v79, v_fadd32x4(v72, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) != 0) {
            v73 = v7;
        }
        v80 = v_fsub32x4(v73, v60);
        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        if (0.0001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)))) {
            v73 = v_fmax_x86_32x4(v73, v_fadd32x4(v60, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)));
            v80 = v_fsub32x4(v73, v60);
        }
        v83 = v47 + 1;
        local_118 = v73;
        local_128 = v60;
        sub_14522d6e0(v49, &local_128, &local_118);
        v84 = (uint128_t)as_u32(v8 * 0.5f * f32_min_x86(f32_min_x86(as_f32((uint32_t)v80), as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v80, v80, 2, 2, 6, 6))));
        v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
        if (__builtin_expect(!!(v_fcmp_ole32x4(0, v85) == 0), 0)) {
            v49->f0x2c_32 = 0x3d23d70a;
        } else {
            v86 = (void *)v49 + 32;
            *(uint128_t *)v86 = v_shuffle32x4(v85, *(uint128_u *)v86, 4, 5, 6, 3);
        }
        v87 = v2->f0x88_64;
        *(uint64_u *)(v87 + (v83 << 3)) = v10;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v60, v50)) & 7) != 0) {
            v88 = (v87 & 0xffffffffffffff00) | 1;
        } else {
            v89 = movemask32x4(v_fcmp_oeq32x4(v51, v73));
            v88 = ((uint64_t)v89 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v89 & 7) != 0);
        }
    } else {
        v88 = 0;
    }
    return v88;
}

void *sub_14038fab0(struct s_14038fab0_0 *a1)
{
    struct s_14038fab0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_14038fab0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    if ((v1->f0x3c4_8 & 0x10) == 0) {
        return sub_144eb7510(v1->f0x658_64, 356);
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return sub_144eb7510(v1->f0x658_64, 356);
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x1640000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return sub_144eb7510(v1->f0x658_64, 356);
        }
    }
    v4 = (void *)sub_144eb7510(v1->f0x650_64, 356);
    if (v4 != NULL) {
        return v4;
    }
    return sub_144eb7510(v1->f0x658_64, 356);
}

void *sub_14038fb50(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1450da490(a1);
    return (void *)(v1 != 0 ? v1 + 2200 : (uint64_t)&g_14aaf4008);
}

int32_t sub_14038fb80(struct s_14038fb80_0 *a1, struct s_1413142f0_1 *a2, void *a3)
{
    struct s_14038fb80_32 *v1;
    uint64_t v2;
    uint32_t local_24;

    v1 = (struct s_14038fb80_32 *)sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14127a520(v1->f0x138_64, v1->f0x140_16, a1, a2) != 0) {
        v2 = sub_1413142f0(sub_144f3f020(a1->f0x9c_32), a2);
        if (v2 != 0) {
            sub_140c39280(*(uint64_u *)v2, &local_24);
            *(uint32_u *)a3 = local_24;
            return 1;
        }
    }
    return 0;
}
