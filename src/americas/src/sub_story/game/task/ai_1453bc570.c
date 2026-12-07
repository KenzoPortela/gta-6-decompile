#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bc570.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_145168ba0.h"
#include "americas/src/sub_story/game/task/ai_1453bd150.h"
#include "americas/src/sub_story/game/physics/physics_145446060.h"

void *sub_1453bc570(struct s_1453bc570_0 *a1, void *a2, struct s_1453bc570_2 *a3, struct s_1453bc570_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t xmm14;
    uint128_t xmm11;
    void *v1, *v14, *v16, *v30, *v34, *v37, *v40, *v44, *v46, *v47, *v51, *v52, *v58, *v73, *v76, *v81,
        *v83, *v84, *v88, *v89, *v101;
    int32_t v2, v12, v17, v25, v68, v71, v100;
    uint128_t v3, v4, v42, v43, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v79, v80,
        v90, v91, v92, v93, v94;
    uint64_t v5, v6, v7, v8, v13, v18, v21, v22, v24, v27, v29, v35, v69, v70, v78, v99, v104;
    struct s_1453bc570_2 *v9, *v23;
    struct s_1453bc570_32 *v10;
    float v11, v66, v67;
    struct s_1453bc570_39 *v15;
    uint32_t v19, v20, v26, v28, v32, v33, v36, v38, v41, v45, v48, v49, v50, v72, v74, v77, v82, v85,
        v86, v87;
    struct s_1453bc570_34 *v31;
    uint16_t v39, v75;
    struct s_1453bc570_38 *v95;
    struct s_1453bc570_42 *v96;
    uint8_t v97, v98;
    struct s_1453bc570_41 *v102;
    bool v103;
    uint64_t local_218;
    uint32_t local_20c;
    uint64_t local_208;
    uint8_t local_200[8];
    uint8_t local_1f8[16];
    uint8_t local_1e8[32];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a6;
    v2 = a7;
    v3 = v_fadd32x4((uint128_t)a1->f0x0_64, *(uint128_u *)a2);
    local_218 = (uint64_t)a1;
    local_208 = (uint64_t)a4;
    v4 = v_shuffle32x4(v3, (uint128_t)a1->f0x8_32, 0, 1, 4, 3);
    v5 = *(uint64_u *)v1;
    *(uint64_u *)local_200 = v5;
    v6 = v5 & 0x18000000;
    *(uint64_u *)&local_1e8[24] = v6;
    if (v6 == 0x18000000) {
        if (sub_144f0eb80(a3->f0x0_32, 0) == 0) {
            *(uint32_u *)(g_1491f8ff0 + ((int64_t)v2 << 2)) = 0;
            a3 = NULL;
            return (void *)a3;
        }
        xmm11 = *(uint128_t *)sub_144ea0c70(a3->f0x24_32);
        a4 = (struct s_1453bc570_3 *)local_208;
    }
    v7 = (int64_t)v2 << 2;
    v8 = v7 + (uint64_t)g_149237de0;
    *(uint32_u *)v8 = 0;
    local_20c = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    v9 = NULL;
    for (;;) {
        v10 = (struct s_1453bc570_32 *)sub_144f0eb80(a3->f0x0_32, 0);
        if (v10 == NULL) break;
        if ((int16_t)a4->f0x0_16 < (int16_t)a3->f0xe_16 && (int16_t)a4->f0x4_16 < (int16_t)a3->f0x12_16 && (int16_t)a3->f0xc_16 < (int16_t)a4->f0x2_16) {
            if ((int16_t)a3->f0x10_16 < (int16_t)a4->f0x6_16) {
                v11 = (float)(int32_t)(int16_t)a3->f0x16_16 + 1.0f;
                v12 = (int16_t)a3->f0x14_16;
                *(uint64_u *)local_1f8 = v3;
                *(uint64_u *)local_1e8 = v3;
                v13 = a5;
                *(float_u *)&local_1f8[8] = v11;
                *(uint32_u *)&local_1f8[12] = v3;
                *(float_u *)&local_1e8[8] = -1.0f + (float)v12;
                *(uint32_u *)&local_1e8[12] = v3;
                if ((uint8_t)sub_1453bd150(v10, local_1f8, local_1e8, a3, v13) != 0) {
                    v14 = (void *)a5;
                    *(uint32_u *)(g_1491f8ff0 + v7) = 0;
                    v15 = *(ptr_u *)(g_149237da0 + ((int64_t)v2 << 3));
                    v16 = (void *)a6;
                    *(uint128_t *)v15 = *(uint128_t *)v14;
                    v15->f0x20_64 = (uint64_t)a3;
                    v15->f0x28_64 = (uint64_t)v10;
                    if ((*(uint8_t *)v16 & 0x10) == 0) {
                        return (void *)a3;
                    }
                    v17 = *(uint32_u *)v8;
                    if (v17 > 255) {
                        return (void *)a3;
                    }
                    v18 = ((int64_t)v17 << 5) + (((int64_t)v2 << 13) + (uint64_t)g_149237e00);
                    *(uint128_t *)v18 = 0;
                    *(ptr_u *)(v18 + 16) = a3;
                    *(uint32_u *)v8 = v17 + 1;
                    return (void *)a3;
                }
            }
        }
        if (*(uint32_u *)&local_1e8[24] == 0x8000000) {
            xmm11 = *(uint128_t *)sub_144ea0c70(a3->f0x24_32);
        }
        v19 = a3->f0x4_32;
        v20 = v19;
        v21 = 0;
        v22 = (v19 & 0xf) - 1;
        v23 = v9;
        v9 = a3;
        for (;;) {
            if ((uint32_t)v21 >= (v20 & 0xf)) {
                v24 = v7 + (uint64_t)g_1491f8ff0;
                v25 = *(uint32_u *)v24;
                if (v25 < 1) {
                    *(uint32_u *)v24 = 0;
                    a3 = NULL;
                    return (void *)a3;
                }
                v26 = v25 - 1;
                *(uint32_u *)v24 = v26;
                v27 = (uint64_t)v26 * 80 + ((int64_t)v2 * 20480 + (uint64_t)g_1491d0ff0);
                v9 = *(ptr_u *)v27;
                xmm11 = *(uint128_t *)(v27 + 32);
                v23 = *(ptr_u *)(v27 + 8);
                v21 = *(uint32_u *)(v27 + 64);
                v10 = (struct s_1453bc570_32 *)sub_144f0eb80(v9->f0x0_32, 0);
                v22 = v21;
            } else if (v10 != NULL) {
                v28 = ((v20 >> 4) & 0xfffff) + (uint32_t)v22;
                v29 = *(uint64_u *)(*(uint64_u *)(v10->f0x88_64 + 16) + ((v28 / 1365) << 4)) + (uint64_t)(v28 % 1365) * 12;
                v30 = (void *)(v29 + 4);
                if (*(uint16_u *)v30 != 0xffff) {
                    v31 = (struct s_1453bc570_34 *)sub_144f0eb80(*(uint32_u *)v29, 0);
                    if (v31 == NULL) goto L_b26;
                    v32 = *(uint16_u *)v30;
                    if (v32 >= v31->f0xc4_32) goto L_b26;
                    v33 = ((v32 >> 2) * 0x5817) >> 21;
                    a3 = (struct s_1453bc570_2 *)(*(uint64_u *)(*(uint64_u *)(v31->f0x98_64 + 16) + (v33 << 4)) + (uint64_t)(v33 * 0xfffffe8c + v32) * 44);
                    if (*(int8_t *)((void *)a3 + 9) < 0 || a3 == v23) goto L_b26;
                    v34 = (void *)a3 + 31;
                    if ((local_20c & *(uint8_t *)v34) != 0) goto L_b26;
                    v35 = *(uint64_u *)a6;
                    if (v35 != 0) {
                        if ((uint8_t)sub_143a90be0(v9, a3, v35) == 0) goto L_b26;
                    }
                    v36 = (v9->f0x4_32 >> 4) & 0xfffff;
                    v37 = *(ptr_u *)(v10->f0x80_64 + 16);
                    v38 = v36 + v22;
                    v39 = *(uint16_u *)(*(uint64_u *)(v37 + (v38 >> 13 << 4)) + ((uint64_t)(v38 & 0x1fff) << 1));
                    if ((v10->f0x10_8 & 1) == 0) {
                        v40 = (void *)v10->f0x78_64;
                        v41 = v36 + (uint32_t)v21;
                        v42 = *(uint128_t *)(v40 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v37 + (v41 >> 13 << 4)) + ((uint64_t)(v41 & 0x1fff) << 1)) << 4));
                        v43 = *(uint128_t *)(v40 + ((uint32_t)v39 << 4));
                    } else {
                        v44 = *(ptr_u *)(v10->f0x70_64 + 16);
                        v45 = (((uint32_t)v39 >> 1) * 0xc00d) >> 26;
                        v46 = *(ptr_u *)(v44 + (v45 << 4));
                        if (v46 == NULL) {
                            v43 = *(uint128_t *)(v10->f0x78_64 + ((uint32_t)v39 << 4));
                        } else {
                            v47 = v46 + (uint64_t)(v39 + v45 * 0xfffff556) * 6;
                            v43 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v47, *(uint16_u *)(v47 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v10 + 96)), *(uint128_u *)v10->f0xe0_64);
                        }
                        v48 = v36 + (uint32_t)v21;
                        v49 = *(uint16_u *)(*(uint64_u *)(v37 + (v48 >> 13 << 4)) + ((uint64_t)(v48 & 0x1fff) << 1));
                        v50 = ((v49 >> 1) * 0xc00d) >> 26;
                        v51 = *(ptr_u *)(v44 + (v50 << 4));
                        if (v51 == NULL) {
                            v42 = *(uint128_t *)(v10->f0x78_64 + (v49 << 4));
                        } else {
                            v52 = v51 + (uint64_t)(v49 + v50 * 0xfffff556) * 6;
                            v42 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v52, *(uint16_u *)(v52 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v10 + 96)), *(uint128_u *)v10->f0xe0_64);
                        }
                    }
                    v53 = v_fsub32x4(v42, v43);
                    v54 = v_fmul32x4(v53, v53);
                    if (0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
                        v55 = v_shuffle32x4(v43, v3, 4, 5, 2, 3);
                        v56 = insert128(v43, *(uint64_u *)local_218, 0, 64);
                        v57 = v_shuffle32x4(v56, v56, 0, 1, 6, 4);
                        local_f8 = v57;
                        local_118 = v43;
                        local_108 = v_fsub32x4(v_shuffle32x4(v55, v55, 0, 1, 6, 4), v57);
                        if (as_f32((uint32_t)sub_14516af60(&local_f8, &local_108, &local_118)) > 0.01f) goto L_b26;
                    } else {
                        v58 = (void *)local_218;
                        local_168 = v42;
                        local_178 = v43;
                        local_188 = v_shuffle32x4(v4, v3, 0, 1, 2, 4);
                        local_198 = *(uint128_t *)v58;
                        if ((uint8_t)sub_14516ad30(&local_198, &local_188, &local_178, &local_168, &local_158, 0) == 0) goto L_b26;
                    }
                    if ((*(uint32_u *)local_200 >> 27) & 1) {
                        if ((v9->f0x23_8 & 4) == 0) {
                            if ((a3->f0x23_8 & 4) == 0) {
                                xmm14 = *(uint128_t *)sub_144ea0c70(a3->f0x24_32);
                                v59 = v_shuffle32x4(v_fmul32x4(xmm14, xmm11), 0, 0, 1, 2, 7);
                                v60 = v_shuffle32x4(v54, 0, 0, 1, 2, 7);
                                v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v63) & v_fmul32x4(v53, rsqrtps(v63)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(xmm11, xmm11, 2, 0, 5, 7)), v_shuffle32x4(xmm14, xmm14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(xmm14, xmm14, 2, 0, 5, 7), v_shuffle32x4(xmm11, xmm11, 1, 2, 4, 7)))), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                v66 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
                                if (!(v66 > 0.001f)) {
                                    if (!(0.001f > v66)) goto L_b29;
                                    v67 = *(float_u *)(a6 + 48);
                                } else {
                                    v67 = *(float_u *)(a6 + 52);
                                }
                                if (v67 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)))) goto L_b32;
                            }
                        }
                    }
                L_b29:
                    if (((uint8_t)v35 & 0x10) != 0) {
                        v68 = *(uint32_u *)v8;
                        if (v68 <= 255) {
                            v69 = ((int64_t)v68 << 5) + (((int64_t)v2 << 13) + (uint64_t)g_149237e00);
                            *(uint128_t *)v69 = local_158;
                            *(ptr_u *)(v69 + 16) = v9;
                            *(uint32_u *)v8 = v68 + 1;
                        }
                    }
                    v70 = v7 + (uint64_t)g_1491d0fd0;
                    v71 = *(uint32_u *)v70;
                    if (v71 < 256) break;
                    goto L_b26;
                }
            L_b32:
                v72 = (v9->f0x4_32 >> 4) & 0xfffff;
                v73 = *(ptr_u *)(v10->f0x80_64 + 16);
                v74 = v72 + v22;
                v75 = *(uint16_u *)(*(uint64_u *)(v73 + (v74 >> 13 << 4)) + ((uint64_t)(v74 & 0x1fff) << 1));
                if ((v10->f0x10_8 & 1) == 0) {
                    v76 = (void *)v10->f0x78_64;
                    v77 = v72 + (uint32_t)v21;
                    v78 = v77 >> 13 << 4;
                    v79 = *(uint128_t *)(v76 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(v73 + v78) + ((uint64_t)(v77 & 0x1fff) << 1)) << 4));
                    v80 = *(uint128_t *)(v76 + ((uint32_t)v75 << 4));
                } else {
                    v81 = *(ptr_u *)(v10->f0x70_64 + 16);
                    v82 = (((uint32_t)v75 >> 1) * 0xc00d) >> 26;
                    v83 = *(ptr_u *)(v81 + (v82 << 4));
                    if (v83 == NULL) {
                        v80 = *(uint128_t *)(v10->f0x78_64 + ((uint32_t)v75 << 4));
                    } else {
                        v84 = v83 + (uint64_t)(v75 + v82 * 0xfffff556) * 6;
                        v80 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v84, *(uint16_u *)(v84 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v10 + 96)), *(uint128_u *)v10->f0xe0_64);
                    }
                    v85 = v72 + (uint32_t)v21;
                    v86 = *(uint16_u *)(*(uint64_u *)(v73 + (v85 >> 13 << 4)) + ((uint64_t)(v85 & 0x1fff) << 1));
                    v87 = ((v86 >> 1) * 0xc00d) >> 26;
                    v78 = v87 << 4;
                    v88 = *(ptr_u *)(v81 + v78);
                    if (v88 == NULL) {
                        v79 = *(uint128_t *)(v10->f0x78_64 + (v86 << 4));
                    } else {
                        v89 = v88 + (uint64_t)(v86 + v87 * 0xfffff556) * 6;
                        v79 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v89, *(uint16_u *)(v89 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)v10 + 96)), *(uint128_u *)v10->f0xe0_64);
                        v78 = 0xfffff556;
                    }
                }
                v90 = v_fsub32x4(v79, v80);
                v91 = v_fmul32x4(v90, v90);
                if (0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)))) {
                    v92 = v_shuffle32x4(v80, v3, 4, 5, 2, 3);
                    v93 = insert128(v80, *(uint64_u *)local_218, 0, 64);
                    v94 = v_shuffle32x4(v93, v93, 0, 1, 6, 4);
                    local_128 = v94;
                    local_148 = v80;
                    local_138 = v_fsub32x4(v_shuffle32x4(v92, v92, 0, 1, 6, 4), v94);
                    if (as_f32((uint32_t)sub_14516af60(&local_128, &local_138, &local_148)) > 0.01f) goto L_b26;
                    local_1c8 = v80;
                } else {
                    v95 = (struct s_1453bc570_38 *)local_218;
                    local_1a8 = v79;
                    local_1b8 = v80;
                    if ((uint32_t)sub_145446060(v95->f0x0_32, v95->f0x4_32, v78, v_shuffle32x4(v3, v3, 1, 1, 3, 3), &local_1b8, &local_1a8, &local_1c8) == 0) goto L_b26;
                }
                v96 = *(ptr_u *)(g_149237da0 + ((int64_t)v2 << 3));
                *(uint128_t *)v96 = local_1c8;
                v96->f0x30_32 = v22;
                v96->f0x20_64 = (uint64_t)v9;
                v96->f0x28_64 = (uint64_t)v10;
                *(uint128_t *)((void *)v96 + 64) = v80;
                *(uint128_t *)((void *)v96 + 80) = v79;
                *(uint128_t *)((void *)v96 + 16) = *(uint128_t *)sub_144ea0c70(v9->f0x24_32);
                *(uint32_u *)(g_1491f8ff0 + ((int64_t)v2 << 2)) = 0;
                a3 = NULL;
                return (void *)a3;
            L_b26:
                v22 = (uint32_t)v21;
            }
            v20 = v9->f0x4_32;
            v21 = (uint32_t)v21 + 1;
        }
        *(uint32_u *)v70 = v71 + 1;
        *(ptr_u *)(g_1491ccfd0 + ((int64_t)v2 << 11) + ((int64_t)v71 << 3)) = a3;
        v97 = local_20c;
        v98 = atomic_or8((uint64_t)v34, v97);
        v99 = v7 + (uint64_t)g_1491f8ff0;
        v100 = *(uint32_u *)v99;
        if (v100 > 255) {
            v101 = (void *)local_218;
            *(uint32_u *)v99 = 0;
            v102 = *(ptr_u *)(g_149237da0 + ((int64_t)v2 << 3));
            *(uint128_t *)v102 = *(uint128_t *)v101;
            v102->f0x20_64 = (uint64_t)v9;
            v102->f0x28_64 = (uint64_t)v10;
            a3 = v9;
            return (void *)a3;
        }
        *(uint32_u *)v99 = v100 + 1;
        v103 = (*(uint32_u *)local_200 >> 28) & 1;
        v104 = (int64_t)v100 * 80 + ((int64_t)v2 * 20480 + (uint64_t)g_1491d0ff0);
        *(ptr_u *)v104 = v9;
        *(ptr_u *)(v104 + 8) = v23;
        *(uint128_t *)(v104 + 32) = xmm11;
        *(uint32_u *)(v104 + 64) = v21;
        if (!v103) {
            xmm11 = xmm14;
        }
        a4 = (struct s_1453bc570_3 *)local_208;
    }
    *(uint32_u *)(g_1491f8ff0 + v7) = 0;
    a3 = NULL;
    return (void *)a3;
}
