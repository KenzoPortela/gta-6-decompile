#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_1413c5a10.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_145238e90.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"
#include "americas/src/sub_story/game/task/ai_1453bc570.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"

void sub_1403ab770(struct s_1403ab770_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v10, v13, v14, v16;
    uint32_t v5, v7, v19, v20;
    struct s_1403ab770_32 *v6;
    uint64_t v8, v12, v15;
    struct s_1403ab770_34 *v9;
    struct s_1403ab770_35 *v11;
    struct s_1403ab770_36 *v17;
    uint8_t v18;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[32];
    uint8_t local_1c0[68];
    uint8_t local_178[260];

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (100.0f > as_f32((uint32_t)v4)) {
        if (as_f32((uint32_t)v4) > 0.0f) {
            v5 = a1->f0x58_32;
            if (v5 != -1) {
                if (a1->f0x5c_32 != 0xffff) {
                    v6 = (struct s_1403ab770_32 *)sub_144f0eb80(v5, 0);
                    if (v6 != NULL) {
                        v7 = a1->f0x5c_32;
                        v8 = (uint64_t)(v7 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v6->f0x98_64 + 16) + ((v7 / 372) << 4));
                        *(uint32_u *)&local_178[256] = 0;
                        *(uint8_t *)&local_178[101] = 0;
                        *(uint8_t *)&local_178[133] = 0;
                        *(uint8_t *)&local_178[165] = 0;
                        *(uint8_t *)&local_178[197] = 0;
                        *(uint8_t *)&local_178[229] = 0;
                        *(uint64_u *)local_1c0 = 0;
                        *(uint64_u *)&local_1c0[8] = 0xffffffffffff;
                        *(uint32_u *)&local_1c0[16] = 0;
                        *(uint128_u *)&local_1c0[32] = 0;
                        *(uint128_u *)&local_1c0[44] = 0;
                        *(uint8_t *)&local_1c0[60] = 1;
                        *(uint32_u *)&local_1c0[64] = 0xffffffff;
                        *(v256_u *)local_178 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_178[48] = 0xffffffff;
                        *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_1c0[24] = v8;
                        local_1f8 = *(uint128_t *)a1;
                        local_238 = v1;
                        if ((uint32_t)sub_1403aba90(((struct s_1403785b0_1 *)(&local_1f8)), &local_238, ((struct s_1403aba90_2 *)(local_1c0)), ((struct s_1403aba90_3 *)(local_178))) == 1) {
                            v9 = ((struct s_1403ab770_34 *)(*(ptr_u *)&local_178[32]));
                            if (v9 != NULL) {
                                v10 = *(uint128_t *)local_178;
                                v11 = (struct s_1403ab770_35 *)sub_144f0eb80(v9->f0x0_32, 0);
                                if (__builtin_expect(!!(!(as_f32((uint32_t)v4) > 1e-6f) || ((uint32_t)a1->f0x72_16 & 0x1000) == 0), 1)) {
                                    v12 = 0;
                                } else {
                                    v13 = rsqrtps(v4);
                                    v14 = v_fmul32x4(v1, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v4, v_fmul32x4(v13, v13)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
                                    local_208 = *(uint128_t *)a1;
                                    local_248 = v_fcmp_olt32x4(0, v4) & v_fadd32x4(v14, v14);
                                    v15 = sub_1403aba90(((struct s_1403785b0_1 *)(&local_208)), &local_248, ((struct s_1403aba90_2 *)(local_1c0)), ((struct s_1403aba90_3 *)(local_178)));
                                    v16 = *(uint128_t *)&local_178[80];
                                    *(uint128_t *)local_1e8 = *(uint128_t *)&local_178[64];
                                    *(uint128_t *)&local_1e8[16] = v16;
                                    v12 = (uint32_t)v15 != 1 ? (uint64_t)local_1e8 : 0;
                                }
                                v17 = (struct s_1403ab770_36 *)v11->f0x98_64;
                                v18 = v9->f0x24_8;
                                v19 = v9->f0x0_32;
                                v20 = (uint32_t)(((uint64_t)v9 - *(uint64_u *)(v17->f0x10_64 + ((uint32_t)v18 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v17->f0x18_64 + ((uint64_t)v18 << 2));
                                local_218 = v10;
                                sub_145238e90(a1, &local_218, v19, v20, v12);
                                goto L_1403ab987;
                            }
                        }
                    }
                }
            }
        }
    }
    local_228 = *(uint128_t *)a2;
    sub_1403ac590(a1, &local_228, a3, a4);
L_1403ab987:
    a1->f0x72_16 = ((uint32_t)a1->f0x72_16 & 0xfffffffc) | 2;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

int32_t sub_1403aba90(struct s_1403aba90_0 *a1, void *a2, struct s_1403aba90_2 *a3, struct s_1403aba90_3 *a4)
{
    uint128_t v1, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v58, v59, v60, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v98, v99, v100;
    int32_t v2, v56, v57, v66, v92;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v17, v50, v51, v63, v101;
    uint64_t v12, v49, v61, v64, v65, v68, v69, v70, v71, v93, v94, v96;
    struct s_1453bc570_2 *v13;
    struct s_1403aba90_32 *v14, *v73;
    struct s_1403aba90_34 *v15, *v48;
    struct s_1403aba90_33 *v16;
    void *v52, *v95, *v97;
    float v53, v54, v55;
    struct s_1403aba90_35 *v62;
    uint8_t v67, v72;
    uint8_t local_108[12];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x40_32;
    if (((v2 > -1) & (v2 != 8)) != 0) {
        v3 = v2;
    } else {
        for (;;) {
            if (((uint8_t)*(uint32_u *)&g_149247e00 & 1) == 0) {
                v4 = *(uint32_u *)&g_149247e00;
                *(uint32_u *)&g_149247e00 = v4 | 1;
                if (!(v4 & 1)) {
                    v3 = 0;
                    goto L_b25;
                }
            }
            if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&g_149247e00 & 2) == 0), 1)) {
                v5 = *(uint32_u *)&g_149247e00;
                *(uint32_u *)&g_149247e00 = v5 | 2;
                if (!((v5 >> 1) & 1)) {
                    v3 = 1;
                    goto L_b25;
                }
            }
            if (((uint8_t)*(uint32_u *)&g_149247e00 & 4) == 0) {
                v6 = *(uint32_u *)&g_149247e00;
                *(uint32_u *)&g_149247e00 = v6 | 4;
                if (!((v6 >> 2) & 1)) {
                    v3 = 2;
                    goto L_b25;
                }
            }
            if (__builtin_expect(!!(((uint8_t)*(uint32_u *)&g_149247e00 & 8) == 0), 1)) {
                v7 = *(uint32_u *)&g_149247e00;
                *(uint32_u *)&g_149247e00 = v7 | 8;
                if (!((v7 >> 3) & 1)) {
                    v3 = 3;
                    goto L_b25;
                }
            }
            if (((uint8_t)*(uint32_u *)&g_149247e00 & 0x10) == 0) {
                v8 = *(uint32_u *)&g_149247e00;
                *(uint32_u *)&g_149247e00 = v8 | 0x10;
                if (!((v8 >> 4) & 1)) {
                    v3 = 4;
                    goto L_b25;
                }
            }
            if (((uint8_t)*(uint32_u *)&g_149247e00 & 0x20) == 0) {
                v9 = *(uint32_u *)&g_149247e00;
                *(uint32_u *)&g_149247e00 = v9 | 0x20;
                if (!((v9 >> 5) & 1)) {
                    v3 = 5;
                    goto L_b25;
                }
            }
            if (((uint8_t)*(uint32_u *)&g_149247e00 & 0x40) == 0) {
                v10 = *(uint32_u *)&g_149247e00;
                *(uint32_u *)&g_149247e00 = v10 | 0x40;
                if (!((v10 >> 6) & 1)) {
                    v3 = 6;
                    goto L_b25;
                }
            }
            if ((int8_t)*(uint32_u *)&g_149247e00 < 0) continue;
            v11 = *(uint32_u *)&g_149247e00;
            *(uint32_u *)&g_149247e00 = v11 | 0x80;
            if (!((v11 >> 7) & 1)) break;
        }
        v3 = 7;
    }
L_b25:
    v12 = (int32_t)v3;
    *(ptr_u *)(g_149237da0 + (v12 << 3)) = a4;
    v13 = (struct s_1453bc570_2 *)a3->f0x18_64;
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        if (a3->f0x8_32 == -1) {
            v13 = NULL;
        } else {
            local_98 = *(uint128_t *)a1;
            v13 = (struct s_1453bc570_2 *)sub_140845bd0(&local_98, ((struct s_140005a50_0 *)(((char *)((void *)a3)) + 8)), 0);
        }
    }
    v14 = (struct s_1403aba90_32 *)a3->f0x20_64;
    if (v14 == NULL) {
        v15 = NULL;
    } else if (v14->f0x30_8 != 2) {
        v15 = NULL;
    } else {
        v16 = (struct s_1403aba90_33 *)sub_144ff6d00(v14->f0x9c_32);
        if (v16 == NULL) {
            v15 = NULL;
        } else {
            v17 = v16->f0x18_32;
            if (v17 == -1) {
                v15 = NULL;
            } else {
                v15 = (struct s_1403aba90_34 *)sub_144f0ebb0(((struct class_1461fd2b0 *)(*(uint64_u *)&g_14a9e8898)), v17);
                if (v15 != NULL) {
                    v18 = *(uint128_t *)(((char *)((void *)v14)) + 64);
                    v19 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                    v20 = *(uint128_t *)(((char *)((void *)v14)) + 80);
                    v21 = *(uint128_t *)(((char *)((void *)v14)) + 96);
                    v22 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
                    v23 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                    v24 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
                    v25 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
                    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v19);
                    v28 = v_shuffle32x4(v18, v18, 1, 2, 0, 3);
                    v29 = v_shuffle32x4(v18, v18, 2, 0, 1, 3);
                    v30 = v_fmuladd32x4(v_fneg32x4(v23), v29, v_fmul32x4(v22, v28));
                    v31 = v_fmuladd32x4(v_fneg32x4(v25), v22, v_fmul32x4(v24, v23));
                    v32 = a1->f0x0_32;
                    v33 = v_fmuladd32x4(v_fneg32x4(v28), v24, v_fmul32x4(v25, v29));
                    v34 = v_shuffle32x4(v_fmul32x4(v30, v21), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = rcpps(v36);
                    v38 = v_shuffle32x4(v31, v30, 0, 4, 1, 5);
                    v39 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37);
                    v40 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
                    v41 = v_fmul32x4(v39, v_shuffle32x4(v38, v40, 0, 4, 1, 5));
                    v42 = (uint32_t)v27;
                    v43 = v_fmul32x4(v39, v_shuffle32x4(v38, v40, 2, 6, 3, 7));
                    v44 = v_fmul32x4(v39, v_shuffle32x4(v_shuffle32x4(v31, v30, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                    v45 = a1->f0x8_32;
                    v46 = a1->f0x4_32;
                    v47 = (uint32_t)v1;
                    *(uint128_t *)a1 = v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v44, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41)))))));
                    v1 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, v_shuffle32x4(v1, v1, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v41)));
                }
            }
        }
    }
    if (v13 == NULL) {
        if (v15 != NULL) {
            v48 = v15;
        } else {
            local_c8 = a1->f0x0_64;
            v49 = sub_145104670(&local_c8);
            v48 = (struct s_1403aba90_34 *)sub_144f0eb80((uint32_t)v49, 0);
            if (v48 == NULL) {
                v50 = atomic_and32((uint64_t)&g_149247e00, rol32(0xfffffffe, (uint8_t)v3 & 0x1f));
                return 2;
            }
        }
        local_a8 = *(uint128_t *)a1;
        v51 = (uint32_t)sub_144e9b6c0(v48, ((struct s_14005d3e0_0 *)(&local_a8)), ((uint64_t)(&local_f8)), 3.0f);
        if (v51 == 0xffff) {
            v50 = atomic_and32((uint64_t)&g_149247e00, rol32(0xfffffffe, (uint8_t)v3 & 0x1f));
            return 2;
        }
        v52 = *(ptr_u *)(*(uint64_u *)(v48->f0x98_64 + 16) + ((v51 / 372) << 4));
        if (v52 == NULL) {
            v50 = atomic_and32((uint64_t)&g_149247e00, rol32(0xfffffffe, (uint8_t)v3 & 0x1f));
            return 2;
        }
        v13 = ((struct s_1402a1900_1 *)(((char *)(v52)) + (uint64_t)(v51 % 372) * 44));
    }
    v53 = a1->f0x8_f32;
    v54 = v53 + 4000.0f;
    v55 = v53 + -4000.0f;
    v56 = f32_to_i32_trunc(f32_round_ceil(v55));
    v57 = f32_to_i32_trunc(f32_round_ceil(v54));
    *(uint16_u *)&local_108[8] = v56;
    v58 = v_fadd32x4(v1, (uint128_t)a1->f0x0_64);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 0, 5, 5), u128(0x3e800000be800000, 0x3e800000be800000));
    v60 = v_ftosi_rtz32x4(v_fround_rup32x4(v59));
    v61 = v_truncsats32to16x4(v60);
    *(uint64_u *)local_108 = v61;
    *(uint16_u *)&local_108[10] = v57;
    if (as_f32((uint32_t)v_sitof32x4(v60)) > as_f32((uint32_t)v59)) {
        *(uint16_u *)local_108 = (uint32_t)v60 - 1;
    }
    if ((float)(int32_t)(int16_t)(uint16_t)(v61 >> 32) > as_f32((uint32_t)v_shuffle64x2(v59, v59, 1, 2))) {
        *(uint16_u *)&local_108[4] = (uint16_t)(v61 >> 32) - 1;
    }
    if ((float)(int32_t)(int16_t)v56 > v55) {
        *(uint16_u *)&local_108[8] = v56 - 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v61 >> 16)) {
        *(uint16_u *)&local_108[2] = (uint16_t)(v61 >> 16) + 1;
    }
    if (as_f32((uint32_t)v_shuffle32x4(v59, v59, 3, 3, 7, 7)) > (float)(int32_t)(int16_t)(uint16_t)(v61 >> 48)) {
        *(uint16_u *)&local_108[6] = (uint16_t)(v61 >> 48) + 1;
    }
    if (v54 > (float)(int32_t)(int16_t)v57) {
        *(uint16_u *)&local_108[10] = v57 + 1;
    }
    local_f8 = 0;
    local_d8 = v1;
    local_b8 = *(uint128_t *)a1;
    v62 = (struct s_1403aba90_35 *)sub_1453bc570(((struct s_14001b020_1 *)(&local_b8)), &local_d8, v13, ((struct s_1410e79b0_0 *)(local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(a3)), v3);
    if (v62 != NULL) {
        *(uint128_t *)a4 = local_f8;
        if (sub_144f0eb80(v62->f0x0_32, 0) != 0) {
            *(uint128_t *)&a4->f0x10_32 = *(uint128_t *)sub_144ea0c70(v62->f0x24_32);
        }
    }
    v63 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
    v64 = v12 << 2;
    v65 = v64 + (uint64_t)g_1491d0fd0;
    v66 = *(uint32_u *)v65;
    if (v66 >= 1) {
        v67 = ~(uint8_t)v63;
        v68 = v12 << 11;
        v69 = 0;
        do {
            v70 = v69 + 1;
            v71 = *(uint64_u *)(g_1491ccfd0 + (v68 + (v69 << 3))) + 31;
            v72 = atomic_and8(v71, v67);
            v69 = v70;
        } while ((uint64_t)v66 != v69);
    }
    *(uint32_u *)v65 = 0;
    if ((a3->f0x0_8 & 0x10) != 0) {
        local_e8 = *(uint128_t *)a1;
        sub_143a909a0(&local_e8, ((struct s_143a909a0_1 *)(a3)), v3, ((struct s_1401004e0_33 *)(a4)));
    }
    if (v15 != NULL) {
        v73 = (struct s_1403aba90_32 *)a3->f0x20_64;
        v74 = a4->f0x14_32;
        v75 = a4->f0x18_32;
        v76 = *(uint128_t *)(((char *)((void *)v73)) + 64);
        v77 = *(uint128_t *)(((char *)((void *)v73)) + 112);
        v78 = *(uint128_t *)(((char *)((void *)v73)) + 80);
        v79 = *(uint128_t *)(((char *)((void *)v73)) + 96);
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = v_fmuladd32x4(v_shuffle64x2(v80, v80, 1, 3), 0x4200000042000000, v77);
        v82 = a4->f0x10_32;
        *(uint128_t *)&a4->f0x10_32 = v_fmuladd32x4(v79, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v76)));
        v83 = a4->f0x0_32;
        v84 = a4->f0x4_32;
        v85 = a4->f0x8_32;
        *(uint128_t *)a4 = v_fmuladd32x4(v79, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v81)));
        v86 = a4->f0x40_32;
        v87 = a4->f0x44_32;
        v88 = a4->f0x48_32;
        *(uint128_t *)&a4->f0x40_32 = v_fmuladd32x4(v79, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v81)));
        v89 = a4->f0x50_32;
        v90 = a4->f0x54_32;
        v91 = a4->f0x58_32;
        *(uint128_t *)&a4->f0x50_32 = v_fmuladd32x4(v79, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v81)));
        v92 = *(uint32_u *)(g_149237de0 + v64);
        if (v92 >= 1) {
            v93 = (int64_t)v92 << 5;
            v94 = v12 << 13;
            v95 = NULL;
            do {
                v96 = v94 + (uint64_t)v95;
                v95 = ((char *)(v95)) + 32;
                v97 = ((char *)((void *)g_149237e00)) + v96;
                v98 = *(uint32_u *)v97;
                v99 = *(uint32_u *)(g_149237e04 + v96);
                v100 = *(uint32_u *)(g_149237e08 + v96);
                *(uint128_t *)v97 = v_fmuladd32x4(v79, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v78, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v81)));
            } while (v93 != (uint64_t)v95);
        }
    }
    v101 = atomic_and32((uint64_t)&g_149247e00, ~v63);
    return (uint32_t)(v62 != NULL);
}

void sub_1403ac1a0(struct s_1403ac1a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    void *v2;
    struct s_1403ac1a0_32 *v3;
    bool v4;
    struct s_1403ac1a0_34 *v5;
    float v6, v8, v9, v11, v13, v14, v15;
    struct s_1403ac1a0_33 *v7;
    struct s_1403ac1a0_38 *v10;
    uint128_t v12;
    struct s_1403ac1a0_36 *v16;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[92];
    uint8_t local_88[48];

    v1 = a1->f0x9c_32;
    v2 = (void *)a5;
    v3 = (struct s_1403ac1a0_32 *)sub_144dd79f0(v1);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = (struct s_1403ac1a0_34 *)sub_144e63d10(v1);
        v6 = 0.0f;
    } else {
        v7 = (struct s_1403ac1a0_33 *)v3->f0x11e8_64;
        if (v7 == NULL) {
            v6 = 0.0f;
        } else {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_118))->ctor_5();
            if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_118[64], *(uint32_u *)&local_118[88]) == 0) {
                v6 = 0.0f;
            } else {
                v8 = v7->f0x27b8_f32;
                local_138 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_138, local_118);
                v9 = *(float_u *)&local_118[8] - v8;
                v6 = as_f32((uint32_t)-(int32_t)(0.0f < v9) & as_u32(v9 + 1.0f));
            }
        }
        v5 = (struct s_1403ac1a0_34 *)sub_144e63d10(v1);
        if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v3)), 0))) + 146) & 4) != 0), 0)) {
            v10 = (struct s_1403ac1a0_38 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(v1, 0);
            if (v10 == NULL) {
                v11 = 8000.0f;
            } else if ((v10->f0x10_8 & 1) == 0) {
                v11 = 8000.0f;
            } else {
                local_148 = *(uint128_t *)(((char *)((void *)a1)) + 112);
                sub_144dc3790(&local_148, local_128);
                v12 = *(uint128_t *)local_128;
                v13 = *(float_u *)&local_128[8];
                local_14c = 0;
                *(ptr_u *)local_88 = &local_14c;
                *(uint64_u *)&local_118[16] = 0x3e4ccccd00000000;
                *(uint128_t *)local_118 = v12;
                *(uint128_u *)&local_118[24] = 0;
                *(v256_u *)&local_88[8] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_88[40] = 0;
                if ((uint32_t)sub_1453325c0(((struct s_1453325c0_0 *)(((char *)((void *)v10)) + 16)), ((struct s_1453325c0_1 *)(local_118)), ((struct s_1453325c0_2 *)(local_88))) == 0) {
                    v11 = 8000.0f;
                } else {
                    if (__builtin_expect(!!(v5 == NULL), 1)) {
                        v14 = 0.0f;
                    } else {
                        v14 = *(float_u *)(v5->f0x928_64 + 40);
                    }
                    v15 = as_f32(local_14c);
                    if (!(v15 > 0.1f - v14 + v13)) {
                        v11 = 8000.0f;
                    } else {
                        v11 = 0.5f - v13 + v15;
                    }
                }
            }
            *(uint32_u *)a2 = 0x3f800000;
            *(float_u *)a3 = v11;
            if (a4 != NULL) {
                *(uint32_u *)a4 = 0x40400000;
            }
            v2 = (void *)a5;
            if (v2 != NULL) {
                *(float_u *)v2 = v11;
                return;
            }
            return;
        }
        v2 = (void *)a5;
    }
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((v5->f0x234_8 & 0x40) != 0) {
            if (!v4) {
                if ((*(uint8_t *)(((char *)(sub_1453a7e30(((struct s_1403e5eb0_0 *)(v3)), 0))) + 146) & 0x40) != 0) {
                    *(uint32_u *)a2 = 0x40400000;
                    *(uint32_u *)a3 = 0x40400000;
                    if (a4 != NULL) {
                        *(uint32_u *)a4 = 0x40400000;
                    }
                    if (v2 == NULL) {
                        return;
                    }
                    v11 = 3.0f;
                    *(float_u *)v2 = v11;
                    return;
                }
            }
            *(uint32_u *)a2 = 0x3f800000;
            *(uint32_u *)a3 = 0x3f800000;
            if (__builtin_expect(!!(a4 != NULL), 0)) {
                *(uint32_u *)a4 = 0x3f800000;
            }
            if (v2 == NULL) {
                return;
            }
            v11 = 1.0f;
            *(float_u *)v2 = v11;
            return;
        }
    }
    v16 = (struct s_1403ac1a0_36 *)sub_145238e00(a1);
    if (__builtin_expect(!!(v16 != NULL && v16->f0x338_64 != 0), 0)) {
        *(uint32_u *)a2 = 0x41700000;
        *(uint32_u *)a3 = 0;
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0x41700000;
        }
        if (v2 == NULL) {
            return;
        }
        v11 = 15.0f;
        *(float_u *)v2 = v11;
        return;
    }
    *(float_u *)a2 = f32_max_x86(3.0f, v6);
    *(uint32_u *)a3 = 0;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        *(uint32_u *)a4 = 0x40400000;
    }
    if (v2 != NULL) {
        v11 = 0.0f;
        *(float_u *)v2 = v11;
    }
    return;
}

void sub_1403ac4f0(struct s_1403ac4f0_0 *a1)
{
    *(uint64_u *)a1 = 0xc7c34f80c7c34f80;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xc7c34f80c7c34f80;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f800000;
    a1->f0x58_64 = 0xffffffffffff;
    a1->f0x60_32 = 0;
    a1->f0x72_8 = a1->f0x72_8 & 0xef;
    return;
}

int8_t sub_1403ac530(struct s_1403ac530_0 *a1)
{
    uint32_t v1;
    struct s_1403ac530_32 *v2;

    v1 = a1->f0x9c_32;
    if (sub_144e58980(v1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1453c37c0(v1) != 0), 1)) {
            return 0;
        }
    } else if ((uint8_t)sub_144eada10(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1403ac530_32 *)sub_144fa1860(v1);
    return (v2->f0xe44_8 & 1) == 0;
}

void sub_1403ac590(struct s_1403ac590_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    uint64_t v1, v4;
    struct s_1413c5a10_0 *v2;
    bool v3;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    a1->f0x54_32 = *(uint32_u *)&g_14abbef40;
    local_98 = *(uint64_u *)a2;
    v1 = sub_145104670(&local_98);
    if (__builtin_expect(!!((uint32_t)v1 <= 0x40000), 1)) {
        v2 = (struct s_1413c5a10_0 *)sub_144f0eb80((uint32_t)v1, 0);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = f32_unordered(as_f32((uint32_t)a4), 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || v3), 0)) {
                local_68 = *(uint128_t *)a2;
                v4 = sub_1413c5a10(v2, ((struct s_14005d3e0_0 *)(&local_68)), ((uint64_t)(&local_a8)), a4);
            } else {
                v4 = 0xffff;
            }
            if ((f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f)) && (uint32_t)v4 == 0xffff) {
                local_78 = *(uint128_t *)a2;
                v4 = sub_144e9b6c0(v2, ((struct s_14005d3e0_0 *)(&local_78)), ((uint64_t)(&local_a8)), a3);
            }
            if (__builtin_expect(!!((uint32_t)v4 != 0xffff), 1)) {
                local_88 = local_a8;
                sub_145238e90(a1, &local_88, (uint32_t)v1, (uint32_t)v4, 0);
                return;
            }
        }
    }
    a1->f0x58_64 = 0xffffffffffff;
    a1->f0x60_32 = 0;
    a1->f0x2a0_32 = 0;
    return;
}
