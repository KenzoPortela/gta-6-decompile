#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450b75e0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_140034860.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1401f2f50.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/system/system_1450b8120.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1450b75e0(struct s_1450b75e0_0 *a1, struct s_1450b75e0_1 *a2, uint64_t a3, struct s_1450b75e0_3 *a4)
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
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v54, v55, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v73, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v144, v145, v146, v147, v148, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v178, v184;
    struct s_1450b75e0_32 *v2;
    struct s_1450b75e0_33 *v3;
    struct s_1450b75e0_34 *v4, *v47;
    uint16_t v13, v48, v71, v72;
    uint64_t v14, v15, v16, v17, v43, v44, v49, v50, v51, v56, v74, v75, v76, v77, v78, v79, v80, v143,
        v149, v176, v177, v180, v181, v182, v183, v188;
    struct s_1450b75e0_35 *v46;
    uint32_t v52, v186, v187;
    void *v53, *v150;
    struct s_1450b75e0_38 *v179;
    struct s_1450b75e0_39 *v185;
    uint8_t local_1f8[176];
    uint8_t local_148[12];
    uint8_t local_138[80];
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
    v1 = *(uint128_t *)((void *)a1 + 96);
    v2 = (struct s_1450b75e0_32 *)a1->f0x8_64;
    v3 = (struct s_1450b75e0_33 *)a1->f0x1a8_64;
    v4 = (struct s_1450b75e0_34 *)a1->f0x170_64;
    *(uint64_u *)&local_138[56] = a3;
    v5 = v_shuffle32x4(v1, *(uint128_u *)((void *)a1 + 112), 3, 0, 7, 4);
    *(uint64_u *)&local_138[32] = v2->f0x20_64;
    v6 = v_fadd32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v7 = v_fadd32x4(v_shuffle32x4(v1, v5, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = v_fmul32x4(v6, v6);
    v9 = (uint32_t)v7;
    v10 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    v11 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v10), v_shuffle32x4(v7, v7, 2, 2, 6, 6));
    v12 = v_fmul32x4(v11, v_shuffle32x4(v8, v8, 3, 3, 7, 7));
    if (v4 == NULL) {
        v13 = (uint16_t)sub_1401f2f50(0, v3);
        if (v13 != 0) {
            v14 = (uint32_t)v13 << 4;
            v15 = 0;
            v16 = 32;
            do {
                v17 = *(uint64_u *)(*(uint64_u *)&local_138[32] + 120) + (v15 << 2);
                v18 = *(uint128_t *)v17;
                v19 = *(uint128_t *)(v17 + 16);
                v20 = *(uint128_t *)(v17 + 32);
                v21 = *(uint32_u *)(v17 + 40);
                v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                v23 = *(uint128_t *)(v17 + 48);
                v24 = v_shuffle32x4(v20, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
                v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
                v27 = (uint32_t)v_fcmp_olt32x4(0, v26);
                v28 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7));
                v29 = rsqrtps(v28);
                v30 = v_shuffle32x4(v_shuffle32x4(v19, v20, 4, 5, 2, 3), v18, 2, 0, 5, 4);
                v31 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v20, 0, 5, 2, 3);
                v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
                v33 = v_fadd32x4(v30, v32);
                v34 = v_fsub32x4(v30, v32);
                v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v36 = v_shuffle32x4(v33, v34, 4, 1, 2, 3);
                v37 = v_shuffle32x4(v33, v34, 0, 5, 2, 3);
                v38 = (uint32_t)v35;
                v39 = *(uint32_u *)v17;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = *(uint32_u *)(v17 + 20);
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = *(uint64_u *)*(uint64_u *)&local_138[56] + (v15 << 1);
                *(uint128_t *)v43 = v_select32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v_shuffle32x4(v34, v28, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v22) & v_fcmp_olt32x4(v40, v22), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v33, v34, 1, 0, 6, 6), v28, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v40, v42), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v37, v37, 1, 2), v28, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v36, v36, 0, 2, 5, 4), v28, 4, 1, 2, 3), v_shuffle32x4(v38, v38, 0, 0, 0, 0)))));
                *(uint128_t *)(v43 + 16) = v23;
                v44 = v3->f0x28_64 + v16;
                v45 = *(uint32_u *)(v44 + 12);
                v10 = v_fmul32x4(v12, *(uint128_u *)v44);
                *(uint128_t *)(a4->f0x0_64 + v15) = v_shuffle32x4(v10, v_fmul32x4(v11, v_shuffle32x4(v45, v45, 0, 0, 0, 0)), 0, 1, 2, 4);
                v15 = v15 + 16;
                v16 = v16 + 80;
            } while (v14 != v15);
        }
    } else {
        v46 = (struct s_1450b75e0_35 *)v4->f0x100_64;
        if (v46->f0x1a0_64 != 0 || v4->f0x468_64 != 0 || v4->f0x4a0_64 != 0) {
            v47 = (struct s_1450b75e0_34 *)v4->f0x4a0_64;
            v48 = *(uint16_u *)((v47 == NULL ? (uint64_t)v4 : (uint64_t)v47) + 468);
            if (v48 == 0) {
                *(uint64_u *)&local_138[64] = 0;
                v49 = (uint64_t)local_1f8;
            } else {
                v50 = (uint32_t)v48 * 48;
                __chkstk();
                v49 = (uint64_t)local_1f8 - v50;
                *(uint64_u *)&local_138[64] = v49;
            }
            if (v47 != NULL) {
                *(uint64_u *)local_1f8 = *(uint64_u *)&local_138[64];
                *(uint32_u *)&local_1f8[8] = v48;
                v51 = v49 - 48;
            } else {
                *(uint64_u *)local_1f8 = *(uint64_u *)&local_138[64];
                *(uint32_u *)&local_1f8[8] = v48;
                v51 = v49 - 48;
                v47 = v4;
            }
            *(uint64_u *)(v51 + 32) = 0;
            sub_140034860(v47, 1, local_1f8, v4, 0);
            *(uint32_u *)&local_138[72] = 0;
        } else {
            *(uint64_u *)&local_138[64] = 0;
            *(uint32_u *)&local_138[72] = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
        }
        v52 = v4->f0x154_32;
        *(uint128_t *)&local_1f8[160] = v12;
        *(uint128_t *)&local_1f8[144] = v11;
        *(ptr_u *)&local_138[48] = v3;
        *(ptr_u *)&local_138[24] = a4;
        *(ptr_u *)&local_138[40] = a1;
        if (v52 != 0) {
            v53 = (void *)v4->f0x158_64;
            *(ptr_u *)&local_138[16] = v53 + (uint64_t)v52 * 24;
            *(uint8_t *)&local_138[79] = ~(uint8_t)*(uint32_u *)&local_138[72];
            do {
                if (*(uint8_t *)&local_138[72] == 0) {
                    v54 = *(uint128_t *)((void *)a2 + 32);
                    v55 = *(uint128_t *)a2;
                    v56 = *(uint64_u *)&local_138[64] + ((uint32_t)((uint64_t)*(uint16_u *)(v53 + 18) * 3) << 4);
                    v57 = v_fmul32x4(v54, *(uint128_u *)(v56 + 16));
                    *(uint128_t *)&local_1f8[16] = v_fmul32x4(v54, *(uint128_u *)(v56 + 32));
                    v58 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
                    v59 = v_fneg32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7));
                    v60 = v_fmuladd32x4(v59, v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v58, v_shuffle32x4(v57, v57, 2, 0, 5, 7)));
                    v61 = v_fadd32x4(v60, v60);
                    v62 = a2->f0x4_32;
                    v63 = a2->f0xc_32;
                    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                    v65 = a2->f0x8_32;
                    v66 = a2->f0x0_32;
                    *(uint128_t *)&local_1f8[32] = v_fadd32x4(v_fmuladd32x4(v64, v61, v_fadd32x4(v57, *(uint128_u *)((void *)a2 + 16))), v_fmuladd32x4(v59, v_shuffle32x4(v61, v61, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7), v58)));
                    v67 = *(uint128_t *)v56;
                    v68 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v69 = v_shuffle32x4(v68, v67, 0, 5, 2, 7);
                    v70 = v_shuffle32x4(v68, v67, 4, 1, 2, 7);
                    xmm15 = v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle64x2(v67, v68, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v69, v69, 3, 2, 5, 4), v_fmul32x4(v67, v64))));
                }
                v71 = *(uint16_u *)(v53 + 10);
                v72 = *(uint16_u *)(v53 + 12);
                if (v71 >= v72) goto continue_b19;
                v73 = (uint32_t)xmm15;
                *(uint128_t *)&local_1f8[48] = v_shuffle32x4(xmm15, xmm15, 1, 2, 4, 7);
                *(uint128_t *)&local_1f8[80] = v_shuffle32x4(xmm15, xmm15, 3, 3, 7, 7);
                *(uint128_t *)&local_1f8[96] = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                *(uint128_t *)&local_1f8[112] = v_shuffle32x4(xmm15, xmm15, 1, 1, 5, 5);
                *(uint128_t *)&local_1f8[128] = v_shuffle32x4(xmm15, xmm15, 2, 2, 6, 6);
                *(uint128_t *)&local_1f8[64] = v_shuffle32x4(xmm15, xmm15, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v74 = (uint64_t)v71 * 3 + 2;
                v75 = (uint64_t)((uint32_t)v71 << 5) | 0x10;
                v76 = v72 - (uint64_t)v71;
                do {
                    v77 = v4->f0x168_64 + (v74 << 1);
                    if (*(uint8_t *)v77 == 0) {
                        v78 = *(uint16_u *)(v77 - 4);
                        v79 = sub_1450b8120(*(uint64_u *)(*(uint64_u *)&local_138[40] + 368));
                        if ((*(uint8_t *)&local_138[79] & (v79 == 0)) != 0) {
                            v80 = *(uint64_u *)(*(uint64_u *)&local_138[48] + 40) + ((uint32_t)(v78 * 5) << 4);
                            v81 = *(uint128_t *)v80;
                            v82 = *(uint32_u *)(v80 + 12);
                            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                            v84 = v_fadd32x4(v81, v81);
                            v85 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
                            v86 = v_shuffle32x4(v81, v81, 2, 0, 5, 7);
                            v87 = v_shuffle32x4(v84, v84, 1, 2, 4, 7);
                            v88 = v_shuffle32x4(v84, v84, 2, 0, 5, 7);
                            v89 = v_fmuladd32x4(v86, v84, v_fmul32x4(v87, v83));
                            v90 = v_fmuladd32x4(v_fneg32x4(v83), v88, v_fmul32x4(v85, v84));
                            v91 = v_fmuladd32x4(v_fneg32x4(v88), v86, v_fneg32x4(v_fmuladd32x4(v85, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                            v92 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
                            v93 = v_shuffle32x4(v91, v89, 0, 5, 2, 3);
                            v94 = v_shuffle32x4(v93, v92, 0, 4, 1, 5);
                            v95 = v_shuffle32x4(v90, v91, 0, -1, 5, -1);
                            v96 = v_shuffle32x4(v_shuffle32x4(v90, v91, 2, 6, 3, 7), v_shuffle32x4(v89, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                            v97 = v_shuffle32x4(v94, v95, 0, 4, 1, 5);
                            v98 = v_shuffle32x4(v94, v95, 2, 6, 3, 7);
                            v99 = v_fmuladd32x4(v96, v96, v_fmuladd32x4(v98, v98, v_fmul32x4(v97, v97)));
                            v100 = rsqrtps(v99);
                            v101 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v103 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100);
                            v104 = (uint32_t)v103;
                            v105 = v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_shuffle32x4(v90, v93, 4, 5, 2, 3));
                            v106 = v_fmul32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_shuffle32x4(v89, v_shuffle32x4(v90, v91, 0, 5, 2, 3), 4, 5, 2, 3));
                            v107 = v_fmul32x4(v_shuffle32x4(v91, v92, 4, 5, 2, 3), v_shuffle32x4(v103, v103, 2, 2, 6, 6));
                            v108 = v_shuffle32x4(v107, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3);
                            v109 = v_shuffle32x4(v_shuffle32x4(v105, v106, 4, 5, 2, 3), v107, 0, 5, 2, 3);
                            v110 = v_shuffle32x4(v109, v109, 1, 2, 4, 4);
                            v111 = v_fadd32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 6), v_shuffle32x4(v108, v108, 1, 2, 4, 5));
                            v112 = v_fadd32x4(v111, v_shuffle32x4(v108, v108, 0, 1, 6, 4));
                            v113 = *(uint128_t *)&local_1f8[64];
                            v114 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v108, v111), v112, 0, 1, 2, 7));
                            v115 = (uint32_t)v_fcmp_olt32x4(0, v112);
                            v116 = rsqrtps(v114);
                            v117 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
                            v118 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
                            v119 = v_shuffle32x4(v_shuffle32x4(v106, v107, 4, 5, 2, 3), v105, 2, 0, 5, 4);
                            v120 = (uint32_t)v105;
                            v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                            v122 = v_fadd32x4(v119, v110);
                            v123 = v_fsub32x4(v119, v110);
                            v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v125 = v_shuffle32x4(v122, v123, 4, 1, 2, 3);
                            v126 = v_shuffle32x4(v122, v123, 0, 5, 2, 3);
                            v127 = (uint32_t)v124;
                            v128 = *(uint128_t *)&local_1f8[80];
                            v129 = *(uint128_t *)&local_1f8[48];
                            v130 = v_select32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), v_shuffle32x4(v123, v114, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v121, v118) & v_fcmp_olt32x4(v117, v118), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v122, v123, 1, 0, 6, 6), v114, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v121, v117), v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v126, v126, 1, 2), v114, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v125, v125, 0, 2, 5, 4), v114, 4, 1, 2, 3)))));
                            v131 = v_fmul32x4(v130, v130);
                            v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                            v134 = rsqrtps(v133);
                            v135 = v_select32x4(v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)), 0), v_fmul32x4(v130, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134)), u128(0x3f80000000000000, 0x0));
                            v136 = v_fmul32x4(*(uint128_t *)&local_1f8[16], *(uint128_u *)(v80 + 16));
                            v137 = v_fmuladd32x4(v113, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v129));
                            v138 = v_fadd32x4(v137, v137);
                            v139 = v135 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v140 = v_shuffle32x4(v139, v135, 0, 5, 2, 7);
                            v141 = v_fmuladd32x4(v_shuffle32x4(v140, v140, 3, 2, 5, 4), *(uint128_u *)&local_1f8[96], v_fmul32x4(v128, v135));
                            v142 = v_shuffle32x4(v139, v135, 4, 1, 2, 7);
                            v143 = *(uint64_u *)*(uint64_u *)&local_138[56] + v75;
                            *(uint128_t *)v143 = v_fmuladd32x4(v113, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmuladd32x4(v129, v_shuffle32x4(v138, v138, 2, 0, 5, 7), v_fmuladd32x4(v128, v138, v_fadd32x4(v136, *(uint128_u *)&local_1f8[32]))));
                            v144 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 1, 0, 7, 6), *(uint128_u *)&local_1f8[128], v_fmuladd32x4(v_shuffle64x2(v135, v139, 1, 2), *(uint128_u *)&local_1f8[112], v141));
                            v145 = v_fmul32x4(v144, v144);
                            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                            v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                            v148 = rsqrtps(v147);
                            *(uint128_t *)(v143 - 16) = v_fmul32x4(v144, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v147), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148));
                            goto continue_b18;
                        }
                    }
                    v149 = *(uint64_u *)(*(uint64_u *)&local_138[32] + 120) + (v75 << 1);
                    v150 = (void *)(v149 - 32);
                    v151 = *(uint128_t *)v150;
                    v152 = *(uint128_t *)(v149 - 16);
                    v153 = *(uint128_t *)v149;
                    v154 = *(uint32_u *)(v149 - 12);
                    v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                    v156 = *(uint128_t *)(v149 + 16);
                    v157 = v_shuffle32x4(v153, v_shuffle32x4(v151, v152, 0, 5, 2, 3), 4, 5, 2, 3);
                    v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 2, 0, 5, 6), v_shuffle32x4(v157, v157, 1, 2, 4, 5));
                    v159 = v_fadd32x4(v158, v_shuffle32x4(v157, v157, 0, 1, 6, 4));
                    v160 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v157, v158), v159, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v161 = rsqrtps(v160);
                    v162 = v_shuffle32x4(v_shuffle32x4(v152, v153, 4, 5, 2, 3), v151, 2, 0, 5, 4);
                    v163 = v_shuffle32x4(v_shuffle32x4(v151, v152, 4, 5, 2, 3), v153, 0, 5, 2, 3);
                    v164 = v_shuffle32x4(v163, v163, 1, 2, 4, 4);
                    v165 = v_fadd32x4(v162, v164);
                    v166 = v_fsub32x4(v162, v164);
                    v167 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v168 = v_shuffle32x4(v165, v166, 4, 1, 2, 3);
                    v169 = v_shuffle32x4(v165, v166, 0, 5, 2, 3);
                    v170 = (uint32_t)v167;
                    v171 = *(uint32_u *)(v149 + 8);
                    v172 = v_shuffle32x4(v171, v171, 0, 0, 0, 0);
                    v173 = *(uint32_u *)v150;
                    v174 = v_shuffle32x4(v173, v173, 0, 0, 0, 0);
                    v175 = (uint32_t)v_fcmp_olt32x4(0, v159);
                    v176 = *(uint64_u *)*(uint64_u *)&local_138[56] + v75;
                    *(uint128_t *)(v176 - 16) = v_select32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v167, v167, 3, 3, 7, 7), v_shuffle32x4(v166, v160, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v155, v172) & v_fcmp_olt32x4(v174, v172), v_fmul32x4(v_shuffle32x4(v167, v167, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v165, v166, 1, 0, 6, 6), v160, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v174, v155), v_fmul32x4(v_shuffle32x4(v167, v167, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v169, v169, 1, 2), v160, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v168, v168, 0, 2, 5, 4), v160, 4, 1, 2, 3), v_shuffle32x4(v170, v170, 0, 0, 0, 0)))));
                    *(uint128_t *)v176 = v156;
                continue_b18:
                    v74 = v74 + 3;
                    v75 = v75 + 32;
                    v76 = v76 - 1;
                } while (v76 != 0);
            continue_b19:
                v53 = v53 + 24;
            } while ((uint64_t)v53 != *(uint64_u *)&local_138[16]);
        }
        a1 = *(ptr_u *)&local_138[40];
        v177 = sub_1401f2f50(a1->f0x170_64, a1->f0x1a8_64);
        v178 = *(uint128_t *)&local_1f8[144];
        v10 = *(uint128_t *)&local_1f8[160];
        a4 = *(ptr_u *)&local_138[24];
        v179 = *(ptr_u *)&local_138[48];
        if ((uint16_t)v177 != 0) {
            v180 = 0;
            v181 = 0;
            v182 = (uint16_t)v177;
            do {
                v183 = v179->f0x28_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v4->f0x168_64 + v180) * 5) << 4);
                v184 = *(uint32_u *)(v183 + 44);
                *(uint128_t *)(a4->f0x0_64 + v181) = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(v183 + 32)), v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v178), 0, 1, 2, 4);
                v180 = v180 + 6;
                v181 = v181 + 16;
                v182 = v182 - 1;
            } while (v182 != 0);
        }
    }
    v185 = *(ptr_u *)&local_138[56];
    v186 = v185->f0x8_32;
    *(uint64_u *)local_148 = v185->f0x0_64;
    *(uint32_u *)&local_148[8] = v186;
    v187 = a4->f0x8_32;
    *(uint64_u *)local_138 = a4->f0x0_64;
    *(uint32_u *)&local_138[8] = v187;
    v188 = *(uint64_u *)(a1->f0x0_64 + 1520);
    if (v188 != (uint64_t)class_146535930__vf190) {
        ((fn_t)v188)(a1, local_138, local_148, v10);
    } else {
        class_146535930__vf190((struct class_146535930 *)a1, local_138, local_148);
    }
    return;
}
