#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bd9a90.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_14506e250.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"

void sub_140bd9a90(struct s_140bd9a90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v16, v25, v27, v28, v29, v30, v33, v34,
        v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v63, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136;
    void *v2, *v10;
    struct s_140bd9a90_32 *v9;
    uint32_t v15, v17;
    uint64_t v18, v19, v22, v23, v32, v60, v61, v70, v98;
    struct s_140bd9a90_35 *v20;
    struct s_1402c5300_1 *v21;
    struct s_140bd9a90_36 *v24;
    struct s_140bd9a90_38 *v26;
    uint16_t v31, v65;
    uint8_t v37;
    struct s_140bd9a90_40 *v62;
    struct s_140bd9a90_42 *v64;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[64];
    uint8_t local_208[176];
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((a1->f0x119b_8 & 4) != 0) {
        v1 = *(uint128_t *)(a1->f0x1180_64 + 16);
        v2 = a3 + 32;
        *(uint128_t *)v2 = v1;
        v3 = *(uint128_t *)((void *)a1 + 4544);
        *(uint128_t *)a3 = v3;
        v4 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7)));
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        *(uint128_t *)(a3 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
        *(uint128_t *)(a3 + 48) = v_fmul32x4(v_fadd32x4(*(uint128_t *)&a1->f0x990_32, *(uint128_u *)((void *)a1 + 2464)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(v256_u *)a2 = *(v256_u *)a3;
        *(v256_u *)(a2 + 32) = *(v256_u *)v2;
    } else {
        v9 = (struct s_140bd9a90_32 *)a1->f0x1180_64;
        v10 = (void *)a1 + 2464;
        v11 = *(uint128_t *)v10;
        v12 = *(uint128_t *)((void *)a1 + 4560);
        v13 = *(uint128_t *)((void *)a1 + 4576);
        v14 = *(uint128_t *)((void *)a1 + 4592);
        v15 = v9->f0x30_32;
        local_128 = *(uint128_t *)((void *)v9 + 16);
        local_118 = v11;
        sub_14506e250(&local_118, &local_128, &local_f8, v15);
        v16 = local_f8;
        sub_1402c5300(local_208, *(uint64_u *)(a1->f0x1160_64 + 56));
        v17 = *(uint32_u *)local_208;
        v18 = *(uint64_u *)&g_14abbf348 + 40;
        v19 = *(uint64_u *)v18 + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v19 + 8) == (uint16_t)(v17 >> 16)) {
            v20 = *(ptr_u *)v19;
            if (v20 != NULL) {
                v21 = *(ptr_u *)(a1->f0x1160_64 + 56);
                sub_144e43930(v20, &local_150);
                v22 = local_150;
                v23 = *(uint64_u *)v18 + ((uint32_t)(uint16_t)v22 << 4);
                if (*(uint16_u *)(v23 + 8) == (uint16_t)(v22 >> 16)) {
                    v24 = *(ptr_u *)v23;
                    if (v24 != NULL) {
                        __unknown("unlifted vcvtps2ph",   0x3f800000,   &v25);
                        sub_1450f6d40(local_208, v24, (uint32_t)(uint16_t)v25 | 0x11000000);
                        v26 = *(ptr_u *)(v24->f0x8_64 + 32);
                        if (v26 == NULL || (uint16_t)(v22 >> 32) == 0xfffe) {
                            v27 = 0x3f800000;
                            v28 = 0;
                            v29 = 0x3f80000000000000;
                            v30 = u128(0x3f800000, 0x0);
                            goto L_b13;
                        }
                        if (v26->f0x10_8 != 6) {
                            v27 = 0x3f800000;
                            v28 = 0;
                            v29 = 0x3f80000000000000;
                            v30 = u128(0x3f800000, 0x0);
                            goto L_b13;
                        }
                        v31 = (uint16_t)sub_1403dc2f0(v24, (uint16_t)(uint32_t)(v22 >> 32));
                        if (v31 == 0xffff || v31 >= v26->f0x9a_16) {
                            v27 = 0x3f800000;
                            v28 = 0;
                            v29 = 0x3f80000000000000;
                            v30 = u128(0x3f800000, 0x0);
                            goto L_b13;
                        }
                        v32 = v26->f0x78_64 + ((uint32_t)v31 << 6);
                        v27 = *(uint128_t *)v32;
                        v28 = *(uint128_t *)(v32 + 48);
                        v29 = *(uint128_t *)(v32 + 16);
                        v30 = *(uint128_t *)(v32 + 32);
                        goto L_b13;
                    }
                }
                *(uint64_u *)local_208 = 0x3f800000;
                *(uint64_u *)&local_208[8] = 0;
                *(uint64_u *)&local_208[16] = 0x3f80000000000000;
                *(uint64_u *)&local_208[24] = 0;
                *(uint64_u *)&local_208[32] = 0;
                *(uint64_u *)&local_208[40] = 0x3f800000;
                *(uint128_t *)&local_208[48] = 0;
                v27 = 0x3f800000;
                v28 = 0;
                v29 = 0x3f80000000000000;
                v30 = u128(0x3f800000, 0x0);
            L_b13:
                v33 = *(uint128_t *)&local_208[16];
                v34 = *(uint128_t *)&local_208[32];
                v35 = *(uint128_t *)local_208;
                v36 = *(uint128_t *)&local_208[48];
                v37 = v20->f0x1d_8 & 2;
                *(uint128_t *)&local_208[160] = v12;
                *(uint128_t *)&local_208[144] = v13;
                *(uint128_t *)&local_208[128] = v14;
                v38 = v_fmul32x4(v28, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v33, v_shuffle32x4(v34, v33, 3, 0, 7, 4), 3, 3, 4, 6)));
                v39 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41);
                v44 = rcpps(v43);
                local_278 = u128(0x8000000080000000, 0x8000000080000000);
                v45 = v_select32x4(v_fcmp_oeq32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
                v46 = v_fmul32x4(v27, v45);
                v47 = v_fmul32x4(v29, v45);
                v48 = v_fmul32x4(v30, v45);
                v49 = (uint32_t)v46;
                v50 = (uint32_t)v38;
                *(uint128_t *)&local_208[112] = v_fmuladd32x4(v34, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v35)));
                v51 = (uint32_t)v47;
                v52 = (uint32_t)v48;
                v53 = v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v35, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v36)));
                v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v55 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54);
                v56 = v_shuffle32x4(v53, v36, 0, 1, 2, 7);
                v57 = v_fround_rtz32x4(v_fmul32x4(v55, v56));
                v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
                *(uint128_t *)&local_208[96] = v_shuffle32x4(v_fmuladd32x4(v34, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v35))), v33, 0, 1, 2, 7);
                *(uint128_t *)&local_208[80] = v_shuffle32x4(v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v35))), v34, 0, 1, 2, 7);
                v59 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v56), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v36), 0, 1, 2, 7);
                if (v37 != 0) {
                    *(uint128_t *)&local_208[64] = v59;
                    sub_144e43930(v20, &local_158);
                    v60 = local_158;
                    v61 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v60 << 4);
                    if (*(uint16_u *)(v61 + 8) == (uint16_t)(v60 >> 16)) {
                        v62 = *(ptr_u *)v61;
                        if (v62 != NULL) {
                            __unknown("unlifted vcvtps2ph",   0,   &v63);
                            sub_1450f6d40(local_248, v62, (uint32_t)(uint16_t)v63 | 0x10040000);
                            v64 = *(ptr_u *)(v62->f0x8_64 + 32);
                            if (v64 != NULL && (uint16_t)(v60 >> 32) != 0xfffe) {
                                if (v64->f0x10_8 == 6) {
                                    v65 = (uint16_t)sub_1403dc2f0(v62, (uint16_t)(uint32_t)(v60 >> 32));
                                    if (v65 != 0xffff) {
                                        if (v65 >= v64->f0x9a_16) {
                                            v66 = 0x3f800000;
                                            v67 = 0;
                                            v68 = 0x3f80000000000000;
                                            v69 = u128(0x3f800000, 0x0);
                                            goto L_b25;
                                        }
                                        v70 = v64->f0x78_64 + ((uint32_t)v65 << 6);
                                        v66 = *(uint128_t *)v70;
                                        v67 = *(uint128_t *)(v70 + 48);
                                        v68 = *(uint128_t *)(v70 + 16);
                                        v69 = *(uint128_t *)(v70 + 32);
                                        goto L_b25;
                                    }
                                }
                            }
                            v66 = 0x3f800000;
                            v67 = 0;
                            v68 = 0x3f80000000000000;
                            v69 = u128(0x3f800000, 0x0);
                            goto L_b25;
                        }
                    }
                    *(uint64_u *)local_248 = 0x3f800000;
                    *(uint64_u *)&local_248[8] = 0;
                    *(uint64_u *)&local_248[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_248[24] = 0;
                    *(uint64_u *)&local_248[32] = 0;
                    *(uint64_u *)&local_248[40] = 0x3f800000;
                    *(uint128_t *)&local_248[48] = 0;
                    v66 = 0x3f800000;
                    v67 = 0;
                    v68 = 0x3f80000000000000;
                    v69 = u128(0x3f800000, 0x0);
                L_b25:
                    v71 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v74 = rsqrtps(v73);
                    v75 = *(uint128_t *)&local_248[16];
                    v76 = *(uint128_t *)&local_248[32];
                    v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73);
                    v78 = rcpps(v77);
                    v79 = *(uint128_t *)local_248;
                    v80 = *(uint128_t *)&local_248[48];
                    v81 = v_select32x4(v_fcmp_oeq32x4(v77, v77 ^ local_278), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78));
                    v82 = v_fmul32x4(v67, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v75, v_shuffle32x4(v76, v75, 3, 0, 7, 4), 3, 3, 4, 6)));
                    v83 = v_fmul32x4(v66, v81);
                    v84 = v_fmul32x4(v68, v81);
                    v85 = v_fmul32x4(v81, v69);
                    v59 = *(uint128_t *)&local_208[64];
                    v86 = (uint32_t)v83;
                    v87 = (uint32_t)v84;
                    v88 = (uint32_t)v85;
                    v89 = (uint32_t)v82;
                    local_268 = v_shuffle32x4(v_fmuladd32x4(v76, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v79))), v75, 0, 1, 2, 7);
                    v90 = v_fmuladd32x4(v76, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmuladd32x4(v79, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v80)));
                    local_258 = v_shuffle32x4(v_fmuladd32x4(v76, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v79))), v76, 0, 1, 2, 7);
                    v91 = v_shuffle32x4(v90, v80, 0, 1, 2, 7);
                    v92 = v_fround_rtz32x4(v_fmul32x4(v55, v91));
                    v93 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
                    v94 = v_fmuladd32x4(v76, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v79)));
                    v95 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v92, u128(0xc2000000c2000000, 0xc2000000c2000000), v91), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v80), 0, 1, 2, 7);
                } else {
                    sub_140104090(local_248, v20, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    v96 = *(uint128_t *)&local_248[48];
                    v94 = *(uint128_t *)local_248;
                    v97 = v_fround_rtz32x4(v_fmul32x4(v55, v96));
                    v98 = v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
                    v99 = v_shuffle32x4(0, *(uint128_u *)&local_248[32], 4, 5, 6, 3);
                    local_268 = v_shuffle32x4(0, *(uint128_u *)&local_248[16], 4, 5, 6, 3);
                    local_258 = v99;
                    v95 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v97, u128(0xc2000000c2000000, 0xc2000000c2000000), v96), 4, 5, 2, 3), ((uint128_t)v98 << 64) | v98, 0, 1, 2, 4);
                }
                v100 = *(uint128_t *)((void *)v21 + 80);
                v101 = a1->f0x990_32;
                v102 = *(uint128_t *)((void *)v21 + 128);
                v103 = a1->f0x994_32;
                v104 = *(uint128_t *)((void *)v21 + 96);
                v105 = a1->f0x998_32;
                v106 = *(uint128_t *)&local_208[112];
                v107 = *(uint128_t *)&local_208[96];
                local_278 = v100;
                v108 = *(uint128_t *)((void *)v21 + 112);
                v109 = v_fmuladd32x4(v108, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v104, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v102)));
                v110 = v_shuffle32x4(v109, v102, 0, 1, 2, 7);
                v111 = v_fround_rtz32x4(v_fmul32x4(v110, v55));
                v112 = *(uint128_t *)&local_208[80];
                v113 = v_shuffle32x4(v106, v112, 0, 4, 1, 5);
                v114 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v111));
                v115 = v_shuffle32x4(v_shuffle32x4(v109, v_fmuladd32x4(v_fneg32x4(v111), u128(0x4200000042000000, 0x4200000042000000), v110), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v102), 0, 1, 2, 7);
                v116 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v118 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v116, v116, 1, 3), v115), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v117, v117, 1, 3), v_fneg32x4(v59)));
                v119 = v_shuffle32x4(v107, 0, 0, 4, 1, 5);
                v120 = (uint32_t)v118;
                v121 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v106, v112, 2, 6, 3, 7), v_shuffle32x4(v107, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v113, v119, 2, 6, 3, 7), v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v113, v119, 0, 4, 1, 5))));
                v122 = (uint32_t)v121;
                v123 = v_fmuladd32x4(v_shuffle32x4(v121, v121, 2, 2, 6, 6), local_258, v_fmuladd32x4(v_shuffle32x4(v121, v121, 1, 1, 5, 5), local_268, v_fmuladd32x4(v94, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v95)));
                v124 = v_shuffle32x4(v123, v95, 0, 1, 2, 7);
                v125 = local_278;
                v126 = v_fround_rtz32x4(v_fmul32x4(v124, v55));
                v127 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v126));
                v128 = v_shuffle32x4(v_shuffle32x4(v123, v_fmuladd32x4(v_fneg32x4(v126), u128(0x4200000042000000, 0x4200000042000000), v124), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v95), 0, 1, 2, 7);
                v129 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v131 = v_shuffle32x4(v104, 0, 0, 4, 1, 5);
                v132 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v129, v129, 1, 3), v128), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v130, v130, 1, 3), v_fneg32x4(v102)));
                v133 = v_shuffle32x4(v125, v108, 0, 4, 1, 5);
                v134 = (uint32_t)v132;
                v12 = *(uint128_t *)&local_208[160];
                v13 = *(uint128_t *)&local_208[144];
                v14 = *(uint128_t *)&local_208[128];
                v16 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v125, v108, 2, 6, 3, 7), v_shuffle32x4(v104, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v133, v131, 2, 6, 3, 7), v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v133, v131, 0, 4, 1, 5))));
            }
        }
        v135 = *(uint128_t *)v10;
        local_148 = *(uint128_t *)(a1->f0x1180_64 + 16);
        local_138 = v135;
        sub_14506e250(&local_138, &local_148, &local_108, 0.0f);
        v136 = local_108;
        *(uint128_t *)a3 = v12;
        *(uint128_t *)(a3 + 16) = v13;
        *(uint128_t *)(a3 + 32) = v14;
        *(uint128_t *)(a3 + 48) = v136;
        *(uint128_t *)a2 = v12;
        *(uint128_t *)(a2 + 16) = v13;
        *(uint128_t *)(a2 + 32) = v14;
        *(uint128_t *)(a2 + 48) = v16;
    }
    return;
}
