#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1401c01f0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_142125280.h"
#include "americas/src/sub_story/game/scene/scene_145023070.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/audio/audio_145598c90.h"
#include "americas/src/sub_story/game/peds/peds_1455cd5a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1401be7e0(void *a1, void *a2, uint32_t a3, struct s_1401be7e0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1401be7e0_32 *v1, *v77;
    struct s_1401be7e0_33 *v2;
    struct s_1401be7e0_34 *v3;
    struct s_1401be7e0_35 *v4, *v50;
    uint64_t v5, v20, v21, v22, v52, v57, v66;
    uint128_t v6, v7, v13, v14, v15, v16, v24, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v58, v60, v69, v70, v71, v72, v73, v74, v75, v76, v79,
        v80, v81, v82, v83, v84, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152;
    uint32_t v8, v19, v48, v51, v59, v62, v154;
    struct s_1401be7e0_36 *v9, *v78;
    void *v10, *v12, *v53, *v54, *v55, *v56, *v65, *v85, *v89, *v105;
    struct s_1401be7e0_37 *v11;
    struct s_1401be7e0_40 *v17;
    bool v18, v27, v156;
    uint8_t v23, v25, v26, v61, v64;
    struct s_1401be7e0_41 *v35;
    struct s_1401be7e0_42 *v49;
    uint16_t v63, v155;
    struct s_1401be7e0_43 *v67;
    struct s_1401be7e0_44 *v68;
    struct s_1401be7e0_45 *v153;
    uint8_t local_338[16];
    uint8_t local_328[80];
    uint8_t local_2b8[17];
    uint8_t local_298[129];
    uint128_t local_208;
    uint8_t local_1f8[32];
    uint8_t local_1d8[80];
    uint8_t local_180[136];
    uint8_t local_f2[10];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1401be7e0_32 *)a4->f0x0_64;
    v2 = (struct s_1401be7e0_33 *)v1->f0x40_64;
    v3 = (struct s_1401be7e0_34 *)v2->f0x130_64;
    v4 = (struct s_1401be7e0_35 *)v3->f0x50_64;
    if (v4 == NULL) {
        *(uint16_u *)a2 = 0;
    } else {
        v5 = a3;
        v6 = v2->f0x2c_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        *(uint32_u *)&local_180[124] = a3;
        *(ptr_u *)&local_180[64] = a2;
        v8 = 1 - a3;
        v9 = (struct s_1401be7e0_36 *)a4->f0x8_64;
        *(ptr_u *)&local_180[56] = a1 + v5 * 184 + 32;
        v10 = a1 + (uint64_t)v8 * 184;
        v11 = *(ptr_u *)(v10 + 40);
        v12 = *(ptr_u *)(v10 + 48);
        *(ptr_u *)&local_180[48] = v10 + 32;
        *(ptr_u *)local_338 = v11;
        *(ptr_u *)&local_338[8] = v12;
        *(ptr_u *)&local_180[128] = a1;
        sub_1455cd5a0(local_298, local_338, v1, v9);
        v13 = *(uint128_u *)a4;
        *(ptr_u *)&local_180[40] = v11;
        *(uint32_u *)&local_f2[2] = 0;
        *(uint64_u *)&local_180[112] = 0;
        *(ptr_u *)&local_180[96] = v3;
        *(ptr_u *)&local_180[104] = v12;
        *(uint128_t *)&local_180[72] = v7;
        *(uint128_u *)(local_2b8 + (v5 << 4) + 312) = v13;
        *(uint64_u *)&local_1d8[64] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_1d8[72] = 0x7fffffff7fffffff;
        v14 = *(uint128_t *)v12;
        *(uint8_t *)&local_f2[8] = *(uint8_t *)(v11->f0x40_64 + 16);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        *(uint8_t *)&local_f2[9] = *(uint8_t *)(*(uint64_u *)&local_180[128] + 629);
        v17 = *(ptr_u *)&local_180[64];
        v17->f0x0_16 = 0;
        v18 = v4->f0xe_8 != 0;
        v19 = v18 ? 0 : (uint32_t)v4->f0xc_16;
        *(uint128_t *)&local_1f8[16] = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v20 = (uint64_t)local_2b8 + (v8 << 4);
        v21 = v20 + 312;
        *(ptr_u *)&local_180[32] = (void *)v4 + ((v18 | v19) << 4);
        v22 = (uint64_t)local_338;
        v23 = 0;
        do {
            v24 = *(uint128_t *)&local_298[112];
            v25 = *(uint8_t *)&local_298[128];
            *(uint128_t *)local_1f8 = v7;
            local_208 = v24;
            *(uint8_t *)(v22 - 8) = v25;
            *(ptr_u *)(v22 - 16) = local_1f8;
            sub_145023890(local_1d8, v3, v4, &local_208, __unset(stack_28), __unset(stack_30));
            v26 = v4->f0xe_8;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&local_1d8[32], *(uint128_u *)&local_298[96]) & v_fcmp_ole32x4(*(uint128_t *)&local_298[80], *(uint128_u *)&local_1d8[48])) & 7) != 0) {
                v27 = v26 != 0;
                v4 = (void *)v4 + ((v27 | (v27 ? 0 : (uint32_t)v4->f0xc_16)) << 4);
            } else {
                v28 = *(uint128_t *)local_1d8;
                if (v26 == 0) {
                    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), *(uint128_u *)&local_1f8[16]) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v4 = (void *)v4 + 16;
                        continue;
                    }
                }
                v31 = *(uint128_t *)local_298;
                v32 = *(uint128_t *)&local_1d8[64];
                v33 = *(uint128_t *)&local_298[16];
                v34 = *(uint128_t *)&local_298[32];
                v35 = *(ptr_u *)&local_180[128];
                v36 = v_fsub32x4(*(uint128_t *)&local_298[64], *(uint128_u *)&local_1d8[16]);
                v37 = v33 & v32;
                v38 = v34 & v32;
                v39 = v31 & v32;
                v40 = v_zext32to64x2((uint64_t)v37);
                *(uint128_t *)&local_298[48] = v36;
                v41 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v12);
                v42 = v_shuffle32x4(v39, v38, 0, 4, 1, 5);
                v43 = (uint32_t)v28;
                v44 = (uint32_t)v41;
                v45 = v_shuffle32x4(v31, v34, 0, 4, 1, 5);
                v46 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
                v47 = (uint32_t)v36;
                v48 = movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v31, v34, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v45, v46, 2, 6, 3, 7), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v46, 0, 4, 1, 5), v_shuffle32x4(v47, v47, 0, 0, 0, 0)))) & v32, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v39, v38, 2, 6, 3, 7), v_shuffle32x4(v37, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v42, v40, 2, 6, 3, 7), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v42, v40, 0, 4, 1, 5), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v41)))) & v_fcmp_ole32x4(v36 & v32, v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v28)))));
                if ((~(uint8_t)v48 & 7) != 0) {
                    v7 = *(uint128_t *)&local_180[72];
                } else {
                    if (*(uint64_u *)&local_180[112] == 0) {
                        v49 = *(ptr_u *)&local_180[48];
                        v7 = *(uint128_t *)&local_180[72];
                        if ((v49->f0xb6_8 & 1) == 0) {
                            sub_1401c01f0(v49, v35, *(uint64_u *)&local_180[56], 1);
                            v50 = (struct s_1401be7e0_35 *)__clobbered_r8;
                            v35 = *(ptr_u *)&local_180[128];
                        } else {
                            v50 = v4;
                        }
                        v51 = v49->f0x1c_32;
                        v52 = (uint64_t)v51 << 4;
                        __chkstk();
                        v22 = v22 - v52;
                        *(uint64_u *)&local_180[112] = v22;
                        if (v51 != 0) {
                            v53 = (void *)v49->f0x20_64;
                            v54 = NULL;
                            do {
                                v55 = v53 + (uint64_t)v54;
                                *(uint128_u *)v21 = *(uint128_u *)v55;
                                v56 = (void *)v35->f0x250_64;
                                if (v56 != NULL) {
                                    v57 = VCALL(v56, 0)(v56, local_180, v50, v35);
                                    v35 = *(ptr_u *)&local_180[128];
                                    if ((uint8_t)v57 == 0) {
                                        v50 = (struct s_1401be7e0_35 *)__clobbered_r8;
                                        goto continue_b17;
                                    }
                                    v50 = (struct s_1401be7e0_35 *)__clobbered_r8;
                                } else {
                                    v57 = *(uint64_u *)local_180;
                                    v58 = *(uint128_u *)(v57 + 72);
                                    if ((v_eq64x2(v_shuffle32x4(v58, v58, 2, 3, 0, 1) & *(uint128_u *)(*(uint64_u *)&local_180[16] + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b17;
                                }
                                v59 = *(uint32_u *)&local_f2[2];
                                v60 = *(uint128_u *)v55;
                                v57 = *(uint64_u *)&local_180[112];
                                *(uint32_u *)&local_f2[2] = v59 + 1;
                                *(uint128_u *)(v57 + ((uint64_t)v59 << 4)) = v60;
                            continue_b17:
                                v54 = v54 + 16;
                            } while (v52 != (uint64_t)v54);
                            v52 = v57;
                        }
                        if (*(uint32_u *)&local_f2[2] == 0) {
                            return;
                        }
                        v61 = *(uint8_t *)&local_f2[8];
                        v17 = *(ptr_u *)&local_180[64];
                        v12 = *(ptr_u *)&local_180[104];
                        v3 = *(ptr_u *)&local_180[96];
                    } else {
                        v61 = *(uint8_t *)&local_f2[8];
                        v7 = *(uint128_t *)&local_180[72];
                    }
                    if (v61 != 6) {
                        *(uint64_u *)v21 = *(uint64_u *)&local_180[40];
                        *(ptr_u *)(v20 + 320) = v12;
                        v62 = *(uint32_u *)&local_180[124];
                        *(ptr_u *)(v22 - 8) = v4;
                        *(uint32_u *)(v22 - 16) = v62;
                        sub_145023070(v35, local_328, local_298, local_180, __unset(stack_28), __unset(stack_30));
                        v63 = *(uint16_u *)local_328;
                        v64 = (uint8_t)v63 & *(uint8_t *)&local_f2[9];
                        v17->f0x0_16 = v63;
                        if ((v64 & 1) != 0) {
                            return;
                        }
                        if (((uint32_t)v63 & 0x100) != 0) {
                            return;
                        }
                        v23 = v63;
                    } else {
                        if (*(uint32_u *)&local_f2[2] != 0) {
                            v65 = *(ptr_u *)&local_180[112];
                            v66 = ((uint64_t)*(uint32_u *)&local_f2[2] << 4) + (uint64_t)v65;
                            for (;;) {
                                v67 = *(ptr_u *)v65;
                                v68 = *(ptr_u *)(v65 + 8);
                                *(ptr_u *)v21 = v67;
                                *(ptr_u *)(v20 + 320) = v68;
                                v69 = *(uint128_t *)v67;
                                v70 = v68->f0x20_32;
                                v71 = *(uint128_t *)((void *)v67 + 16);
                                v72 = v68->f0x24_32;
                                v73 = *(uint128_t *)((void *)v67 + 32);
                                v74 = v68->f0x28_32;
                                v75 = v68->f0x38_32;
                                v76 = v68->f0x48_32;
                                v77 = (struct s_1401be7e0_32 *)a4->f0x0_64;
                                v78 = (struct s_1401be7e0_36 *)a4->f0x8_64;
                                v79 = v68->f0x30_32;
                                v80 = v_fmuladd32x4(v73, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v70, v70, 0, 0, 0, 0))));
                                v81 = v68->f0x34_32;
                                v82 = v68->f0x40_32;
                                v83 = v_fmuladd32x4(v73, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v79, v79, 0, 0, 0, 0))));
                                v84 = v68->f0x44_32;
                                v85 = (void *)v77 + 32;
                                v86 = *(uint128_t *)v85;
                                v87 = *(uint128_t *)v77;
                                v88 = v_fmuladd32x4(v73, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v71, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v69, v_shuffle32x4(v82, v82, 0, 0, 0, 0))));
                                v89 = (void *)v77 + 16;
                                v90 = *(uint128_t *)v89;
                                v91 = v_shuffle32x4(v87, v86, 0, 4, 1, 5);
                                v92 = v_shuffle32x4(v90, 0, 0, 4, 1, 5);
                                v93 = v_shuffle32x4(v_shuffle32x4(v87, v86, 2, 6, 3, 7), v_shuffle32x4(v90, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                v94 = v_shuffle32x4(v91, v92, 0, 4, 1, 5);
                                v95 = v_shuffle32x4(v91, v92, 2, 6, 3, 7);
                                v96 = (uint32_t)v80;
                                v97 = (uint32_t)v83;
                                v98 = v_fmuladd32x4(v93, v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v94)));
                                v99 = (uint32_t)v88;
                                *(uint128_t *)local_328 = v98;
                                v100 = v_fmuladd32x4(v93, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v97, v97, 0, 0, 0, 0), v94)));
                                *(uint128_t *)&local_328[16] = v100;
                                v101 = v_fmuladd32x4(v93, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v94)));
                                *(uint128_t *)&local_328[32] = v101;
                                v102 = *(uint128_t *)v89;
                                v103 = *(uint128_t *)v77;
                                v104 = *(uint128_t *)v85;
                                v105 = (void *)v77 + 48;
                                v106 = v_fsub32x4(*(uint128_t *)((void *)v68 + 16), *(uint128_u *)v105);
                                v107 = v_shuffle32x4(v103, v104, 0, 4, 1, 5);
                                v108 = v_shuffle32x4(v102, 0, 0, 4, 1, 5);
                                v109 = (uint32_t)v106;
                                v110 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v103, v104, 2, 6, 3, 7), v_shuffle32x4(v102, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v107, v108, 2, 6, 3, 7), v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v107, v108, 0, 4, 1, 5))));
                                *(uint128_t *)&local_328[64] = v110;
                                v111 = *(uint128_t *)v105;
                                v112 = *(uint128_t *)v77;
                                v113 = *(uint128_t *)v89;
                                v114 = *(uint128_t *)v85;
                                if (v78->f0xc_32 == 0) {
                                    v115 = v111;
                                } else {
                                    v116 = *(uint128_t *)((void *)v78 + 96);
                                    v117 = v78->f0x6c_32;
                                    v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
                                    v119 = v_fadd32x4(v116, v116);
                                    v120 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
                                    v121 = v_shuffle32x4(v116, v116, 2, 0, 5, 7);
                                    v122 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
                                    v123 = v_shuffle32x4(v119, v119, 2, 0, 5, 7);
                                    v124 = v78->f0x70_32;
                                    v125 = v_fmuladd32x4(v121, v119, v_fmul32x4(v118, v122));
                                    v126 = v_fmuladd32x4(v_fneg32x4(v118), v123, v_fmul32x4(v120, v119));
                                    v127 = v_fmuladd32x4(v_fneg32x4(v123), v121, v_fneg32x4(v_fmuladd32x4(v120, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                    v128 = (uint32_t)v125;
                                    v129 = (uint32_t)v127;
                                    v130 = (uint32_t)v126;
                                    v131 = v_fneg32x4(v114);
                                    v132 = v78->f0x78_32;
                                    v133 = v78->f0x74_32;
                                    v115 = v_fmuladd32x4(v_fadd32x4(v114, v_fmuladd32x4(v131, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v113, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v112))))), v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v131, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v113, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v112)))), v113), v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v131, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v113, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v112)))), v112), v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fsub32x4(v111, *(uint128_u *)((void *)v78 + 80)))));
                                }
                                v134 = v_fsub32x4(v111, v115);
                                v135 = v_shuffle32x4(v112, v114, 0, 4, 1, 5);
                                v136 = v_shuffle32x4(v113, 0, 0, 4, 1, 5);
                                v137 = v_fsub32x4(v110, *(uint128_u *)&local_1d8[16]);
                                v138 = *(uint128_t *)&local_1d8[64];
                                v139 = *(uint32_u *)local_1d8;
                                v140 = (uint32_t)v134;
                                v141 = v138 & v98;
                                v142 = v138 & v101;
                                v143 = v_shuffle32x4(v141, v142, 0, 4, 1, 5);
                                v144 = v138 & v100;
                                v145 = v_zext32to64x2((uint64_t)v144);
                                *(uint128_t *)local_2b8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v112, v114, 2, 6, 3, 7), v_shuffle32x4(v113, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v135, v136, 2, 6, 3, 7), v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v135, v136, 0, 4, 1, 5))));
                                *(uint8_t *)&local_2b8[16] = v77->f0x2c_8 & 1;
                                *(uint128_t *)&local_328[48] = v137;
                                v146 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v68);
                                v147 = (uint32_t)v146;
                                v148 = *(uint32_u *)&local_1d8[4];
                                v149 = *(uint32_u *)&local_1d8[8];
                                v150 = v_shuffle32x4(v98, v101, 0, 4, 1, 5);
                                v151 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
                                v152 = (uint32_t)v137;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v138 & v137, v_fmuladd32x4(v142, v_shuffle32x4(v146, v146, 2, 2, 6, 6), v_fmuladd32x4(v144, v_shuffle32x4(v146, v146, 1, 1, 5, 5), v_fmuladd32x4(v141, v_shuffle32x4(v147, v147, 0, 0, 0, 0), *(uint128_u *)local_1d8)))) & v_fcmp_ole32x4(v138 & v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v98, v101, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v150, v151, 2, 6, 3, 7), v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v150, v151, 0, 4, 1, 5), v_shuffle32x4(v152, v152, 0, 0, 0, 0)))), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v141, v142, 2, 6, 3, 7), v_shuffle32x4(v144, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v143, v145, 2, 6, 3, 7), v_shuffle32x4(v148, v148, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v143, v145, 0, 4, 1, 5), v_shuffle32x4(v139, v139, 0, 0, 0, 0), v146))))) & 7) != 0) goto continue_b32;
                                v153 = (struct s_1401be7e0_45 *)v67->f0x40_64;
                                if (v153 != NULL && v153->f0x10_8 == 5) goto continue_b32;
                                v154 = *(uint32_u *)&local_180[124];
                                *(ptr_u *)(v22 - 8) = v4;
                                *(uint32_u *)(v22 - 16) = v154;
                                sub_145023070(v35, local_f2, local_328, local_180, __unset(stack_28), __unset(stack_30));
                                v35 = *(ptr_u *)&local_180[128];
                                v155 = *(uint16_u *)local_f2;
                                v17->f0x0_16 = v155;
                                if ((v155 >> 8) & 1 || ((uint8_t)v155 & *(uint8_t *)&local_f2[9] & 1) != 0) {
                                    v23 = v155;
                                    break;
                                }
                                v23 = v155;
                            continue_b32:
                                v65 = v65 + 16;
                                if ((uint64_t)v65 == v66) {
                                    v23 = v17->f0x0_8;
                                    break;
                                }
                            }
                            v7 = *(uint128_t *)&local_180[72];
                            v3 = *(ptr_u *)&local_180[96];
                            v12 = *(ptr_u *)&local_180[104];
                        }
                        if ((v23 & *(uint8_t *)&local_f2[9] & 1) != 0) {
                            return;
                        }
                        if ((v17->f0x1_8 & 1) != 0) {
                            return;
                        }
                    }
                }
                v156 = v4->f0xe_8 != 0;
                v4 = (void *)v4 + ((v156 | (v156 ? 0 : (uint32_t)v4->f0xc_16)) << 4);
            }
        } while ((uint64_t)v4 < *(uint64_u *)&local_180[32]);
    }
    return;
}

void sub_1401bf290(struct s_1401bf290_0 *a1, struct s_1401bf290_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v2, *v17, *v21, *v25, *v29, *v32, *v34, *v40, *v119, *v123, *v126, *v130;
    uint8_t v3, v9;
    uint32_t v4, v5, v14, v18, v19, v24, v28, v118, v122, v133, v134;
    uint64_t v6, v7, v8, v11, v15, v16, v23, v26, v30, v31, v35, v36, v120, v121, v124, v125, v128, v129;
    struct s_1401bf290_36 *v10;
    struct s_1401bf290_38 *v12;
    struct s_1401bf290_37 *v13, *v22;
    bool v20, v117;
    struct s_1401bf290_39 *v27;
    struct s_1401bf290_41 *v33;
    uint128_t v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116;
    struct s_1401bf290_42 *v38;
    struct s_1401bf290_43 *v39;
    struct s_1401bf290_47 *v127;
    struct s_1401bf290_45 *v131;
    struct s_142125280_0 *v132;
    uint8_t local_218[112];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[24];
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)a1 + 32;
    v2 = (void *)a1 + 216;
    if ((uint8_t)sub_1401c01f0(v1, a1, v2, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_1401c01f0(v2, a1, v1, 0) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 64) + 16) != 6) {
        v3 = 1;
    } else {
        v3 = *(uint8_t *)(*(uint64_u *)(a1->f0xe0_64 + 64) + 16) != 6;
    }
    v4 = a1->f0xf4_32 * a1->f0x3c_32;
    v5 = v4 < 2048 ? v4 : 2048;
    if (v4 == 0) {
        v6 = 0;
        v7 = (uint64_t)local_218;
    } else {
        v8 = v5 << 5;
        __chkstk();
        v6 = (uint64_t)local_218 - v8;
        v7 = v6;
    }
    v9 = a1->f0x275_8;
    v10 = (struct s_1401bf290_36 *)((__clobbered_r8 & 0xffffffffffffff00) | v9);
    *(uint32_u *)&local_128[4] = 0;
    *(uint64_u *)&local_128[8] = v6;
    *(uint32_u *)local_128 = v5;
    *(ptr_u *)&local_148[24] = (void *)a1 + 528;
    *(uint8_t *)&local_118[47] = v9;
    *(uint64_u *)&local_1a0[8] = 127;
    *(uint64_u *)local_1a0 = 0xffffffff00000000;
    *(uint32_u *)&local_1a0[16] = 0;
    *(uint32_u *)&local_1a0[28] = 1000;
    *(uint64_u *)&local_180[8] = 127;
    *(uint64_u *)local_180 = 0xffffffff00000000;
    *(uint32_u *)&local_180[16] = 0;
    *(uint32_u *)&local_180[28] = 1000;
    v11 = sub_1451f7160(a2);
    *(uint64_u *)&local_160[16] = v11;
    if (((v4 < 2) | (v11 == 0)) != 0) {
        v12 = NULL;
    } else {
        v13 = (struct s_1401bf290_37 *)a2->f0x8_64;
        v14 = v13->f0x0_32;
        v15 = v13->f0x4_32;
        for (;;) {
            if ((uint32_t)v15 == v14) {
                v16 = v14;
                v17 = (void *)v13->f0x8_64;
                break;
            }
            v18 = v15 + 1;
            v19 = atomic_cas32((uint64_t)&v13->f0x4_32, (uint32_t)v15, v18);
            v20 = (uint32_t)v15 == v19;
            v16 = v20 ? v15 : (uint64_t)v19;
            if ((uint32_t)v15 == v19) {
                v17 = (void *)v13->f0x8_64;
                if (v17 == NULL) {
                    v10 = (struct s_1401bf290_36 *)(uint64_t)v18;
                    break;
                }
                v21 = v17 + (uint64_t)(uint32_t)v16 * 48;
                *(v256_u *)(v21 + 12) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v10 = (struct s_1401bf290_36 *)(uint64_t)v18;
                break;
            }
            v15 = v16;
            v10 = (struct s_1401bf290_36 *)(uint64_t)v18;
        }
        v22 = (struct s_1401bf290_37 *)a2->f0x8_64;
        v12 = v17 + (uint64_t)(uint32_t)v16 * 48;
        if ((uint64_t)v12 == (uint64_t)v22->f0x0_32 * 48 + v22->f0x8_64) {
            v12 = NULL;
        } else {
            v23 = *(uint64_u *)&local_148[24];
            a1->f0x228_64 = (uint64_t)local_1a0;
            a1->f0x230_64 = (uint64_t)local_180;
            *(uint64_u *)v12 = v23;
            *(uint64_u *)((void *)v12 + 8) = v11;
            *(ptr_u *)((void *)v12 + 16) = local_128;
            a1->f0x27a_8 = 1;
        }
    }
    v24 = a1->f0x3c_32;
    if (v24 != 0) {
        v25 = (void *)a1->f0x40_64;
        v26 = ((uint64_t)v24 << 4) + (uint64_t)v25;
        *(uint64_u *)&local_160[8] = v26;
        *(uint64_u *)&local_218[96] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_218[104] = 0x7fffffff7fffffff;
        for (;;) {
            v27 = *(ptr_u *)(*(uint64_u *)v25 + 64);
            if (v27 == NULL || v27->f0x10_8 != 5) {
                v28 = a1->f0xf4_32;
                if (v28 != 0) {
                    v29 = (void *)a1->f0xf8_64;
                    v30 = (uint64_t)v28 << 4;
                    v31 = 0;
                    do {
                        v32 = v29 + v31;
                        v33 = *(ptr_u *)(*(uint64_u *)v32 + 64);
                        if (v33 != NULL && v33->f0x10_8 == 5) goto continue_b39;
                        *(uint128_t *)local_118 = *(uint128_u *)v25;
                        *(uint128_u *)&local_118[16] = *(uint128_u *)v32;
                        v34 = (void *)a1->f0x250_64;
                        if (v34 != NULL) {
                            v35 = VCALL(v34, 0)(v34, local_118, v10, &local_118[16]);
                            v10 = (struct s_1401bf290_36 *)__clobbered_r8;
                        } else {
                            v36 = *(uint64_u *)local_118;
                            v37 = *(uint128_u *)(v36 + 72);
                            v35 = (v36 & 0xffffffffffffff00) | (uint8_t)((v_eq64x2(v_shuffle32x4(v37, v37, 2, 3, 0, 1) & *(uint128_u *)(*(uint64_u *)&local_118[16] + 72), 0) & u128(0x8000000000000000, 0x8000000000000000)) == 0);
                        }
                        if ((((uint8_t)v35 ^ 1) | v3) == 0) {
                            v38 = *(ptr_u *)(v25 + 8);
                            v10 = *(ptr_u *)v25;
                            v39 = *(ptr_u *)(v32 + 8);
                            v40 = *(ptr_u *)v32;
                            v41 = *(uint128_t *)v10;
                            v42 = v38->f0x20_32;
                            v43 = *(uint128_t *)((void *)v10 + 16);
                            v44 = v38->f0x24_32;
                            v45 = *(uint128_t *)((void *)v10 + 32);
                            v46 = v38->f0x28_32;
                            v47 = v38->f0x38_32;
                            v48 = v38->f0x48_32;
                            v49 = v39->f0x28_32;
                            v50 = v38->f0x30_32;
                            v51 = v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
                            v52 = v38->f0x34_32;
                            v53 = v38->f0x40_32;
                            v54 = v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
                            v55 = v38->f0x44_32;
                            v56 = *(uint128_t *)v40;
                            v57 = v39->f0x20_32;
                            v58 = *(uint128_t *)(v40 + 16);
                            v59 = v_fmuladd32x4(v45, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v41, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
                            v60 = v39->f0x24_32;
                            v61 = *(uint128_t *)(v40 + 32);
                            v62 = v39->f0x30_32;
                            v63 = v39->f0x34_32;
                            v64 = v39->f0x48_32;
                            v65 = v_fmuladd32x4(v61, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v56, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
                            v66 = v39->f0x38_32;
                            v67 = v39->f0x40_32;
                            v68 = v_fmuladd32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v56, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
                            v69 = v39->f0x44_32;
                            v70 = v_shuffle32x4(v_fmul32x4(v65, v51), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_218[64] = v70;
                            v71 = v_shuffle32x4(v_fmul32x4(v68, v51), 0, 0, 1, 2, 7);
                            v72 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
                            v73 = v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v56, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
                            v74 = v_shuffle32x4(v_fmul32x4(v73, v51), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_218[16] = v74;
                            v75 = v_shuffle32x4(v_fmul32x4(v65, v54), 0, 0, 1, 2, 7);
                            v76 = v_shuffle32x4(v_fmul32x4(v68, v54), 0, 0, 1, 2, 7);
                            v77 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
                            v78 = v_shuffle32x4(v_fmul32x4(v73, v54), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_218[32] = v78;
                            v79 = v_shuffle32x4(v_fmul32x4(v59, v65), 0, 0, 1, 2, 7);
                            *(uint128_t *)&local_218[80] = v79;
                            v80 = v_shuffle32x4(v_fmul32x4(v68, v59), 0, 0, 1, 2, 7);
                            v81 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
                            v82 = v_shuffle32x4(v_fmul32x4(v59, v73), 0, 0, 1, 2, 7);
                            v83 = v_fadd32x4(v_shuffle32x4(v74, v71, 0, 2, 4, 6), v_shuffle32x4(v74, v71, 1, 3, 5, 7));
                            *(uint128_t *)&local_218[48] = v82;
                            v84 = v_fadd32x4(v_shuffle32x4(v78, v76, 0, 2, 4, 6), v_shuffle32x4(v78, v76, 1, 3, 5, 7));
                            v85 = v_fadd32x4(v_shuffle32x4(v82, v80, 0, 2, 4, 6), v_shuffle32x4(v82, v80, 1, 3, 5, 7));
                            v86 = *(uint128_t *)&local_218[96];
                            v87 = v_fadd32x4(v_shuffle32x4(v72, v83, 0, 2, 4, 6), v_shuffle32x4(v72, v83, 1, 3, 5, 7)) & v86;
                            v88 = v_fadd32x4(v_shuffle32x4(v77, v84, 0, 2, 4, 6), v_shuffle32x4(v77, v84, 1, 3, 5, 7)) & v86;
                            v89 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v38);
                            v90 = v_zext32to64x2((uint64_t)v88);
                            v91 = v_fadd32x4(v_shuffle32x4(v81, v85, 0, 2, 4, 6), v_shuffle32x4(v81, v85, 1, 3, 5, 7)) & v86;
                            v92 = v_shuffle32x4(v87, v91, 0, 4, 1, 5);
                            v93 = v39->f0x0_32;
                            v94 = v39->f0x4_32;
                            v95 = (uint32_t)v89;
                            v96 = v_fadd32x4(v_shuffle32x4(v80, 0, 0, 2, 4, 6), v_shuffle32x4(v80, 0, 1, 3, 5, 7));
                            v97 = v39->f0x8_32;
                            v98 = *(uint128_t *)&local_218[64];
                            v99 = v_fsub32x4(*(uint128_t *)((void *)v38 + 16), *(uint128_u *)((void *)v39 + 16));
                            v100 = v_fadd32x4(v_shuffle32x4(v98, v75, 0, 2, 4, 6), v_shuffle32x4(v98, v75, 1, 3, 5, 7));
                            v101 = *(uint128_t *)&local_218[80];
                            v102 = v_shuffle32x4(v_fmul32x4(v65, v99), 0, 0, 1, 2, 7);
                            v103 = v_shuffle32x4(v_fmul32x4(v68, v99), 0, 0, 1, 2, 7);
                            v104 = v_fadd32x4(v_shuffle32x4(v101, 0, 0, 2, 4, 6), v_shuffle32x4(v101, 0, 1, 3, 5, 7));
                            v105 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                            v106 = v_fadd32x4(v_shuffle32x4(v102, v103, 0, 2, 4, 6), v_shuffle32x4(v102, v103, 1, 3, 5, 7));
                            v107 = v_fadd32x4(v_shuffle32x4(v71, v76, 0, 2, 4, 6), v_shuffle32x4(v71, v76, 1, 3, 5, 7));
                            v108 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                            v109 = *(uint128_t *)&local_218[16];
                            v110 = *(uint128_t *)&local_218[48];
                            v111 = *(uint128_u *)&local_218[32];
                            v112 = v_fadd32x4(v_shuffle32x4(v109, v111, 0, 2, 4, 6), v_shuffle32x4(v109, v111, 1, 3, 5, 7));
                            v113 = v_shuffle32x4(v_fmul32x4(v73, v99), 0, 0, 1, 2, 7);
                            v114 = v_fadd32x4(v_shuffle32x4(v110, 0, 0, 2, 4, 6), v_shuffle32x4(v110, 0, 1, 3, 5, 7));
                            v115 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                            v116 = v_fadd32x4(v_shuffle32x4(v113, v103, 0, 2, 4, 6), v_shuffle32x4(v113, v103, 1, 3, 5, 7));
                            v117 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v106, v116, 0, 2, 4, 6), v_shuffle32x4(v106, v116, 1, 3, 5, 7)) & v86, v_fmuladd32x4(v91, v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmuladd32x4(v87, v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)v39)))) & v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v112, v114, 0, 2, 4, 6), v_shuffle32x4(v112, v114, 1, 3, 5, 7)), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v107, v96, 0, 2, 4, 6), v_shuffle32x4(v107, v96, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v100, v104, 0, 2, 4, 6), v_shuffle32x4(v100, v104, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))))) & v86, v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v87, v91, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v92, v90, 2, 6, 3, 7), v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v92, v90, 0, 4, 1, 5), v_shuffle32x4(v93, v93, 0, 0, 0, 0), v89))))) & 7) != 0;
                            if (v117) goto continue_b39;
                        } else if ((uint8_t)v35 == 0) goto continue_b39;
                        if (v12 != NULL) {
                            v118 = *(uint32_u *)&local_128[4];
                            if (v118 <= 2047) {
                                v119 = *(ptr_u *)&local_128[8];
                                *(uint32_u *)&local_128[4] = v118 + 1;
                                if (v119 == NULL) goto continue_b39;
                                *(v256_u *)(v119 + ((uint64_t)v118 << 5)) = *(v256_u *)local_118;
                                goto continue_b39;
                            }
                        }
                        *(ptr_u *)local_160 = (void *)&g_146622948;
                        v120 = *(uint64_u *)&local_148[24];
                        *(uint64_u *)(v7 - 8) = 0;
                        *(uint32_u *)(v7 - 16) = 0xffffffff;
                        v121 = sub_145162950(v120, local_118, local_118, local_160, __unset(stack_28), __unset(stack_30));
                        if ((uint16_t)v121 > 255) {
                            return;
                        }
                        if (((uint8_t)v121 & *(uint8_t *)&local_118[47] & 1) != 0) {
                            return;
                        }
                        v10 = (struct s_1401bf290_36 *)__clobbered_r8;
                    continue_b39:
                        v31 = v31 + 16;
                    } while (v30 != v31);
                }
                v26 = *(uint64_u *)&local_160[8];
                v25 = v25 + 16;
                if ((uint64_t)v25 == v26) break;
            } else {
                *(uint128_t *)local_218 = *(uint128_u *)v25;
                sub_1401be7e0(a1, local_118, 0, local_218);
                if ((*(uint8_t *)local_118 & *(uint8_t *)&local_118[47]) != 0 || *(uint8_t *)&local_118[1] == 1) {
                    return;
                }
                v25 = v25 + 16;
                if ((uint64_t)v25 == v26) break;
                v10 = (struct s_1401bf290_36 *)__clobbered_r8;
            }
        }
    }
    v122 = a1->f0xf4_32;
    if (v122 != 0) {
        v123 = (void *)a1->f0xf8_64;
        if (*(uint8_t *)&local_118[47] == 0) {
            v124 = (uint64_t)v122 << 4;
            v125 = 0;
            do {
                v126 = v123 + v125;
                v127 = *(ptr_u *)(*(uint64_u *)v126 + 64);
                if (v127 != NULL && v127->f0x10_8 == 5) {
                    *(uint128_t *)local_148 = *(uint128_u *)v126;
                    sub_1401be7e0(a1, local_118, 1, local_148);
                    if (*(uint8_t *)&local_118[1] != 0) {
                        return;
                    }
                }
                v125 = v125 + 16;
            } while (v124 != v125);
        } else {
            v128 = (uint64_t)v122 << 4;
            v129 = 0;
            do {
                v130 = v123 + v129;
                v131 = *(ptr_u *)(*(uint64_u *)v130 + 64);
                if (v131 == NULL || v131->f0x10_8 != 5) goto continue_b50;
                *(uint128_t *)local_148 = *(uint128_u *)v130;
                sub_1401be7e0(a1, local_118, 1, local_148);
                if (*(uint8_t *)local_118 == 1 || *(uint8_t *)&local_118[1] == 1) {
                    return;
                }
            continue_b50:
                v129 = v129 + 16;
            } while (v128 != v129);
        }
    }
    if (v12 == NULL) {
        return;
    }
    v12->f0x28_32 = 1;
    v132 = *(ptr_u *)&local_160[16];
    v133 = *(uint32_u *)&local_128[4];
    (void)(atomic_xchg32((uint64_t)&v12->f0x20_32, v133));
    if (((v133 < 2) | (v132 == NULL)) == 0) {
        sub_142125280(v132, (v133 < 3 ? v133 : 3) - 1);
    }
    sub_145598c90(v12);
    v134 = v12->f0x20_32;
    while (v12->f0x1c_32 != v134) {
    }
    (void)(atomic_xchg32((uint64_t)&v12->f0x20_32, 0));
    *(uint128_u *)&a1->f0x228_64 = 0;
    return;
}
