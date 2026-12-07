#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1452834d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_14044fe60.h"
#include "americas/src/sub_story/game/system/system_144de9760.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452834d0(void *a1, struct s_1452834d0_1 *a2, struct class_1461ecb50 *a3)
{
    void *v1, *v4, *v11, *v12;
    uint64_t v2, v5, v6, v16;
    uint8_t v3;
    uint32_t v7, v8, v9, v10;
    uint128_t v13, v15, v17, v18, v19, v20, v21, v22;
    uint32_t v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (void *)sub_144fac3c0(a3, 0x3000, 128);
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1452836a0(v1, &local_78);
    v2 = 16;
    v3 = (uint8_t)(uint64_t)&local_78;
    do {
        v4 = a1 + v2;
        v5 = a2->f0x22_16;
        v6 = *(uint64_u *)v4 + (v5 << 2);
        v7 = *(uint32_u *)v6;
        v8 = *(uint32_u *)(v6 + 48);
        v9 = ~(v7 >> 31) & v7;
        v10 = v9 > 1791 ? 1792 : v9;
        if ((a2->f0x24_8 & 1) == 0) {
            v3 = 0;
        } else {
            v3 = v8 < 1791;
        }
        v11 = (void *)(v5 * 3584 + *(uint64_u *)(v4 - 16));
        v12 = *(ptr_u *)(v4 - 8);
        if (__builtin_expect(!!(v3 != 0), 1)) {
            v13 = a2->f0x0_64;
            v14 = 1791 - v8;
            local_98 = v_shuffle32x4(v13, v13, 0, 1, 4, 4);
            sub_1452836e0(v11 + ((int64_t)v8 << 1) + 2, v14 > 1791 ? 1792 : v14, v12, v1, &local_98);
            v3 = __clobbered_rdx;
        }
        if (v7 >= 1) {
            v15 = a2->f0x0_64;
            local_88 = v_shuffle32x4(v15, v15, 0, 1, 4, 4);
            sub_145283bf0(v11, (uint32_t)v10, v12, v1, &local_88);
            v3 = __clobbered_rdx;
        }
        v2 = v2 + 32;
    } while (v2 != 400);
    v16 = a2->f0x8_64;
    if (v16 != 0) {
        sub_145284d30(local_68, v1, insert128(0x3f000000, as_u32(0.5f * a2->f0x0_f32), 0, 32), 0.5f * a2->f0x4_f32, v16, a2->f0x18_64);
        v17 = *(uint32_u *)&local_68[12];
        v18 = *(uint32_u *)&local_68[8];
        v19 = *(uint32_u *)local_68;
        v20 = *(uint32_u *)&local_68[4];
        v21 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_fmax_x86_32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
        v22 = rcpps(v21);
        *(uint32_u *)a2->f0x10_64 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    }
    return;
}

void sub_1452836a0(void *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2, v4;
    v256_t v3;

    v1 = *(uint128_u *)a2;
    v2 = 0xfffffffc;
    do {
        v3 = concat256_128(v1, v1);
        *(v256_t *)a1 = v3;
        *(v256_t *)(a1 + 32) = v3;
        *(v256_t *)(a1 + 64) = v3;
        *(v256_t *)(a1 + 96) = v3;
        a1 = a1 + 128;
        v4 = v2 + 4;
        v2 = v4;
    } while (v2 < 380);
    return;
}

void sub_1452836e0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v29;
    uint64_t v3, v4, v60;
    void *v5, *v6, *v8, *v61, *v63, *v65, *v72, *v75, *v76, *v79;
    v256_t v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v64, v66, v67, v68, v69,
        v70, v71, v73, v74, v77, v78, v80;

    v1 = *(uint128_u *)a5;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 1, 1);
    v3 = 0;
    do {
        v4 = v3 + 1;
        v5 = a3 + ((uint32_t)*(uint16_u *)(a1 + (v3 << 1)) << 6);
        v6 = v5 + 16;
        v7 = *(uint32_u *)v6;
        v8 = v5 + 32;
        v9 = *(uint32_u *)v8;
        v10 = *(uint32_u *)(v5 + 20);
        v11 = *(uint32_u *)(v5 + 40);
        v12 = *(uint32_u *)(v5 + 28);
        v13 = *(uint128_t *)v6;
        v14 = *(uint128_t *)v8;
        v15 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
        v17 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(u128(0x3f0000003f000000, 0x0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)));
        v18 = *(uint32_u *)(v5 + 36);
        v19 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(u128(0x3f0000003f000000, 0x0), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
        v20 = *(uint32_u *)(v5 + 24);
        v21 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(u128(0x3f0000003f000000, 0x0), v_shuffle32x4(v20, v20, 0, 0, 0, 0)));
        v22 = *(uint32_u *)(v5 + 44);
        v23 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x0)));
        v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)(v5 + 48), v2), v_fadd32x4(v2, u128(0x41a0000041a00000, 0x41e0000041e00000)));
        v25 = v_ftosi_rtz32x4(v_fsub32x4(v24, v2));
        v26 = (uint32_t)v24;
        v27 = concat256_128(v21, v21);
        v28 = xor256(v27, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v29 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)v5));
        v30 = concat256_128(v19, v19);
        v31 = xor256(v30, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v32 = concat256_128(v29, v29);
        v33 = concat256_128(v15, v15);
        v34 = v_fmuladd32x8(v33, *(v256_u *)&g_14617d2e0, v32);
        v35 = v_fmuladd32x8(v33, *(v256_u *)&g_1461811c0, v32);
        v36 = concat256_128(v17, v17);
        v37 = xor256(v36, v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
        v38 = v_shuffle32x8(v34, v34, 2, 2, 10, 10, 6, 6, 14, 14);
        v39 = v_shuffle32x8(v34, v34, 1, 1, 9, 9, 5, 5, 13, 13);
        v40 = v_shuffle32x8(v34, v34, 0, 0, 8, 8, 4, 4, 12, 12);
        v41 = v_shuffle32x8(v35, v35, 1, 1, 9, 9, 5, 5, 13, 13);
        v42 = v_shuffle32x8(v34, v34, 3, 3, 11, 11, 7, 7, 15, 15);
        v43 = v_shuffle32x8(v35, v35, 2, 2, 10, 10, 6, 6, 14, 14);
        v44 = v_shuffle32x8(v35, v35, 0, 0, 8, 8, 4, 4, 12, 12);
        v45 = zext256_64((uint64_t)v_shuffle32x4(v16, v16, 1, 1, 5, 5));
        v46 = v_shuffle64x4(v45, v45, 0, 0, 0, 0);
        v47 = zext256_64((uint64_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6));
        v48 = v_shuffle64x4(v47, v47, 0, 0, 0, 0);
        v49 = v_fsub32x8(v46, v30);
        v50 = v_fsub32x8(v48, v27);
        v51 = zext256_32((uint32_t)v16);
        v52 = v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0);
        v53 = v_fsub32x8(v52, v36);
        v54 = v_fadd32x8(v46, v49);
        v55 = concat256_128(v23, v23);
        v56 = v_shuffle32x8(v35, v35, 3, 3, 11, 11, 7, 7, 15, 15);
        v57 = zext256_64((uint64_t)v_shuffle32x4(v16, v16, 3, 3, 7, 7));
        v58 = v_shuffle64x4(v57, v57, 0, 0, 0, 0);
        v59 = v_fsub32x8(v58, v55);
        v60 = ((int64_t)(int32_t)((uint32_t)(v25 >> 64) << 5) << 4) + (((int64_t)(int32_t)v25 << 4) + (uint64_t)a4);
        v61 = (void *)(v60 + 32);
        v62 = v_fmax_x86_32x8(*(v256_u *)v61, and256(v_fadd32x8(v56, v55), and256(and256(v_fcmp_olt32x8(v31, v41), v_fcmp_olt32x8(v28, v43)), v_fcmp_olt32x8(v37, v44))));
        v63 = (void *)(v60 + 512);
        v64 = v_fmax_x86_32x8(*(v256_u *)v63, and256(and256(v_fcmp_olt32x8(v53, v40), and256(v_fcmp_olt32x8(v49, v39), v_fcmp_olt32x8(v50, v38))), v_fsub32x8(v42, v59)));
        v65 = (void *)(v60 + 544);
        v66 = *(v256_u *)v65;
        *(v256_u *)v60 = v_fmax_x86_32x8(*(v256_u *)v60, and256(v_fadd32x8(v42, v55), and256(and256(v_fcmp_olt32x8(v31, v39), v_fcmp_olt32x8(v28, v38)), v_fcmp_olt32x8(v37, v40))));
        *(v256_u *)v61 = v62;
        v67 = v_fadd32x8(v46, v54);
        *(v256_u *)v63 = v64;
        v68 = v_fadd32x8(v53, v52);
        *(v256_u *)v65 = v_fmax_x86_32x8(v66, and256(and256(and256(v_fcmp_olt32x8(v49, v41), v_fcmp_olt32x8(v50, v43)), v_fcmp_olt32x8(v53, v44)), v_fsub32x8(v56, v59)));
        v69 = v_fadd32x8(v68, v52);
        v70 = v_fadd32x8(v50, v48);
        v71 = v_fadd32x8(v70, v48);
        v72 = (void *)(v60 + 1024);
        v73 = v_fadd32x8(v59, v58);
        v74 = v_fadd32x8(v58, v73);
        v75 = (void *)(v60 + 1536);
        v76 = (void *)(v60 + 1056);
        v77 = v_fmax_x86_32x8(*(v256_u *)v75, and256(and256(and256(v_fcmp_olt32x8(v67, v39), v_fcmp_olt32x8(v71, v38)), v_fcmp_olt32x8(v69, v40)), v_fsub32x8(v42, v74)));
        v78 = v_fmax_x86_32x8(*(v256_u *)v76, and256(and256(v_fcmp_olt32x8(v68, v44), and256(v_fcmp_olt32x8(v70, v43), v_fcmp_olt32x8(v54, v41))), v_fsub32x8(v56, v73)));
        v79 = (void *)(v60 + 1568);
        v80 = *(v256_u *)v79;
        *(v256_u *)v72 = v_fmax_x86_32x8(*(v256_u *)v72, and256(and256(and256(v_fcmp_olt32x8(v70, v38), v_fcmp_olt32x8(v54, v39)), v_fcmp_olt32x8(v68, v40)), v_fsub32x8(v42, v73)));
        *(v256_u *)v76 = v78;
        *(v256_u *)v75 = v77;
        *(v256_u *)v79 = v_fmax_x86_32x8(v80, and256(and256(and256(v_fcmp_olt32x8(v67, v41), v_fcmp_olt32x8(v71, v43)), v_fcmp_olt32x8(v69, v44)), v_fsub32x8(v56, v74)));
        v3 = v4;
    } while (a2 != v3);
    return;
}

void sub_145283bf0(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_145283bf0_34 *v1;
    uint128_t v2, v3, v4, v5, v8, v9, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v27,
        v59, v60, v61, v63, v64, v65, v66, v67, v101, v102, v104;
    uint64_t v6, v11, v12, v62, v96, v97, v100, v103;
    void *v7, *v137, *v138, *v140, *v143, *v153, *v154, *v156, *v158, *v171, *v172, *v174, *v176, *v191,
        *v192, *v194, *v196, *v207, *v208, *v210, *v212, *v219, *v220, *v222, *v224;
    v256_t v10, v18, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v98, v99, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v139, v141, v142, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v155, v157, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v173, v175, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v193, v195, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v209,
        v211, v213, v214, v215, v216, v217, v218, v221, v223, v225, v226, v227;
    uint32_t v44, v45, v46;
    int32_t v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    uint8_t local_758[1648];

    *(ptr_u *)&local_758[40] = a3;
    *(ptr_u *)&local_758[160] = a1;
    if (__builtin_expect(!!(*(int32_u *)&g_149e4ff80 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e4ff80);
        a2 = (uint32_t)a2;
        if (*(uint32_u *)&g_149e4ff80 == -1) {
            *(uint32_u *)g_149e4ff40 = (uint32_t)sub_14044fe60(0, 0);
            *(uint32_u *)&g_149e4ff44 = (uint32_t)sub_14044fe60(1, 0);
            *(uint32_u *)&g_149e4ff48 = (uint32_t)sub_14044fe60(2, 0);
            *(uint32_u *)&g_149e4ff4c = (uint32_t)sub_14044fe60(3, 0);
            *(uint32_u *)&g_149e4ff50 = (uint32_t)sub_14044fe60(0, 1);
            *(uint32_u *)&g_149e4ff54 = (uint32_t)sub_14044fe60(1, 1);
            *(uint32_u *)&g_149e4ff58 = (uint32_t)sub_14044fe60(2, 1);
            *(uint32_u *)&g_149e4ff5c = (uint32_t)sub_14044fe60(3, 1);
            *(uint32_u *)&g_149e4ff60 = (uint32_t)sub_14044fe60(0, 2);
            *(uint32_u *)&g_149e4ff64 = (uint32_t)sub_14044fe60(1, 2);
            *(uint32_u *)&g_149e4ff68 = (uint32_t)sub_14044fe60(2, 2);
            *(uint32_u *)&g_149e4ff6c = (uint32_t)sub_14044fe60(3, 2);
            *(uint32_u *)&g_149e4ff70 = (uint32_t)sub_14044fe60(0, 3);
            *(uint32_u *)&g_149e4ff74 = (uint32_t)sub_14044fe60(1, 3);
            *(uint32_u *)&g_149e4ff78 = (uint32_t)sub_14044fe60(2, 3);
            *(uint32_u *)&g_149e4ff7c = (uint32_t)sub_14044fe60(3, 3);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_149e4ff80, 3);
        }
    }
    if ((int32_t)a2 < 1) {
        return;
    }
    v1 = (struct s_145283bf0_34 *)a5;
    v2 = v1->f0x0_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v1->f0x4_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint64_u *)&local_758[152] = (uint32_t)a2;
    *(uint128_t *)&local_758[352] = v3;
    *(uint128_t *)&local_758[336] = v5;
    *(uint128_t *)&local_758[320] = v_fadd32x4(v3, u128(0x3f00000000000000, 0x3f00000000000000));
    *(uint128_t *)&local_758[272] = v_fadd32x4(v3, u128(0x41c0000041800000, 0x4100000000000000));
    *(uint128_t *)&local_758[304] = v_fadd32x4(v3, u128(0x4200000041c00000, 0x4180000041000000));
    *(uint128_t *)&local_758[256] = v_fadd32x4(v5, u128(0x4190000041400000, 0x40c0000000000000));
    *(uint128_t *)&local_758[288] = v_fadd32x4(v5, u128(0x41c0000041900000, 0x4140000040c00000));
    *(uint64_u *)&local_758[208] = 0x4100000041000000;
    *(uint64_u *)&local_758[216] = 0x4100000041000000;
    *(uint128_t *)&local_758[240] = v_fsub32x4(u128(0xbf000000bf000000, 0x8000000080000000), v5);
    *(uint64_u *)&local_758[224] = 0x8000000080000000;
    *(uint64_u *)&local_758[232] = 0x8000000080000000;
    *(v256_u *)&local_758[784] = v256(0x41c0000041800000, 0x4100000000000000, 0x41c0000041800000, 0x4100000000000000);
    v6 = 0;
    do {
        v7 = *(ptr_u *)&local_758[160];
        v8 = *(uint128_t *)&local_758[272];
        v9 = *(uint128_t *)&local_758[224];
        v10 = *(v256_u *)&local_758[784];
        *(uint64_u *)&local_758[168] = v6;
        v11 = (uint32_t)*(uint16_u *)(v7 + (v6 << 1)) << 6;
        v12 = *(uint64_u *)&local_758[40] + v11;
        v13 = *(uint32_u *)(v12 + 48);
        v14 = *(uint32_u *)(v12 + 52);
        v15 = *(uint32_u *)(v12 + 56);
        v16 = *(uint128_t *)(v12 + 32);
        v17 = *(uint128_t *)(v12 + 16);
        v18 = zext256_32(*(uint32_u *)(v12 + 4));
        v19 = v_fmul32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), v17);
        v20 = *(uint32_u *)(v12 + 60);
        v21 = v_lshr32x4(v_fcmp_olt32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)&local_758[304]) & v_fcmp_olt32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0)), 31);
        v22 = v9 ^ v16;
        v23 = v9 ^ v17;
        v24 = v_lshr32x4(v_fcmp_olt32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_758[288]) & v_fcmp_olt32x4(*(uint128_t *)&local_758[256], v_shuffle32x4(v20, v20, 0, 0, 0, 0)), 31);
        v25 = v_fneg32x4(v17);
        v26 = zext256_32(*(uint32_u *)v12);
        v27 = v_fmuladd32x4(v16, v_fcmp_olt32x4(v16, v22) & *(uint128_u *)&local_758[208], v_fmuladd32x4(v25, v_fcmp_uge32x4(v17, v23) & u128(0x40c0000040c00000, 0x40c0000040c00000), v_fmuladd32x4(v25, *(uint128_u *)&local_758[336], v_fmul32x4(v16, *(uint128_u *)&local_758[352]))));
        v28 = zext256_32((uint32_t)v22);
        v29 = v_fmuladd32x8(v10, v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0));
        v30 = zext256_64((uint64_t)v_shuffle32x4(v22, v22, 1, 1, 5, 5));
        v31 = v_fmuladd32x8(v10, v_shuffle64x4(v30, v30, 0, 0, 0, 0), v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0));
        v32 = concat256_128(v27, v27);
        v33 = concat256_128(v19, v19);
        v34 = v_fmuladd32x8(v33, *(v256_u *)&g_146181260, v32);
        v35 = v_fmuladd32x8(v33, *(v256_u *)&g_146181240, v32);
        v36 = zext256_64((uint64_t)v_shuffle32x4(v22, v22, 2, 2, 6, 6));
        v37 = zext256_32(*(uint32_u *)(v12 + 8));
        *(uint32_u *)&local_758[80] = 0;
        v38 = v_fmuladd32x8(v10, v_shuffle64x4(v36, v36, 0, 0, 0, 0), v_shuffle32x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0));
        v39 = zext256_128(v_shuffle32x4(v24, v24, 0, 0, 1, 1));
        v40 = zext256_128(v_shuffle32x4(v24, v24, 2, 2, 3, 3));
        v41 = concat256_128(v21, v21);
        v42 = and256(and256(v_fcmp_olt32x8(v_shuffle32x8(v35, v35, 2, 2, 10, 10, 6, 6, 14, 14), v38), and256(v_shuffle64x4(v39, v39, 0, 0, 1, 1), v41)), and256(v_fcmp_olt32x8(v_shuffle32x8(v35, v35, 1, 1, 9, 9, 5, 5, 13, 13), v31), v_fcmp_olt32x8(v_shuffle32x8(v35, v35, 0, 0, 8, 8, 4, 4, 12, 12), v29)));
        v43 = and256(and256(v_fcmp_olt32x8(v_shuffle32x8(v34, v34, 0, 0, 8, 8, 4, 4, 12, 12), v29), v_fcmp_olt32x8(v_shuffle32x8(v34, v34, 1, 1, 9, 9, 5, 5, 13, 13), v31)), and256(v_fcmp_olt32x8(v_shuffle32x8(v34, v34, 2, 2, 10, 10, 6, 6, 14, 14), v38), and256(v41, v_shuffle64x4(v40, v40, 0, 0, 1, 1))));
        *(uint32_u *)&local_758[48] = extract32_256(v42, 160);
        *(uint32_u *)&local_758[176] = extract32_256(v42, 192);
        v44 = extract32_256(v42, 32) + trunc32_256(v42);
        *(uint32_u *)(local_758 + ((uint64_t)trunc32_256(v42) << 2) + 80) = 1;
        v45 = extract32_256(v42, 64) + v44;
        *(uint32_u *)(local_758 + ((uint64_t)v44 << 2) + 80) = 2;
        v46 = extract32_256(v42, 96) + v45;
        *(uint32_u *)(local_758 + ((uint64_t)v45 << 2) + 80) = 3;
        v47 = extract32_256(v42, 128) + v46;
        *(uint32_u *)(local_758 + ((uint64_t)v46 << 2) + 80) = 4;
        *(uint32_u *)(local_758 + ((int64_t)v47 << 2) + 80) = 5;
        v48 = v47 + *(uint32_u *)&local_758[48];
        *(uint32_u *)(local_758 + ((int64_t)v48 << 2) + 80) = 6;
        v49 = v48 + *(uint32_u *)&local_758[176];
        *(uint32_u *)(local_758 + ((int64_t)v49 << 2) + 80) = 7;
        v50 = v49 + extract32_256(v42, 224);
        *(uint32_u *)(local_758 + ((int64_t)v50 << 2) + 80) = 8;
        v51 = v50 + trunc32_256(v43);
        *(uint32_u *)(local_758 + ((int64_t)v51 << 2) + 80) = 9;
        v52 = v51 + extract32_256(v43, 32);
        *(uint32_u *)(local_758 + ((int64_t)v52 << 2) + 80) = 10;
        v53 = v52 + extract32_256(v43, 64);
        *(uint32_u *)(local_758 + ((int64_t)v53 << 2) + 80) = 11;
        v54 = v53 + extract32_256(v43, 96);
        *(uint32_u *)(local_758 + ((int64_t)v54 << 2) + 80) = 12;
        v55 = v54 + extract32_256(v43, 128);
        *(uint32_u *)(local_758 + ((int64_t)v55 << 2) + 80) = 13;
        v56 = v55 + extract32_256(v43, 160);
        *(uint32_u *)(local_758 + ((int64_t)v56 << 2) + 80) = 14;
        v57 = v56 + extract32_256(v43, 192);
        *(uint32_u *)(local_758 + ((int64_t)v57 << 2) + 80) = 15;
        v58 = v57 + extract32_256(v43, 224);
        if ((v58 == 0) | ((v58 < 0) ^ add_overflow_s32((uint32_t)v57, extract32_256(v43, 224)))) goto continue_b6;
        v59 = *(uint128_t *)&local_758[320];
        v60 = *(uint128_t *)&local_758[240];
        v61 = (uint32_t)v16;
        v62 = v11 + *(uint64_u *)&local_758[40];
        v63 = v_fmuladd32x4(v60, v_shuffle32x4(v17, v17, 3, 3, 7, 7), v_fmul32x4(v59, v_shuffle32x4(v16, v16, 3, 3, 7, 7)));
        v64 = v_fmuladd32x4(v60, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmul32x4(v59, v_shuffle32x4(v16, v16, 2, 2, 6, 6)));
        v65 = (uint32_t)v17;
        v66 = v_fmuladd32x4(v60, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmul32x4(v59, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
        v67 = v_fmuladd32x4(v60, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v16, v16, 1, 1, 5, 5)));
        v68 = zext256_32((uint32_t)v23);
        v69 = v_shuffle32x8(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)&local_758[1584] = concat256_128(v22, v22);
        v70 = zext256_64((uint64_t)v_shuffle32x4(v23, v23, 1, 1, 3, 3));
        v71 = v_shuffle64x4(v70, v70, 0, 0, 0, 0);
        v72 = zext256_64((uint64_t)v_shuffle32x4(v23, v23, 2, 2, 6, 6));
        v73 = v_shuffle64x4(v72, v72, 0, 0, 0, 0);
        v74 = zext256_64((uint64_t)v_shuffle32x4(v23, v23, 3, 3, 7, 7));
        v75 = v_shuffle64x4(v74, v74, 0, 0, 0, 0);
        v76 = concat256_128(v63, v63);
        *(v256_u *)&local_758[1456] = v76;
        v77 = concat256_128(v64, v64);
        *(v256_u *)&local_758[1488] = v77;
        v78 = concat256_128(v66, v66);
        *(v256_u *)&local_758[1552] = v78;
        v79 = v_fadd32x8(v78, v69);
        v80 = concat256_128(v67, v67);
        *(v256_u *)&local_758[1520] = v80;
        v81 = v_fadd32x8(v80, v71);
        *(v256_u *)&local_758[1424] = v79;
        v82 = v_fadd32x8(v79, v69);
        *(v256_u *)&local_758[1392] = v81;
        v83 = v_fadd32x8(v81, v71);
        *(v256_u *)&local_758[1360] = v82;
        v84 = v_fadd32x8(v82, v69);
        *(v256_u *)&local_758[1328] = v83;
        v85 = v_fadd32x8(v83, v71);
        *(v256_u *)&local_758[1296] = v84;
        v86 = v_fadd32x8(v84, v69);
        *(v256_u *)&local_758[1264] = v85;
        *(v256_u *)&local_758[1232] = v86;
        *(v256_u *)&local_758[1200] = v_fadd32x8(v86, v69);
        v87 = v_fadd32x8(v85, v71);
        *(v256_u *)&local_758[1168] = v87;
        *(v256_u *)&local_758[1136] = v_fadd32x8(v87, v71);
        v88 = v_fadd32x8(v77, v73);
        *(v256_u *)&local_758[1104] = v88;
        v89 = v_fadd32x8(v88, v73);
        *(v256_u *)&local_758[1072] = v89;
        v90 = v_fadd32x8(v89, v73);
        *(v256_u *)&local_758[1040] = v90;
        v91 = v_fadd32x8(v90, v73);
        *(v256_u *)&local_758[1008] = v91;
        *(v256_u *)&local_758[976] = v_fadd32x8(v91, v73);
        v92 = v_fadd32x8(v76, v75);
        *(v256_u *)&local_758[944] = v92;
        v93 = v_fadd32x8(v92, v75);
        *(v256_u *)&local_758[912] = v93;
        v94 = v_fadd32x8(v93, v75);
        *(v256_u *)&local_758[880] = v94;
        v95 = v_fadd32x8(v94, v75);
        *(v256_u *)&local_758[848] = v95;
        *(v256_u *)&local_758[816] = v_fadd32x8(v95, v75);
        v96 = 0;
        do {
            v97 = *(int32_u *)(local_758 + (v96 << 2) + 80);
            v98 = *(v256_u *)&local_758[1584];
            v99 = *(v256_u *)&local_758[1520];
            v96 = v96 + 1;
            v100 = v97 << 4;
            v101 = *(uint32_u *)(g_146680e74 + v100);
            v102 = *(uint32_u *)(g_146680e70 + v100);
            v103 = (int64_t)*(int32_u *)(g_149e4ff40 + (v97 << 2)) << 4;
            v104 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0)), *(uint128_u *)(v62 + 32), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), *(uint128_t *)(v62 + 16), *(uint128_u *)v62));
            v105 = *(v256_u *)&local_758[1552];
            v106 = concat256_128(v104, v104);
            v107 = v_fmuladd32x8(v98, *(v256_u *)&g_14617d2e0, v106);
            v108 = v_fmuladd32x8(v98, *(v256_u *)&g_1461811c0, v106);
            v109 = v_fmuladd32x8(v98, *(v256_u *)&g_146181280, v106);
            v110 = v_fmuladd32x8(v98, *(v256_u *)&g_1461812a0, v106);
            v111 = v_shuffle32x8(v107, v107, 0, 0, 8, 8, 4, 4, 12, 12);
            v112 = v_shuffle32x8(v108, v108, 0, 0, 8, 8, 4, 4, 12, 12);
            v113 = v_shuffle32x8(v107, v107, 1, 1, 9, 9, 5, 5, 13, 13);
            v114 = v_shuffle32x8(v107, v107, 2, 2, 10, 10, 6, 6, 14, 14);
            v115 = v_shuffle32x8(v108, v108, 1, 1, 9, 9, 5, 5, 13, 13);
            v116 = v_shuffle32x8(v108, v108, 2, 2, 10, 10, 6, 6, 14, 14);
            v117 = v_shuffle32x8(v109, v109, 1, 1, 9, 9, 5, 5, 13, 13);
            v118 = v_shuffle32x8(v109, v109, 2, 2, 10, 10, 6, 6, 14, 14);
            *(v256_u *)&local_758[400] = v111;
            *(v256_u *)&local_758[528] = v112;
            *(v256_u *)&local_758[432] = v113;
            *(v256_u *)&local_758[496] = v114;
            *(v256_u *)&local_758[464] = v115;
            *(v256_u *)&local_758[592] = v117;
            *(v256_u *)&local_758[656] = v116;
            *(v256_u *)&local_758[368] = v118;
            *(v256_u *)&local_758[48] = v_fcmp_olt32x8(v105, v111);
            v119 = *(v256_u *)&local_758[1488];
            v120 = v_shuffle32x8(v110, v110, 2, 2, 10, 10, 6, 6, 14, 14);
            v121 = and256(and256(v_fcmp_olt32x8(v99, v113), v_fcmp_olt32x8(v119, v114)), *(v256_u *)&local_758[48]);
            v122 = v_shuffle32x8(v110, v110, 1, 1, 9, 9, 5, 5, 13, 13);
            *(v256_u *)&local_758[720] = v120;
            *(v256_u *)&local_758[48] = v122;
            v123 = v_shuffle32x8(v110, v110, 0, 0, 8, 8, 4, 4, 12, 12);
            v124 = v_shuffle32x8(v107, v107, 3, 3, 11, 11, 7, 7, 15, 15);
            v125 = v_shuffle32x8(v108, v108, 3, 3, 11, 11, 7, 7, 15, 15);
            v127 = *(v256_u *)&local_758[400];
            v126 = *(v256_u *)&local_758[432];
            v128 = v_shuffle32x8(v109, v109, 0, 0, 8, 8, 4, 4, 12, 12);
            *(v256_u *)&local_758[624] = v123;
            v129 = v_shuffle32x8(v109, v109, 3, 3, 11, 11, 7, 7, 15, 15);
            v130 = *(v256_u *)&local_758[464];
            *(v256_u *)&local_758[1616] = v124;
            *(v256_u *)&local_758[752] = v125;
            *(v256_u *)&local_758[176] = v128;
            v131 = *(v256_u *)&local_758[1456];
            *(v256_u *)&local_758[688] = v129;
            v132 = *(v256_u *)&local_758[528];
            v133 = *(v256_u *)&local_758[496];
            v134 = v_shuffle32x8(v110, v110, 3, 3, 11, 11, 7, 7, 15, 15);
            v135 = *(v256_u *)&local_758[368];
            *(v256_u *)&local_758[560] = v134;
            v136 = *(v256_u *)&local_758[1424];
            v137 = a4 + v103;
            v138 = v137 + 32;
            v139 = v_fmax_x86_32x8(*(v256_t *)v138, and256(v_fsub32x8(v125, v131), and256(and256(v_fcmp_olt32x8(v99, v115), v_fcmp_olt32x8(v119, v116)), v_fcmp_olt32x8(v105, v112))));
            v140 = v137 + 64;
            v141 = *(v256_u *)&local_758[1392];
            v142 = v_fmax_x86_32x8(*(v256_t *)v140, and256(v_fsub32x8(v129, v131), and256(v_fcmp_olt32x8(v105, v128), and256(v_fcmp_olt32x8(v99, v117), v_fcmp_olt32x8(v119, v118)))));
            v143 = v137 + 96;
            v144 = *(v256_t *)v143;
            *(v256_t *)v137 = v_fmax_x86_32x8(*(v256_t *)v137, and256(v121, v_fsub32x8(v124, v131)));
            *(v256_t *)v140 = v142;
            *(v256_t *)v138 = v139;
            v145 = *(v256_u *)&local_758[1104];
            v146 = v_fcmp_olt32x8(v145, *(v256_u *)&local_758[656]);
            *(v256_t *)v143 = v_fmax_x86_32x8(v144, and256(and256(and256(v_fcmp_olt32x8(v99, v122), v_fcmp_olt32x8(v119, v120)), v_fcmp_olt32x8(v105, v123)), v_fsub32x8(v134, v131)));
            v147 = *(v256_u *)&local_758[720];
            v148 = *(v256_u *)&local_758[944];
            v149 = *(v256_u *)&local_758[688];
            v150 = *(v256_u *)&local_758[1328];
            v151 = *(v256_u *)&local_758[1360];
            v152 = and256(and256(and256(v_fcmp_olt32x8(v141, v122), v_fcmp_olt32x8(v145, v147)), v_fcmp_olt32x8(v136, *(v256_u *)&local_758[624])), v_fsub32x8(*(v256_u *)&local_758[560], v148));
            v153 = v137 + 512;
            v154 = v137 + 544;
            v155 = v_fmax_x86_32x8(*(v256_t *)v154, and256(v_fsub32x8(v125, v148), and256(v_fcmp_olt32x8(v136, v132), and256(v146, v_fcmp_olt32x8(v141, v130)))));
            v156 = v137 + 576;
            v157 = v_fmax_x86_32x8(*(v256_t *)v156, and256(and256(and256(v_fcmp_olt32x8(v141, *(v256_u *)&local_758[592]), v_fcmp_olt32x8(v145, v135)), v_fcmp_olt32x8(v136, *(v256_u *)&local_758[176])), v_fsub32x8(v149, v148)));
            v158 = v137 + 608;
            v159 = *(v256_t *)v158;
            *(v256_t *)v153 = v_fmax_x86_32x8(*(v256_t *)v153, and256(v_fsub32x8(v124, v148), and256(and256(v_fcmp_olt32x8(v141, v126), v_fcmp_olt32x8(v145, v133)), v_fcmp_olt32x8(v136, v127))));
            *(v256_t *)v154 = v155;
            *(v256_t *)v156 = v157;
            v160 = *(v256_u *)&local_758[1072];
            *(v256_t *)v158 = v_fmax_x86_32x8(v159, v152);
            v161 = *(v256_u *)&local_758[624];
            v162 = *(v256_u *)&local_758[176];
            v163 = *(v256_u *)&local_758[656];
            v164 = *(v256_u *)&local_758[1616];
            v165 = *(v256_u *)&local_758[592];
            v166 = *(v256_u *)&local_758[912];
            v167 = *(v256_u *)&local_758[1264];
            v168 = *(v256_u *)&local_758[560];
            v169 = *(v256_u *)&local_758[1296];
            v170 = and256(and256(and256(v_fcmp_olt32x8(v150, *(v256_u *)&local_758[48]), v_fcmp_olt32x8(v160, v147)), v_fcmp_olt32x8(v151, v161)), v_fsub32x8(v168, v166));
            v171 = v137 + 1024;
            v172 = v137 + 1056;
            v173 = v_fmax_x86_32x8(*(v256_t *)v172, and256(v_fsub32x8(*(v256_u *)&local_758[752], v166), and256(v_fcmp_olt32x8(v151, v132), and256(v_fcmp_olt32x8(v160, v163), v_fcmp_olt32x8(v150, v130)))));
            v174 = v137 + 1088;
            v175 = v_fmax_x86_32x8(*(v256_t *)v174, and256(and256(and256(v_fcmp_olt32x8(v150, v165), v_fcmp_olt32x8(v160, v135)), v_fcmp_olt32x8(v151, v162)), v_fsub32x8(v149, v166)));
            v176 = v137 + 1120;
            v177 = *(v256_t *)v176;
            *(v256_t *)v171 = v_fmax_x86_32x8(*(v256_t *)v171, and256(v_fsub32x8(v164, v166), and256(and256(v_fcmp_olt32x8(v150, v126), v_fcmp_olt32x8(v160, v133)), v_fcmp_olt32x8(v151, v127))));
            *(v256_t *)v172 = v173;
            v178 = v_fcmp_olt32x8(v167, *(v256_u *)&local_758[432]);
            *(v256_t *)v174 = v175;
            v179 = *(v256_u *)&local_758[1040];
            *(v256_t *)v176 = v_fmax_x86_32x8(v177, v170);
            v180 = *(v256_u *)&local_758[400];
            v181 = *(v256_u *)&local_758[720];
            v182 = *(v256_u *)&local_758[368];
            v183 = *(v256_u *)&local_758[432];
            v184 = *(v256_u *)&local_758[1168];
            v185 = *(v256_u *)&local_758[880];
            v186 = *(v256_u *)&local_758[688];
            v187 = *(v256_u *)&local_758[752];
            v188 = *(v256_u *)&local_758[1232];
            v189 = *(v256_u *)&local_758[656];
            v190 = and256(and256(and256(v_fcmp_olt32x8(v167, *(v256_u *)&local_758[48]), v_fcmp_olt32x8(v179, v181)), v_fcmp_olt32x8(v169, v161)), v_fsub32x8(v168, v185));
            v191 = v137 + 1536;
            v192 = v137 + 1568;
            v193 = v_fmax_x86_32x8(*(v256_t *)v192, and256(v_fsub32x8(v187, v185), and256(v_fcmp_olt32x8(v169, v132), and256(v_fcmp_olt32x8(v179, v163), v_fcmp_olt32x8(v167, v130)))));
            v194 = v137 + 1600;
            v195 = v_fmax_x86_32x8(*(v256_t *)v194, and256(and256(and256(v_fcmp_olt32x8(v167, v165), v_fcmp_olt32x8(v179, v182)), v_fcmp_olt32x8(v169, v162)), v_fsub32x8(v186, v185)));
            v196 = v137 + 1632;
            v197 = *(v256_t *)v196;
            *(v256_t *)v191 = v_fmax_x86_32x8(*(v256_t *)v191, and256(v_fsub32x8(v164, v185), and256(and256(v178, v_fcmp_olt32x8(v179, v133)), v_fcmp_olt32x8(v169, v180))));
            *(v256_t *)v192 = v193;
            *(v256_t *)v194 = v195;
            v198 = *(v256_u *)&local_758[1008];
            v199 = v_fcmp_olt32x8(v198, *(v256_u *)&local_758[496]);
            *(v256_t *)v196 = v_fmax_x86_32x8(v197, v190);
            v200 = *(v256_u *)&local_758[176];
            v201 = *(v256_u *)&local_758[624];
            v202 = *(v256_u *)&local_758[560];
            v203 = *(v256_u *)&local_758[976];
            v204 = *(v256_u *)&local_758[848];
            v205 = *(v256_u *)&local_758[1136];
            v206 = and256(and256(and256(v_fcmp_olt32x8(v184, *(v256_u *)&local_758[48]), v_fcmp_olt32x8(v198, v181)), v_fcmp_olt32x8(v188, v201)), v_fsub32x8(v202, v204));
            v207 = v137 + 2048;
            v208 = v137 + 2080;
            v209 = v_fmax_x86_32x8(*(v256_t *)v208, and256(v_fsub32x8(v187, v204), and256(v_fcmp_olt32x8(v188, *(v256_u *)&local_758[528]), and256(v_fcmp_olt32x8(v198, v189), v_fcmp_olt32x8(v184, *(v256_u *)&local_758[464])))));
            v210 = v137 + 2112;
            v211 = v_fmax_x86_32x8(*(v256_t *)v210, and256(and256(and256(v_fcmp_olt32x8(v184, v165), v_fcmp_olt32x8(v198, v182)), v_fcmp_olt32x8(v188, v200)), v_fsub32x8(v186, v204)));
            v212 = v137 + 2144;
            v213 = *(v256_t *)v212;
            *(v256_t *)v207 = v_fmax_x86_32x8(*(v256_t *)v207, and256(v_fsub32x8(v164, v204), and256(and256(v_fcmp_olt32x8(v184, v183), v199), v_fcmp_olt32x8(v188, v180))));
            *(v256_t *)v208 = v209;
            v214 = v_fcmp_olt32x8(v203, *(v256_u *)&local_758[496]);
            v215 = v_fcmp_olt32x8(v203, *(v256_u *)&local_758[368]);
            *(v256_t *)v210 = v211;
            v216 = *(v256_u *)&local_758[1200];
            v217 = v_fcmp_olt32x8(v216, *(v256_u *)&local_758[400]);
            *(v256_t *)v212 = v_fmax_x86_32x8(v213, v206);
            v218 = *(v256_u *)&local_758[816];
            v219 = v137 + 2560;
            v220 = v137 + 2592;
            v221 = v_fmax_x86_32x8(*(v256_t *)v220, and256(and256(v_fcmp_olt32x8(v216, *(v256_u *)&local_758[528]), and256(v_fcmp_olt32x8(v203, v189), v_fcmp_olt32x8(v205, *(v256_u *)&local_758[464]))), v_fsub32x8(v187, v218)));
            v222 = v137 + 2624;
            v223 = *(v256_t *)v222;
            v224 = v137 + 2656;
            v225 = *(v256_t *)v224;
            v226 = and256(and256(and256(v_fcmp_olt32x8(v205, *(v256_u *)&local_758[592]), v215), v_fcmp_olt32x8(v216, v200)), v_fsub32x8(v186, v218));
            v227 = and256(and256(v_fcmp_olt32x8(v216, v201), and256(v_fcmp_olt32x8(v203, v181), v_fcmp_olt32x8(v205, *(v256_u *)&local_758[48]))), v_fsub32x8(v202, v218));
            *(v256_t *)v219 = v_fmax_x86_32x8(*(v256_t *)v219, and256(and256(and256(v_fcmp_olt32x8(v205, v183), v214), v217), v_fsub32x8(v164, v218)));
            *(v256_t *)v220 = v221;
            *(v256_t *)v222 = v_fmax_x86_32x8(v223, v226);
            *(v256_t *)v224 = v_fmax_x86_32x8(v225, v227);
        } while ((uint32_t)v58 != v96);
    continue_b6:
        v6 = *(uint64_u *)&local_758[168] + 1;
    } while (v6 != *(uint64_u *)&local_758[152]);
    return;
}

void sub_145284d30(void *a1, void *a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v10, *v17, *v48;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67;
    uint64_t v14, v15;

    v1 = (void *)a6;
    v2 = (uint128_t)as_u32(a4);
    v3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, insert128(a3, as_u32(as_f32((uint32_t)a3) + 1.0f), 0, 32), 0, 4, 2, 3), insert128(a3, as_u32(as_f32((uint32_t)a3) + 2.0f), 0, 32), 0, 1, 4, 3), insert128(a3, as_u32(as_f32((uint32_t)a3) + 3.0f), 0, 32), 0, 1, 2, 4);
    v4 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v5 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v9 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v10 = (void *)a5;
    v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v13 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v14 = 0;
    for (;;) {
        v15 = 0;
        v16 = v3;
        do {
            v17 = a2 + (v15 << 1);
            v18 = *(uint128_t *)v17;
            v19 = *(uint128_t *)(v17 + 16);
            v20 = *(uint128_t *)(v17 + 512);
            v21 = *(uint128_t *)(v17 + 528);
            v22 = *(uint128_t *)(v17 + 32);
            v23 = *(uint128_t *)(v17 + 48);
            v24 = *(uint128_t *)(v17 + 64);
            v25 = *(uint128_t *)(v17 + 80);
            v26 = v_shuffle32x4(v18, v20, 0, 4, 1, 5);
            v27 = v_shuffle32x4(v18, v20, 2, 6, 3, 7);
            v28 = v_shuffle32x4(v19, v21, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v19, v21, 2, 6, 3, 7);
            v30 = *(uint128_t *)(v17 + 96);
            v31 = *(uint128_t *)(v17 + 544);
            v32 = *(uint128_t *)(v17 + 560);
            v33 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v26, v28, 0, 4, 1, 5), v_shuffle32x4(v26, v28, 2, 6, 3, 7)), v_fmin_x86_32x4(v_shuffle32x4(v27, v29, 0, 4, 1, 5), v_shuffle32x4(v27, v29, 2, 6, 3, 7)));
            v34 = v_shuffle32x4(v22, v31, 0, 4, 1, 5);
            v35 = v_shuffle32x4(v22, v31, 2, 6, 3, 7);
            v36 = *(uint128_t *)(v17 + 576);
            v37 = v_shuffle32x4(v23, v32, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v23, v32, 2, 6, 3, 7);
            v39 = *(uint128_t *)(v17 + 112);
            v40 = *(uint128_t *)(v17 + 592);
            v41 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v34, v37, 0, 4, 1, 5), v_shuffle32x4(v34, v37, 2, 6, 3, 7)), v_fmin_x86_32x4(v_shuffle32x4(v35, v38, 0, 4, 1, 5), v_shuffle32x4(v35, v38, 2, 6, 3, 7)));
            v9 = v_fmax_x86_32x4(v9, v41);
            v42 = v_shuffle32x4(v24, v36, 0, 4, 1, 5);
            v43 = v_shuffle32x4(v24, v36, 2, 6, 3, 7);
            v44 = v_shuffle32x4(v25, v40, 0, 4, 1, 5);
            v45 = v_shuffle32x4(v25, v40, 2, 6, 3, 7);
            v46 = *(uint128_t *)(v17 + 624);
            v47 = *(uint128_t *)(v17 + 608);
            v48 = v10 + v15;
            *(uint128_t *)v48 = v33;
            *(uint128_t *)(v48 + 16) = v41;
            v49 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v42, v44, 0, 4, 1, 5), v_shuffle32x4(v42, v44, 2, 6, 3, 7)), v_fmin_x86_32x4(v_shuffle32x4(v43, v45, 0, 4, 1, 5), v_shuffle32x4(v43, v45, 2, 6, 3, 7)));
            *(uint128_t *)(v48 + 32) = v49;
            v50 = v_shuffle32x4(v39, v46, 0, 4, 1, 5);
            v51 = v_shuffle32x4(v39, v46, 2, 6, 3, 7);
            v52 = v_shuffle32x4(v30, v47, 0, 4, 1, 5);
            v53 = v_shuffle32x4(v30, v47, 2, 6, 3, 7);
            v54 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v52, v50, 0, 4, 1, 5), v_shuffle32x4(v52, v50, 2, 6, 3, 7)), v_fmin_x86_32x4(v_shuffle32x4(v53, v51, 0, 4, 1, 5), v_shuffle32x4(v53, v51, 2, 6, 3, 7)));
            *(uint128_t *)(v48 + 48) = v54;
            v11 = v_fmax_x86_32x4(v11, v54);
            v15 = v15 + 64;
            v55 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41);
            v56 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v33);
            v57 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
            v58 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v54);
            v59 = v_shuffle32x4(v56, v57, 0, 4, 1, 5);
            v60 = v_shuffle32x4(v56, v57, 2, 6, 3, 7);
            v61 = v_shuffle32x4(v55, v58, 0, 4, 1, 5);
            v62 = v_shuffle32x4(v55, v58, 2, 6, 3, 7);
            v63 = v_shuffle32x4(v59, v61, 0, 4, 1, 5) | v_shuffle32x4(v59, v61, 2, 6, 3, 7) | (v_shuffle32x4(v60, v62, 0, 4, 1, 5) | v_shuffle32x4(v60, v62, 2, 6, 3, 7));
            v5 = v_fmax_x86_32x4(v5, v49);
            v12 = v_fmin_x86_32x4(v_select32x4(v63, v16, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v12);
            v8 = v_fmax_x86_32x4(v_select32x4(v63, v16, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), v8);
            v13 = v_fmax_x86_32x4(v_select32x4(v63, v4, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), v13);
            v7 = v_fmin_x86_32x4(v_select32x4(v63, v4, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)), v7);
            v6 = v_fmax_x86_32x4(v6, v33);
            v16 = v_fadd32x4(v16, u128(0x4080000040800000, 0x4080000040800000));
        } while ((uint32_t)v15 != 256);
        if ((uint32_t)v14 < 22) {
            v4 = v_fadd32x4(v4, u128(0x3f8000003f800000, 0x3f8000003f800000));
            a2 = a2 + 1024;
            v10 = v10 + 1024;
            v14 = (uint32_t)(v14 + 2);
        } else {
            break;
        }
    }
    v64 = (uint32_t)v12;
    v65 = (uint32_t)v7;
    v66 = (uint32_t)v13;
    *(uint128_t *)a1 = v_fmax_x86_32x4(v_fmax_x86_32x4(v6, v9), v_fmax_x86_32x4(v5, v11));
    v67 = (uint32_t)v8;
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 1, 1, 5, 5)), v_fmin_x86_32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v12, v12, 3, 3, 7, 7))), v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 1, 5, 5)), v_fmax_x86_32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_shuffle32x4(v8, v8, 3, 3, 7, 7))), 0x3f800000), 0, 4, 1, 5), v_shuffle32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 1, 1, 5, 5)), v_fmin_x86_32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v7, v7, 3, 3, 7, 7))), v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 1, 1, 5, 5)), v_fmax_x86_32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_shuffle32x4(v13, v13, 3, 3, 7, 7))), 0x3f800000), 0, 4, 1, 5), 0, 4, 1, 5);
    return;
}
