#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142034720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/audio/audio_1411bdee0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf250.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142034720(struct s_142034720_0 *a1, int32_t a2, uint32_t a3)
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
    uint64_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v18, v24, v26, v30, v65, v69, v75, v79,
        v81, v85, v87, v88, v90, v97, v114, v126, v129, v130, v131, v135, v137, v147, v148, v149, v153,
        v154, v155, v156;
    uint32_t v2, v6, v7, v22, v23, v25, v31, v47, v50, v51, v61, v62, v67, v68, v70, v71, v72, v73, v74,
        v76, v77, v78, v80, v82, v83, v84, v86, v94, v95, v96, v123, v124, v125, v128, v133, v134, v136,
        v138, v140, v141, v143, v144, v145, v146, v152, v157;
    float v15, v17, v19, v20, v33, v57, v119;
    uint128_t v16, v21, v28, v29, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v48, v52, v53, v54, v55, v56, v58, v59, v60, v89, v92, v93, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v115, v116, v117, v118, v120, v121,
        v122;
    int32_t v27, v49, v91, v142;
    void *v63;
    uint16_t v64, v66, v127, v132, v139, v151;
    struct s_142034720_32 *v150;
    uint64_t local_5d8;
    uint8_t local_4d0[472];
    uint8_t local_2f8[198];
    uint8_t local_230[200];
    uint8_t local_168[128];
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
    v1 = (uint32_t)a2;
    *(uint32_u *)&local_168[108] = a3;
    v2 = a2 << 1;
    v3 = (a2 - 1) * v2 + 1;
    if (a3 != 0) {
        v4 = v1 << 2;
        a1->f0x4_32 = v3 + v4 + 1;
        v5 = (uint32_t)(v4 + 4) * a2;
    } else {
        v6 = a2 << 2;
        a1->f0x4_32 = v6 + (v3 << 1);
        v5 = v2 * v6;
    }
    a1->f0x0_32 = v5 * 3;
    *(v256_u *)&local_2f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2f8[190] = 0;
    *(v256_u *)&local_2f8[160] = v256(0, 0, 0, 0);
    sub_1411bf250(local_2f8, 0, 10);
    a1->f0x18_64 = sub_140b5afd0(local_2f8, *(uint16_u *)&local_2f8[128], 0, 0);
    v7 = a1->f0x4_32;
    v8 = *(uint16_u *)&local_2f8[134] * v7;
    *(uint64_u *)&local_230[112] = v8;
    v9 = (v8 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)&local_5d8 - v9;
    *(uint64_u *)&local_230[128] = v10;
    local_5d8 = v10;
    sub_1411bf390(local_4d0, local_2f8, v7, &local_5d8);
    v11 = a1->f0x0_32;
    *(ptr_u *)&local_230[104] = a1;
    v12 = v11 << 1;
    v13 = (v12 + 15) & 0xfffffffffffffff0;
    *(uint64_u *)&local_230[120] = v12;
    __chkstk();
    v14 = v10 - v13;
    v15 = 1.0f / (float)a2;
    v16 = insert128(0x3f800000, as_u32(v15), 0, 32);
    v17 = 1.0f / as_f32((uint32_t)as_u128(cosf(v15 * 0.7853982f)));
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0xbf800000;
    *(float_u *)&local_168[120] = v17;
    *(float_u *)&local_168[12] = v17;
    ((void (*)(FD_ANYARGS))sub_1411bdee0)(local_4d0, 0, local_168,   &v18);
    v19 = v15 * -0.70710677f;
    v20 = v15 * 1.4142135f;
    *(uint128_t *)&local_230[168] = v16;
    *(uint64_u *)&local_168[80] = v1;
    *(uint64_u *)&local_168[40] = v14;
    *(uint32_u *)&local_168[124] = (v18 & 0xffffffffffff0000) | 1;
    *(uint64_u *)&local_230[136] = 0x8000000080000000;
    *(uint64_u *)&local_230[144] = 0x8000000080000000;
    *(uint64_u *)&local_230[56] = 0x3f0000003f000000;
    *(uint64_u *)&local_230[64] = 0x3f0000003f000000;
    *(uint128_t *)&local_230[184] = insert128(0x3f800000, as_u32(v19), 0, 32);
    v21 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
    *(uint128_t *)&local_230[40] = v21;
    *(uint128_t *)&local_168[48] = v_shuffle32x4(v21, v16, 0, 1, 4, 3);
    *(uint64_u *)&local_230[72] = 0x100000001;
    *(uint64_u *)&local_230[80] = 0x100000001;
    *(uint64_u *)&local_230[88] = 0x200000002;
    *(uint64_u *)&local_230[96] = 0x200000002;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = (r14 & 0xffffffffffff0000) | 1;
    v26 = 0;
    do {
        v27 = v22 + 1;
        *(uint32_u *)&local_168[96] = v23;
        *(uint64_u *)&local_230[152] = (uint32_t)v27;
        *(uint64_u *)&local_168[112] = v25;
        *(uint32_u *)&local_168[88] = v24;
        v28 = (uint128_t)as_u32((float)v27);
        v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)&local_168[48], u128(0xbf800000, 0x0));
        v30 = 0;
        v31 = (uint32_t)(uint16_t)v23 + 1;
        for (;;) {
            v32 = *(uint128_t *)&local_230[136];
            v33 = (float)(int32_t)(int16_t)v30;
            v34 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
            v35 = (uint128_t)as_u32(v33 * 1.5707964f);
            v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v32 & v34) | *(uint128_u *)&local_230[56]));
            v37 = v_sitof32x4(v36);
            v38 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v37, v_fmuladd32x4(v37, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v35, v35, 0, 0, 0, 0)));
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v41 = *(uint128_t *)&local_230[88];
            v42 = v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v38);
            v43 = v36 & *(uint128_u *)&local_230[72];
            v44 = v_select32x4(v_eq32x4(v43, 0), v42, v40);
            v45 = v_select32x4(v_sub32x4(0, v43), v42, v40);
            v46 = v_select32x4(v_eq32x4(v36 & v41, 0), v44, v32 ^ v44);
            v47 = *(uint32_u *)&local_168[120];
            v48 = v_select32x4(v_eq32x4(v_sub32x4(v36, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v41, 0), v45, v32 ^ v45);
            v49 = 0;
            v50 = v31;
            for (;;) {
                v51 = v25 + 1;
                v52 = insert128(0x3f800000, as_u32(v20 * (float)v49), 0, 32);
                v53 = v_fadd32x4(v29, v_shuffle32x4(v52, v52, 0, -1, -1, 4));
                v54 = v_fmul32x4(v48, v53);
                v55 = v_fmul32x4(v46, v53);
                v56 = v_shuffle64x2(v53, v53, 1, 2);
                v57 = as_f32((uint32_t)v56) * 10000.0f;
                v58 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
                v59 = v_shuffle32x4(v_fadd32x4(v55, v58), v_fsub32x4(v58, v55), 0, 5, 2, 3);
                v60 = v_fmul32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_shuffle32x4(v59, v59, 1, 0, 6, 7));
                *(uint64_u *)local_168 = v_fmul32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v60, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60)));
                *(float_u *)&local_168[8] = f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(v56, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v57) * 0.0001f;
                *(uint32_u *)&local_168[12] = v47;
                sub_1411bdee0(local_4d0, (uint16_t)v25, local_168);
                v31 = v50;
                v61 = v49 + 1;
                if (v50 != v61) {
                    v49 = v61;
                    v25 = v51;
                    v50 = v31;
                } else {
                    break;
                }
            }
            v62 = *(uint32_u *)&local_168[96];
            if ((uint16_t)v62 == 0) {
                v63 = *(ptr_u *)&local_168[40];
                v64 = (uint16_t)v30 == 3 ? *(uint32_u *)&local_168[112] : v51;
                *(uint16_u *)(v63 + ((uint64_t)(uint32_t)v26 << 1)) = 0;
                v65 = v26;
                v66 = v25;
                v30 = (uint32_t)(v30 + 1);
                v67 = v62;
            } else {
                v68 = (uint32_t)v30 * *(uint32_u *)&local_230[152];
                v69 = *(uint64_u *)&local_168[112];
                v63 = *(ptr_u *)&local_168[40];
                v70 = *(uint32_u *)&local_168[88];
                v71 = v68 + v69 + 1;
                if ((uint16_t)v71 >= (uint16_t)v51) {
                    v65 = v26;
                    v72 = v68 + (uint32_t)v69;
                    v67 = v62;
                    v73 = v70;
                    v64 = v71;
                } else {
                    v74 = *(uint32_u *)&local_168[124] * (uint32_t)v30 + (uint32_t)v69;
                    v75 = (uint32_t)v30 * v62 + v70;
                    v73 = v70;
                    do {
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)v26 << 1)) = v75;
                        v76 = v74 + 1;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 1) << 1)) = v76;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 2) << 1)) = v74;
                        v77 = v75 + 1;
                        v78 = v74 + 2;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 3) << 1)) = (uint16_t)v77 >= (uint16_t)v69 ? v73 : v77;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 4) << 1)) = v76;
                        v73 = *(uint32_u *)&local_168[88];
                        v65 = (uint32_t)v26 + 6;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 5) << 1)) = v75;
                        v74 = v76;
                        v26 = v65;
                        v75 = v77;
                    } while ((uint16_t)v78 < (uint16_t)v51);
                    v72 = v76;
                    v67 = *(uint32_u *)&local_168[96];
                    v64 = v78;
                }
                v79 = (uint32_t)v65;
                if ((uint16_t)v30 == 3) {
                    *(uint16_u *)(v63 + (v79 << 1)) = v73;
                    v24 = *(uint64_u *)&local_168[112];
                    *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v65 + 1) << 1)) = v24;
                    *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v65 + 2) << 1)) = v25;
                    v26 = (uint32_t)v65 + 3;
                    break;
                }
                v80 = (uint32_t)v30 + 1;
                *(uint16_u *)(v63 + (v79 << 1)) = v80 * v67 + v73;
                v66 = v72;
                v30 = v80;
            }
            v26 = (uint32_t)v65 + 3;
            *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v65 + 1) << 1)) = v64;
            *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v65 + 2) << 1)) = v66;
            v24 = *(uint64_u *)&local_168[112];
            if ((uint16_t)v30 == 4) break;
            v25 = v51;
        }
        *(uint32_u *)&local_168[124] = *(uint32_u *)&local_168[124] + 1;
        v81 = *(uint64_u *)&local_168[80];
        v82 = v67 + 1;
        v22 = (uint16_t)v82;
        v23 = v82;
        v25 = v51;
    } while ((uint16_t)v23 < (uint32_t)v81);
    v83 = *(uint32_u *)&local_168[108];
    v84 = v83 == 0 ? 1 : (uint32_t)v81 - v83 + 1;
    *(uint32_u *)&local_168[76] = v84;
    if (v84 >= (uint32_t)v81) {
        v85 = v51;
        v86 = *(uint32_u *)&local_168[120];
        v87 = (uint32_t)v24;
    } else {
        v88 = *(uint128_t *)&local_230[168];
        v89 = *(uint128_t *)&local_230[40];
        v90 = *(uint128_u *)&local_230[136];
        *(uint64_u *)&local_168[48] = (uint32_t)v81;
        v86 = *(uint32_u *)&local_168[120];
        *(uint128_t *)&local_230[184] = v_shuffle32x4(insert128(v89, v88 ^ v90, 64, 64), (uint128_t)*(uint32_u *)&local_230[184], 0, 1, 2, 4);
        v85 = v51;
        do {
            v91 = v81 - 1;
            v92 = *(uint128_t *)&local_230[184];
            *(uint64_u *)&local_168[112] = v24;
            *(uint64_u *)&local_168[80] = v85;
            *(uint64_u *)&local_230[168] = (uint32_t)(v24 - 1);
            *(uint32_u *)&local_168[124] = v91;
            *(uint64_u *)&local_168[96] = ~(uint32_t)v85;
            *(uint32_u *)&local_168[108] = 1 - (uint32_t)v81;
            v93 = (uint128_t)as_u32((float)v91);
            *(uint64_u *)&local_168[88] = (uint32_t)v24;
            *(uint128_t *)&local_230[152] = v_fmuladd32x4(v92, v_shuffle32x4(v93, v93, 0, 0, 0, 0), u128(0x3f800000, 0x0));
            v94 = v91;
            v95 = 0;
            v87 = v85;
            v96 = 0;
            v97 = (uint32_t)v85;
            for (;;) {
                if (v94 != 0) {
                    v98 = *(uint128_t *)&local_230[136];
                    v99 = (uint128_t)as_u32(as_f32(v95) * 1.5707964f);
                    v100 = v95;
                    v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                    v102 = v_ftosi_rtz32x4(v_fadd32x4(v101, (v98 & v101) | *(uint128_u *)&local_230[56]));
                    v103 = v_sitof32x4(v102);
                    v104 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v103, v_fmuladd32x4(v103, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v99, v99, 0, 0, 0, 0)));
                    v105 = v_fmul32x4(v104, v104);
                    v106 = v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v107 = *(uint128_t *)&local_230[88];
                    v108 = v_fmuladd32x4(v_fmul32x4(v105, v104), v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v104);
                    v109 = v102 & *(uint128_u *)&local_230[72];
                    v110 = v_select32x4(v_eq32x4(v109, 0), v108, v106);
                    v111 = v_select32x4(v_sub32x4(0, v109), v108, v106);
                    v112 = v_select32x4(v_eq32x4(v102 & v107, 0), v110, v98 ^ v110);
                    v113 = v_select32x4(v_eq32x4(v_sub32x4(v102, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v107, 0), v111, v98 ^ v111);
                    v114 = 0;
                    do {
                        v115 = insert128(0x3f800000, as_u32(v20 * (float)(int64_t)(uint64_t)(uint32_t)v114), 0, 32);
                        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, -1, -1, 4), *(uint128_u *)&local_230[152]);
                        v117 = v_fmul32x4(v113, v116);
                        v118 = v_fmul32x4(v112, v116);
                        v119 = 10000.0f * as_f32((uint32_t)v_shuffle64x2(v116, v116, 1, 2));
                        v120 = v_shuffle32x4(v117, v117, 1, 0, 7, 7);
                        v121 = v_shuffle32x4(v_fadd32x4(v118, v120), v_fsub32x4(v120, v118), 0, 5, 2, 3);
                        v122 = v_fmul32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_shuffle32x4(v121, v121, 1, 0, 6, 7));
                        *(uint64_u *)local_168 = v_fmul32x4(v_fround_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v122, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
                        v123 = *(uint32_u *)&local_168[120];
                        *(float_u *)&local_168[8] = f32_round_trunc(as_f32((uint32_t)v_select32x4(insert128(0x461c4000, (uint32_t)-(int32_t)(v119 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v119) * 0.0001f;
                        *(uint32_u *)&local_168[12] = v123;
                        sub_1411bdee0(local_4d0, (uint16_t)((uint16_t)v85 + v114), local_168);
                        v124 = *(uint32_u *)&local_168[124];
                        v125 = (uint32_t)v114 + 1;
                        v114 = v125;
                    } while (v124 != v125);
                    v94 = v124;
                    v87 = *(uint64_u *)&local_168[80];
                    v85 = (uint32_t)v85 + v125;
                    v86 = *(uint32_u *)&local_168[120];
                }
                if ((uint16_t)(v96 * v94 + v87 + 1) > (uint16_t)v85) {
                    v126 = v26;
                } else {
                    v127 = v96 ^ 3;
                    v128 = (uint32_t)*(uint64_u *)&local_168[96] + (uint32_t)v85;
                    v129 = 0;
                    do {
                        v130 = v97 + v129;
                        v131 = *(uint64_u *)&local_168[88] + v129;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)v26 << 1)) = v131;
                        v132 = v131 + 1;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 1) << 1)) = v132;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 2) << 1)) = v130;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 3) << 1)) = ((uint16_t)(v128 ^ (uint32_t)v129) | v127) == 0 ? (uint32_t)v87 : (uint32_t)(v130 + 1);
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 4) << 1)) = v130;
                        v126 = (uint32_t)v26 + 6;
                        *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 5) << 1)) = v132;
                        v26 = v126;
                        v129 = (uint32_t)v129 + 1;
                    } while ((uint16_t)(v130 + 2) <= (uint16_t)v85);
                }
                if ((uint16_t)v96 == 3) break;
                v133 = v96 + 1;
                v134 = *(uint64_u *)&local_168[48];
                v135 = v133 * v134 + *(uint64_u *)&local_168[112];
                *(uint16_u *)(v63 + ((uint64_t)(uint32_t)v126 << 1)) = v135;
                *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v126 + 1) << 1)) = v85;
                *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v126 + 2) << 1)) = v135 - 1;
                v136 = *(uint32_u *)&local_168[124];
                *(uint64_u *)&local_168[96] = (uint32_t)*(uint64_u *)&local_168[96] + *(uint32_u *)&local_168[108];
                *(uint64_u *)&local_168[88] = (uint32_t)*(uint64_u *)&local_168[88] + v134;
                v94 = v136;
                v95 = as_u32(as_f32(v95) + 1.0f);
                v96 = v133;
                v26 = (uint32_t)v126 + 3;
                v97 = (uint32_t)v97 + v136;
            }
            v137 = *(uint64_u *)&local_168[48];
            v138 = (uint32_t)v137 - 1;
            *(uint16_u *)(v63 + ((uint64_t)(uint32_t)v126 << 1)) = *(uint64_u *)&local_230[168] + (v137 << 2);
            v139 = *(uint64_u *)&local_168[112];
            v26 = (uint32_t)v126 + 3;
            *(uint64_u *)&local_168[48] = v138;
            *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v126 + 1) << 1)) = v139;
            *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v126 + 2) << 1)) = v87;
            v81 = (uint16_t)v138;
            v24 = (uint32_t)v87;
        } while ((uint16_t)v138 > *(uint16_u *)&local_168[76]);
    }
    v140 = v85 + 1;
    *(uint64_u *)local_168 = 0;
    *(uint32_u *)&local_168[8] = 0x3f800000;
    *(uint32_u *)&local_168[12] = v86;
    sub_1411bdee0(local_4d0, (uint16_t)v85, local_168);
    v141 = (v140 & 0xffff) - 1;
    v142 = (uint32_t)(v87 + 1) & 0xffff;
    if ((int32_t)v141 > v142) {
        v143 = v142;
        v144 = v87;
        for (;;) {
            v145 = v143 + 1;
            *(uint16_u *)(v63 + ((uint64_t)(uint32_t)v26 << 1)) = v141;
            *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 1) << 1)) = v144;
            v146 = v144 + 1;
            v147 = (uint32_t)v26 + 3;
            *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 2) << 1)) = v146;
            if (v141 > v145) {
                v26 = v147;
                v143 = v145;
                v144 = v146;
            } else {
                v26 = v147;
                break;
            }
        }
    }
    v148 = *(uint64_u *)&local_230[128];
    v149 = *(uint64_u *)&local_230[112];
    v150 = *(ptr_u *)&local_230[104];
    v151 = *(uint16_u *)&local_2f8[134];
    *(uint16_u *)(v63 + ((uint64_t)(uint32_t)v26 << 1)) = v141;
    *(uint16_u *)(v63 + ((uint64_t)(uint32_t)(v26 + 1) << 1)) = (uint32_t)v85 - 1;
    *(uint16_u *)(v63 + ((uint64_t)((uint32_t)v26 + 2) << 1)) = v87;
    *(uint64_u *)local_168 = v148;
    *(uint64_u *)&local_168[8] = v149;
    *(uint128_u *)&local_168[16] = 0;
    *(uint64_u *)&local_168[29] = 0;
    v152 = v150->f0x4_32;
    v153 = v14 - 8;
    *(uint8_t *)v153 = 0;
    v154 = v14 - 16;
    *(uint32_u *)v154 = 1;
    v155 = sub_1411bf2e0(v152, v151, 0, local_168, __unset(stack_28), __unset(stack_30));
    v156 = *(uint64_u *)&local_230[120];
    v150->f0x10_64 = v155;
    *(ptr_u *)local_230 = v63;
    *(uint64_u *)&local_230[8] = v156;
    *(uint128_u *)&local_230[16] = 0;
    *(uint64_u *)&local_230[29] = 0;
    v157 = v150->f0x0_32;
    *(uint8_t *)v153 = 0;
    *(uint32_u *)v154 = 2;
    v150->f0x8_64 = sub_1411bf2e0(v157, 2, 0, local_230, __unset(stack_28), __unset(stack_30));
    return;
}
