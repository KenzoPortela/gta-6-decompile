#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034860.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_141e46da0.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14521b7f0.h"
#include "americas/src/sub_story/game/animation/animation_14521bc40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14002eb40(struct s_14002eb40_0 *a1, uint32_t a2, void *a3)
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
    struct s_14002eb40_33 *v1, *v2;
    uint16_t v3, v39, v40;
    uint64_t v4, v5, v6, v18, v19, v31, v46, v59, v60, v147, v151, v152, v153, v155, v162, v164;
    struct s_14002eb40_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v28, v29, v32, v33, v34, v35, v36, v41, v42, v43, v44,
        v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v144, v145, v146;
    struct s_14002eb40_35 *v15, *v16;
    struct s_14002eb40_36 *v17;
    struct s_14002eb40_37 *v20;
    void *v21, *v25, *v26, *v47, *v61, *v62, *v118, *v143, *v154, *v157;
    bool v22;
    uint32_t v23, v24, v163, v166;
    struct s_14002eb40_48 *v27;
    struct s_14002eb40_40 *v30;
    int16_t v37;
    uint8_t v38;
    struct s_14002eb40_41 *v148;
    struct s_14002eb40_42 *v149;
    struct s_14002eb40_43 *v150;
    struct s_14002eb40_44 *v156, *v158, *v161;
    struct s_14002eb40_45 *v159;
    struct s_14002eb40_46 *v160;
    struct s_14002eb40_49 *v165;
    struct s_14002eb40_50 *v167;
    uint8_t local_388[128];
    uint8_t local_308[8];
    uint8_t local_300[24];
    uint8_t local_2e8[256];
    uint8_t local_1e0[40];
    uint8_t local_1b8[48];
    uint8_t local_17c[148];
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
    v1 = (struct s_14002eb40_33 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14002eb40_33 *)v1->f0x4a0_64;
    v3 = *(uint16_u *)((v2 == NULL ? (uint64_t)v1 : (uint64_t)v2) + 468);
    if (v3 == 0) {
        *(uint64_u *)&local_17c[116] = 0;
        v4 = (uint64_t)local_388;
    } else {
        v5 = (uint32_t)v3 * 48;
        __chkstk();
        v4 = (uint64_t)local_388 - v5;
        *(uint64_u *)&local_17c[116] = v4;
    }
    *(ptr_u *)&local_17c[132] = a1;
    *(uint32_u *)&local_17c[128] = a2;
    if (v2 != NULL) {
        *(uint64_u *)local_388 = *(uint64_u *)&local_17c[116];
        *(uint32_u *)&local_388[8] = v3;
        v6 = v4 - 48;
    } else {
        *(uint64_u *)local_388 = *(uint64_u *)&local_17c[116];
        *(uint32_u *)&local_388[8] = v3;
        v6 = v4 - 48;
        v2 = v1;
    }
    *(ptr_u *)(v6 + 32) = a3;
    sub_140034860(v2, 1, local_388, v1, a3);
    v7 = *(ptr_u *)&local_17c[132];
    v8 = v7->f0x14_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    *(uint64_u *)&local_17c[52] = 0x8000000080000000;
    *(uint64_u *)&local_17c[60] = 0x8000000080000000;
    v10 = rcpps(v9);
    v11 = *(uint128_u *)&v7->f0x14_32;
    v12 = v_fcmp_une32x4(v9, v9 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10);
    *(uint64_u *)&local_1e0[24] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1e0[32] = 0x7f7fffff7f7fffff;
    if ((v_fcmp_une32x4(v12, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v14 = v_fmul32x4(v12, u128(0x4170000041700000, 0x4170000041700000));
        v13 = v_fmul32x4(v14, v14);
    }
    if (((uint8_t)(v11 >> 64) & 4) == 0) {
        *(uint128_t *)&local_1e0[24] = v13;
    }
    v15 = (struct s_14002eb40_35 *)v1->f0x108_64;
    v15->f0x9c_8 = v15->f0x9c_8 | 4;
    v16 = (struct s_14002eb40_35 *)v1->f0x108_64;
    v17 = (struct s_14002eb40_36 *)v7->f0x1a8_64;
    v18 = v1->f0x168_64;
    *(uint64_u *)&local_17c[12] = v15->f0x78_64;
    v19 = v16->f0x80_64;
    *(uint64_u *)&local_17c[100] = v18;
    *(uint64_u *)&local_17c[108] = v19;
    *(uint64_u *)&local_17c[84] = v17->f0x28_64;
    sub_14521b7f0(v7, local_1b8);
    v20 = *(ptr_u *)&local_17c[132];
    v21 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_17c[147] = v20->f0x155_8 == 3;
    v22 = (int8_t)v20->f0x1bc_8 < 0;
    if (*(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = *(ptr_u *)&local_17c[132];
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_388[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_388[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_388[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_388 = v256(0, 0, 0, 0);
    }
    v23 = v1->f0x154_32;
    v24 = *(uint32_u *)&local_17c[128];
    v25 = *(ptr_u *)&local_17c[100];
    v26 = *(ptr_u *)&local_17c[108];
    *(ptr_u *)&local_17c[92] = v1;
    if (v23 == 0) {
        *(uint64_u *)local_2e8 = *(uint64_u *)&local_17c[116];
        *(uint32_u *)&local_2e8[8] = v3;
        sub_14521bc40(v1, local_388, local_1b8, local_2e8);
        v27 = *(ptr_u *)&local_17c[132];
    } else {
        v28 = *(uint128_t *)&local_1b8[16];
        v29 = *(uint128_t *)local_1b8;
        *(uint8_t *)&local_17c[147] = *(uint8_t *)&local_17c[147] & v22;
        v30 = (struct s_14002eb40_40 *)v1->f0x158_64;
        *(uint64_u *)&local_17c[44] = v3;
        *(uint64_u *)&local_17c[76] = 0;
        *(ptr_u *)&local_17c[28] = a3;
        v31 = (uint64_t)v30 + (uint64_t)v23 * 24;
        *(uint64_u *)&local_17c[36] = v31;
        *(uint128_t *)&local_2e8[128] = v28;
        *(uint128_t *)&local_2e8[144] = *(uint128_t *)&local_1b8[32];
        v32 = *(uint32_u *)&local_1b8[8];
        *(uint128_t *)&local_2e8[160] = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v33 = *(uint32_u *)&local_1b8[4];
        *(uint128_t *)&local_2e8[176] = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v34 = *(uint32_u *)local_1b8;
        *(uint128_t *)&local_2e8[192] = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v35 = *(uint32_u *)&local_1b8[12];
        *(uint128_t *)&local_2e8[208] = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v36 = v_shuffle32x4(v29, v29, 2, 0, 5, 7) ^ *(uint128_u *)&local_17c[52];
        *(uint128_t *)&local_2e8[240] = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        *(uint128_t *)&local_2e8[224] = v36;
        do {
            if (*(uint8_t *)&local_17c[147] == 0) {
                v31 = 0;
            } else {
                v31 = (v31 & 0xffffffffffffff00) | (uint8_t)(v30->f0x8_16 == 0);
            }
            *(ptr_u *)&local_17c[20] = v30;
            if (a3 != NULL) {
                v37 = v30->f0xe_16;
                v38 = ~(uint8_t)v31;
                v31 = (v31 & 0xffffffffffffff00) | v38;
                v26 = *(ptr_u *)&local_17c[108];
                if ((v38 & !((*(uint32_u *)(*(uint64_u *)a3 + ((uint64_t)((uint32_t)v37 >> 5) << 2)) >> ((uint32_t)(uint16_t)v37 & 0x1f)) & 1)) != 0) goto continue_b57;
            }
            v39 = v30->f0xa_16;
            v40 = v30->f0xc_16;
            if (v39 >= v40) goto continue_b57;
            v41 = *(uint128_t *)&local_2e8[144];
            v42 = *(uint128_t *)&local_17c[52];
            v43 = *(uint128_t *)&local_2e8[208];
            v44 = *(uint128_t *)&local_2e8[240];
            v45 = *(uint128_t *)&local_2e8[224];
            v46 = *(uint64_u *)&local_17c[116] + ((uint32_t)((uint64_t)v30->f0x12_16 * 3) << 4);
            v47 = *(ptr_u *)&local_17c[84];
            *(uint128_t *)&local_2e8[16] = v_fmul32x4(v41, *(uint128_u *)(v46 + 32));
            v48 = *(uint128_t *)v46;
            v49 = v48 ^ v42;
            v50 = v_shuffle32x4(v49, v48, 4, 1, 2, 7);
            v51 = v_shuffle32x4(v49, v48, 0, 5, 2, 7);
            v52 = v_fmul32x4(v41, *(uint128_u *)(v46 + 16));
            v53 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 1, 0, 7, 6), *(uint128_u *)&local_2e8[160], v_fmuladd32x4(v_shuffle64x2(v48, v49, 1, 2), *(uint128_u *)&local_2e8[176], v_fmuladd32x4(v_shuffle32x4(v51, v51, 3, 2, 5, 4), *(uint128_u *)&local_2e8[192], v_fmul32x4(v48, v43))));
            v54 = v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v44, v_shuffle32x4(v52, v52, 2, 0, 5, 7)));
            v55 = v_fadd32x4(v54, v54);
            v56 = v_fmuladd32x4(v43, v55, v_fadd32x4(v52, *(uint128_u *)&local_2e8[128]));
            v57 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
            *(uint128_t *)&local_2e8[96] = v_shuffle32x4(v53, v53, 1, 1, 5, 5);
            v58 = (uint32_t)v53;
            *(uint128_t *)&local_2e8[80] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
            *(uint128_t *)&local_2e8[32] = v_fmuladd32x4(v45, v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmuladd32x4(v44, v_shuffle32x4(v55, v55, 2, 0, 5, 7), v56));
            *(uint128_t *)&local_2e8[48] = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            *(uint128_t *)&local_2e8[112] = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
            *(uint128_t *)&local_2e8[64] = v_shuffle32x4(v53, v53, 2, 0, 5, 7) ^ v42;
            v59 = v39;
            do {
                v60 = v59 << 6;
                *(uint32_u *)(*(uint64_u *)(v1->f0x108_64 + 120) + v60 + 60) = 0;
                v61 = v25 + v59 * 6;
                if (*(uint8_t *)(v61 + 4) != 0) {
                    v31 = v59 * 3;
                    goto continue_b56;
                }
                v62 = v47 + ((uint32_t)((uint64_t)*(uint16_u *)v61 * 5) << 4);
                v63 = *(uint128_t *)v62;
                v64 = *(uint32_u *)(v62 + 12);
                v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                v66 = v_fadd32x4(v63, v63);
                v67 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
                v68 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
                v69 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
                v70 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
                v71 = v_fmuladd32x4(v68, v66, v_fmul32x4(v69, v65));
                v72 = v_fmuladd32x4(v_fneg32x4(v65), v70, v_fmul32x4(v67, v66));
                v73 = v_fmuladd32x4(v_fneg32x4(v70), v68, v_fneg32x4(v_fmuladd32x4(v67, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v74 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
                v75 = v_shuffle32x4(v73, v71, 0, 5, 2, 3);
                v76 = v_shuffle32x4(v75, v74, 0, 4, 1, 5);
                v77 = v_shuffle32x4(v72, v73, 0, -1, 5, -1);
                v78 = v_shuffle32x4(v_shuffle32x4(v72, v73, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v79 = v_shuffle32x4(v76, v77, 0, 4, 1, 5);
                v80 = v_shuffle32x4(v76, v77, 2, 6, 3, 7);
                v81 = v_fmuladd32x4(v78, v78, v_fmuladd32x4(v80, v80, v_fmul32x4(v79, v79)));
                v82 = rsqrtps(v81);
                v83 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v85 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82);
                v86 = (uint32_t)v85;
                v87 = v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v72, v75, 4, 5, 2, 3));
                v88 = v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle32x4(v71, v_shuffle32x4(v72, v73, 0, 5, 2, 3), 4, 5, 2, 3));
                v89 = v_fmul32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_shuffle32x4(v73, v74, 4, 5, 2, 3));
                v90 = v_shuffle32x4(v89, v_shuffle32x4(v87, v88, 0, 5, 2, 3), 4, 5, 2, 3);
                v91 = v_shuffle32x4(v_shuffle32x4(v87, v88, 4, 5, 2, 3), v89, 0, 5, 2, 3);
                v92 = v_shuffle32x4(v91, v91, 1, 2, 4, 4);
                v93 = v_fadd32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 6), v_shuffle32x4(v90, v90, 1, 2, 4, 5));
                v94 = v_fadd32x4(v93, v_shuffle32x4(v90, v90, 0, 1, 6, 4));
                v95 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v90, v93), v94, 0, 1, 2, 7));
                v96 = (uint32_t)v_fcmp_olt32x4(0, v94);
                v97 = rsqrtps(v95);
                v98 = v_shuffle32x4(v88, v88, 1, 1, 5, 5);
                v99 = v_shuffle32x4(v89, v89, 2, 2, 6, 6);
                v100 = v_shuffle32x4(v_shuffle32x4(v88, v89, 4, 5, 2, 3), v87, 2, 0, 5, 4);
                v101 = (uint32_t)v87;
                v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
                v103 = v_fadd32x4(v92, v100);
                v104 = v_fsub32x4(v100, v92);
                v105 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
                v106 = v_shuffle32x4(v103, v104, 4, 1, 2, 3);
                v107 = v_shuffle32x4(v103, v104, 0, 5, 2, 3);
                v108 = (uint32_t)v105;
                v109 = *(uint128_t *)&local_2e8[64];
                v110 = v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v_shuffle32x4(v104, v95, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v102, v99) & v_fcmp_olt32x4(v98, v99), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v103, v104, 1, 0, 6, 6), v95, 0, 1, 6, 3), v_shuffle32x4(v105, v105, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v102, v98), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v107, v107, 1, 2), v95, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 2, 5, 4), v95, 4, 1, 2, 3)))));
                v111 = *(uint128_t *)&local_2e8[48];
                v112 = v_fmul32x4(v110, v110);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = rsqrtps(v114);
                v116 = v_select32x4(v_fcmp_une32x4(0, v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))), v_fmul32x4(v110, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115)), u128(0x3f80000000000000, 0x0));
                v117 = v_fmul32x4(*(uint128_t *)&local_2e8[16], *(uint128_u *)(v62 + 16));
                v118 = v26 + v60;
                v119 = v_fmuladd32x4(v109, v_shuffle32x4(v117, v117, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 0, 5, 7), v111));
                v120 = v_fadd32x4(v119, v119);
                v121 = v116 ^ *(uint128_u *)&local_17c[52];
                v122 = v_shuffle32x4(v121, v116, 0, 5, 2, 7);
                v123 = v_shuffle32x4(v121, v116, 4, 1, 2, 7);
                v124 = v_shuffle32x4(v_fmuladd32x4(v109, v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmuladd32x4(v111, v_shuffle32x4(v120, v120, 2, 0, 5, 7), v_fmuladd32x4(v57, v120, v_fadd32x4(v117, *(uint128_u *)&local_2e8[32])))), 0, 0, 1, 2, 7);
                v125 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 1, 0, 7, 6), *(uint128_u *)&local_2e8[112], v_fmuladd32x4(v_shuffle64x2(v116, v121, 1, 2), *(uint128_u *)&local_2e8[96], v_fmuladd32x4(v_shuffle32x4(v122, v122, 3, 2, 5, 4), *(uint128_u *)&local_2e8[80], v_fmul32x4(v57, v116))));
                v126 = v_fmul32x4(v125, v125);
                v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                v129 = rsqrtps(v128);
                v130 = v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129));
                v131 = v_fadd32x4(v130, v130);
                v132 = v_shuffle32x4(v130, v130, 3, 3, 7, 7);
                v133 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                v134 = v_shuffle32x4(v130, v130, 2, 0, 5, 7);
                v135 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
                v136 = v_fmuladd32x4(v134, v131, v_fmul32x4(v135, v132));
                v137 = v_shuffle32x4(v131, v131, 2, 0, 5, 7);
                v138 = v_fmuladd32x4(v_fneg32x4(v132), v137, v_fmul32x4(v133, v131));
                v139 = v_fmuladd32x4(v_fneg32x4(v137), v134, v_fneg32x4(v_fmuladd32x4(v133, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v140 = v_shuffle32x4(v139, v_shuffle32x4(v136, v138, 0, 5, 2, 3), 4, 5, 2, 3);
                v141 = v_shuffle32x4(v138, v_shuffle32x4(v139, v136, 0, 5, 2, 3), 4, 5, 2, 3);
                v142 = v_shuffle32x4(v136, v_shuffle32x4(v138, v139, 0, 5, 2, 3), 4, 5, 2, 3);
                if (v24 == 0) {
                    *(uint128_t *)v118 = v141;
                    *(uint128_t *)(v118 + 16) = v142;
                    *(uint128_t *)(v118 + 32) = v140;
                    *(uint128_t *)(v118 + 48) = v124;
                } else {
                    v143 = v118 + 48;
                    v144 = v_fsub32x4(*(uint128_t *)v143, v124);
                    v145 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(*(uint128_t *)&local_1e0[24], v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint128_t *)v118 = v141;
                        *(uint128_t *)(v118 + 16) = v142;
                        *(uint128_t *)(v118 + 32) = v140;
                        *(uint128_t *)v143 = v124;
                        v124 = v_shuffle32x4(v124, 1, 0, 1, 2, 4);
                        v147 = v20->f0x38_64;
                        *(uint64_u *)&local_17c[76] = ((uint64_t)v118 & 0xffffffffffffff00) | 1;
                        if (v147 != 0) {
                            sub_1450f0720(local_300, v20);
                            v148 = *(ptr_u *)&local_300[16];
                            if (v148 != NULL) {
                                v149 = (struct s_14002eb40_42 *)v148->f0x90_64;
                                for (; v149 != NULL; v149 = v149->f0x98_64) {
                                    v150 = *(ptr_u *)&g_14abbf348;
                                    v151 = v149->f0xb0_64;
                                    v152 = ((uint64_t)v150 & 0xffffffffffff0000) | 0xffff;
                                    v153 = v150->f0x28_64 + ((uint32_t)(uint16_t)v151 << 4);
                                    if (*(uint16_u *)(v153 + 8) == (uint16_t)(v151 >> 16)) {
                                        v154 = *(ptr_u *)v153;
                                        if (v154 != NULL) {
                                            v155 = v151 >> 32;
                                            if ((uint16_t)(v151 >> 32) == 0xfffe) {
                                                v152 = ((uint64_t)v150 & 0xffffffffffff0000) | 0xfffe;
                                            } else {
                                                v152 = sub_1403dc2f0(v154, v155);
                                            }
                                        }
                                    }
                                    if (v59 != (uint16_t)v152) continue;
                                    sub_1450f0720(local_1e0, v149->f0x80_64);
                                    v156 = *(ptr_u *)&local_1e0[16];
                                    if (v156 == NULL) {
                                        v157 = NULL;
                                    } else {
                                        v158 = v156;
                                        for (;;) {
                                            v159 = (struct s_14002eb40_45 *)v158->f0x98_64;
                                            if (v159 != NULL) break;
                                            v158 = (struct s_14002eb40_44 *)v158->f0x88_64;
                                            if (v158 == NULL) {
                                                v157 = NULL;
                                                goto L_b42;
                                            }
                                        }
                                        v157 = (void *)v159->f0x80_64;
                                    }
                                L_b42:
                                    v160 = *(ptr_u *)&local_1e0[8];
                                    while (v160 != v157) {
                                        if ((*(uint8_t *)(v160->f0x38_64 + 206) & 4) != 0) {
                                            *(uint8_t *)local_17c = 0;
                                            *(uint64_u *)&local_17c[4] = 0;
                                            sub_141e46da0(v160, local_17c);
                                        }
                                        if (v156 != NULL) {
                                            v161 = (struct s_14002eb40_44 *)v156->f0xa0_64;
                                            if (v161 != NULL) {
                                                v160 = (struct s_14002eb40_46 *)v161->f0x80_64;
                                                v156 = v161;
                                                continue;
                                            }
                                        }
                                        v160 = NULL;
                                    }
                                    sub_140735f40(local_1e0);
                                }
                            }
                            sub_140735f40(local_300);
                            v1 = *(ptr_u *)&local_17c[92];
                            v25 = *(ptr_u *)&local_17c[100];
                            v47 = *(ptr_u *)&local_17c[84];
                            v26 = *(ptr_u *)&local_17c[108];
                            v24 = *(uint32_u *)&local_17c[128];
                            v20 = *(ptr_u *)&local_17c[132];
                        }
                    }
                }
                v162 = *(uint64_u *)&local_17c[12] + v60;
                *(uint128_t *)v162 = v141;
                *(uint128_t *)(v162 + 16) = v142;
                *(uint128_t *)(v162 + 32) = v140;
                *(uint128_t *)(v162 + 48) = v124;
                v163 = (uint32_t)1 << ((uint8_t)v59 & 0x1f);
                v164 = (uint64_t)local_308 + ((uint64_t)((uint32_t)v59 >> 5) << 2) - 128;
                *(uint32_u *)v164 = *(uint32_u *)v164 | v163;
                v31 = v163;
            continue_b56:
                v59 = v59 + 1;
            } while (v59 != v40);
        continue_b57:
            a3 = *(ptr_u *)&local_17c[28];
            v30 = (struct s_14002eb40_40 *)(*(uint64_u *)&local_17c[20] + 24);
        } while ((uint64_t)v30 != *(uint64_u *)&local_17c[36]);
        *(uint64_u *)local_2e8 = *(uint64_u *)&local_17c[116];
        *(uint32_u *)&local_2e8[8] = *(uint64_u *)&local_17c[44];
        sub_14521bc40(v1, local_388, local_1b8, local_2e8);
        v27 = *(ptr_u *)&local_17c[132];
        if ((*(uint8_t *)&local_17c[76] & 1) != 0 && (v27->f0x1ba_8 & 8) != 0) {
            sub_1450228c0(v27, 0.0f);
            v27 = *(ptr_u *)&local_17c[132];
        }
    }
    sub_14444c020(v27, local_388, (v27->f0x1c_8 & 4) == 0, (v1->f0x51b_8 & 8) == 0);
    v165 = (struct s_14002eb40_49 *)v1->f0x488_64;
    v166 = *(uint32_u *)&local_17c[128];
    while (v165 != NULL) {
        sub_14002eb40(v165->f0x100_64, v166, a3);
        v165 = (struct s_14002eb40_49 *)v165->f0x478_64;
    }
    v167 = *(ptr_u *)&local_17c[92];
    v167->f0x4ec_32 = *(uint32_u *)&g_146d82780;
    if ((uint8_t)sub_1450227f0(v167) != 0) {
        sub_145022920(v167, 1);
    }
    return;
}
