#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569eac1.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

void sub_14569eac1(struct s_14569eac1_0 *a1, struct s_14569eac1_1 *a2, struct s_14569eac1_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v15, v16, v17, v22, v37, v39, v42, v60, v71, v73, v76, v94, v103, v104,
        v105, v106, v107, v108, v109, v111, v114, v117, v120, v122, v123, v124, v125, v126, v127, v128,
        v129, v130;
    void *v6;
    v256_t v7, v8, v9, v10, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v31, v32, v41, v43, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v75, v77, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v92, v93;
    uint8_t v14;
    uint128_t v18, v19, v20, v21, v30, v33, v34, v35, v36, v44, v45, v46, v47, v57, v78, v79, v80, v81,
        v91;
    bool v38, v40, v72, v74, v110, v113, v116, v119, v131, v132;
    int32_t v61, v95, v96, v97, v98, v99, v100, v101, v102;
    uint32_t v62, v63, v64, v65, v66, v67, v68, v69, v70;
    int64_t v112, v115, v118, v121;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = a3->f0x10_64;
    v4 = a3->f0x18_64;
    v5 = a2->f0x0_64;
    v6 = *(ptr_u *)&g_146842720;
    v7 = *(v256_u *)v6;
    v8 = *(v256_u *)(v6 + 32);
    v9 = *(v256_u *)*(uint64_u *)&g_146842750;
    v10 = *(v256_u *)*(uint64_u *)&g_1468427b0;
    v11 = *(v256_u *)*(uint64_u *)&g_146842780;
    v12 = *(v256_u *)*(uint64_u *)&g_1468427e0;
    v13 = *(v256_u *)*(uint64_u *)&g_146842810;
    v14 = (uint8_t)v5 & 1;
    v15 = a2->f0x18_64;
    v16 = a2->f0x10_64;
    v17 = a2->f0x8_64;
    v18 = trunc128_256(v9);
    v19 = extract128_256(v9, 128);
    v20 = 0;
    v21 = 0;
    while (v14 == 0) {
        v22 = v5;
        v5 = (uint64_t)((((uint128_t)v17 << 64) | v22) >> 1);
        v17 = (uint64_t)((((uint128_t)v16 << 64) | v17) >> 1);
        v16 = (uint64_t)((((uint128_t)v15 << 64) | v16) >> 1);
        v15 = v15 >> 1;
        v23 = concat256_128(v19, v18);
        if (__builtin_expect(!!(ne1_256(and256(v23, v9), v256(0, 0, 0, 0))), 0)) {
            v24 = v_add32x8(v23, v7);
            v25 = v_add32x8(concat256_128(v21, v20), v8);
            v18 = trunc128_256(v24);
            v19 = extract128_256(v24, 128);
            v20 = trunc128_256(v25);
            v21 = extract128_256(v25, 128);
        }
        v26 = concat256_128(v19, v18);
        v27 = and256(v26, v10);
        v28 = concat256_128(v21, v20);
        v29 = and256(v28, v11);
        __unknown("unlifted vpermd",   trunc128_256(v27),   trunc128_256(v12),   extract128_256(v27, 128),   extract128_256(v12, 128),   &v30);
        v31 = v_add32x8(v_ashr32x8(v26, 1), v_shl32x8(v29, 25));
        v32 = v_add32x8(v_ashr32x8(v28, 1), zext256_128(v_shl32x4(v30, 25)));
        v14 = (uint8_t)(v22 >> 1) & 1;
        v18 = trunc128_256(v31);
        v19 = extract128_256(v31, 128);
        v20 = trunc128_256(v32);
        v21 = extract128_256(v32, 128);
    }
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    for (;;) {
        if (v4 < v15 || (v4 <= v15 && (v3 < v16 || (v3 <= v16 && (v2 < v17 || (v2 <= v17 && v1 < v5)))))) {
            v37 = v5 - v1;
            v38 = v5 < v1;
            v39 = v17 - v2 - v38;
            v40 = sbb_borrow_u64(v17, v2, v38);
            v41 = v_sub32x8(concat256_128(v19, v18), concat256_128(v34, v33));
            v42 = v16 - v3 - v40;
            v43 = v_sub32x8(concat256_128(v21, v20), concat256_128(v36, v35));
            v15 = v15 - v4 - sbb_borrow_u64(v16, v3, v40);
            if (eq1_256(and256(v43, v13), v256(0, 0, 0, 0))) {
                v17 = v39;
                v16 = v42;
                v44 = trunc128_256(v41);
                v45 = extract128_256(v41, 128);
                v46 = trunc128_256(v43);
                v47 = extract128_256(v43, 128);
            } else {
                v48 = v_add32x8(v41, v7);
                v49 = v_add32x8(v43, v8);
                v17 = v39;
                v16 = v42;
                v44 = trunc128_256(v48);
                v45 = extract128_256(v48, 128);
                v46 = trunc128_256(v49);
                v47 = extract128_256(v49, 128);
            }
            for (;;) {
                v5 = (uint64_t)((((uint128_t)v17 << 64) | v37) >> 1);
                v17 = (uint64_t)((((uint128_t)v16 << 64) | v17) >> 1);
                v16 = (uint64_t)((((uint128_t)v15 << 64) | v16) >> 1);
                v15 = v15 >> 1;
                v50 = concat256_128(v45, v44);
                if (ne1_256(and256(v50, v9), v256(0, 0, 0, 0))) {
                    v51 = v_add32x8(v50, v7);
                    v52 = v_add32x8(concat256_128(v47, v46), v8);
                    v44 = trunc128_256(v51);
                    v45 = extract128_256(v51, 128);
                    v46 = trunc128_256(v52);
                    v47 = extract128_256(v52, 128);
                }
                v53 = concat256_128(v45, v44);
                v54 = and256(v53, v10);
                v55 = concat256_128(v47, v46);
                v56 = and256(v55, v11);
                __unknown("unlifted vpermd",   trunc128_256(v54),   trunc128_256(v12),   extract128_256(v54, 128),   extract128_256(v12, 128),   &v57);
                v58 = v_add32x8(v_ashr32x8(v53, 1), v_shl32x8(v56, 25));
                v59 = v_add32x8(v_ashr32x8(v55, 1), zext256_128(v_shl32x4(v57, 25)));
                if (__builtin_expect(!!(((uint8_t)(v37 >> 1) & 1) == 0), 1)) {
                    v37 = v5;
                    v44 = trunc128_256(v58);
                    v45 = extract128_256(v58, 128);
                    v46 = trunc128_256(v59);
                    v47 = extract128_256(v59, 128);
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v5 != 1), 0)) {
                v18 = trunc128_256(v58);
                v19 = extract128_256(v58, 128);
                v20 = trunc128_256(v59);
                v21 = extract128_256(v59, 128);
                continue;
            }
            v60 = v17 | v16;
            if (__builtin_expect(!!(v60 == 0 && (v60 | v15) == 0), 0)) {
                v61 = trunc32_256(v58);
                v62 = trunc32_256(v59);
                v63 = extract32_256(v58, 32);
                v64 = extract32_256(v59, 32);
                v65 = extract32_256(v58, 64);
                v66 = extract32_256(v59, 64);
                v67 = extract32_256(v58, 96);
                v68 = extract32_256(v59, 96);
                v69 = extract32_256(v58, 128);
                v70 = extract32_256(v59, 128);
                break;
            }
            v18 = trunc128_256(v58);
            v19 = extract128_256(v58, 128);
            v20 = trunc128_256(v59);
            v21 = extract128_256(v59, 128);
        } else {
            v71 = v1 - v5;
            v72 = v1 < v5;
            v73 = v2 - v17 - v72;
            v74 = sbb_borrow_u64(v2, v17, v72);
            v75 = v_sub32x8(concat256_128(v34, v33), concat256_128(v19, v18));
            v76 = v3 - v16 - v74;
            v77 = v_sub32x8(concat256_128(v36, v35), concat256_128(v21, v20));
            v4 = v4 - v15 - sbb_borrow_u64(v3, v16, v74);
            if (eq1_256(and256(v77, v13), v256(0, 0, 0, 0))) {
                v2 = v73;
                v3 = v76;
                v78 = trunc128_256(v75);
                v79 = extract128_256(v75, 128);
                v80 = trunc128_256(v77);
                v81 = extract128_256(v77, 128);
            } else {
                v82 = v_add32x8(v75, v7);
                v83 = v_add32x8(v77, v8);
                v2 = v73;
                v3 = v76;
                v78 = trunc128_256(v82);
                v79 = extract128_256(v82, 128);
                v80 = trunc128_256(v83);
                v81 = extract128_256(v83, 128);
            }
            for (;;) {
                v1 = (uint64_t)((((uint128_t)v2 << 64) | v71) >> 1);
                v2 = (uint64_t)((((uint128_t)v3 << 64) | v2) >> 1);
                v3 = (uint64_t)((((uint128_t)v4 << 64) | v3) >> 1);
                v4 = v4 >> 1;
                v84 = concat256_128(v79, v78);
                if (ne1_256(and256(v84, v9), v256(0, 0, 0, 0))) {
                    v85 = v_add32x8(v84, v7);
                    v86 = v_add32x8(concat256_128(v81, v80), v8);
                    v78 = trunc128_256(v85);
                    v79 = extract128_256(v85, 128);
                    v80 = trunc128_256(v86);
                    v81 = extract128_256(v86, 128);
                }
                v87 = concat256_128(v79, v78);
                v88 = and256(v87, v10);
                v89 = concat256_128(v81, v80);
                v90 = and256(v89, v11);
                __unknown("unlifted vpermd",   trunc128_256(v88),   trunc128_256(v12),   extract128_256(v88, 128),   extract128_256(v12, 128),   &v91);
                v92 = v_add32x8(v_ashr32x8(v87, 1), v_shl32x8(v90, 25));
                v93 = v_add32x8(v_ashr32x8(v89, 1), zext256_128(v_shl32x4(v91, 25)));
                if (((uint8_t)(v71 >> 1) & 1) == 0) {
                    v71 = v1;
                    v78 = trunc128_256(v92);
                    v79 = extract128_256(v92, 128);
                    v80 = trunc128_256(v93);
                    v81 = extract128_256(v93, 128);
                } else {
                    break;
                }
            }
            if (__builtin_expect(!!(v1 != 1), 0)) {
                v33 = trunc128_256(v92);
                v34 = extract128_256(v92, 128);
                v35 = trunc128_256(v93);
                v36 = extract128_256(v93, 128);
                continue;
            }
            v94 = v2 | v3;
            if (v94 == 0 && (v94 | v4) == 0) {
                v61 = trunc32_256(v92);
                v62 = trunc32_256(v93);
                v63 = extract32_256(v92, 32);
                v64 = extract32_256(v93, 32);
                v65 = extract32_256(v92, 64);
                v66 = extract32_256(v93, 64);
                v67 = extract32_256(v92, 96);
                v68 = extract32_256(v93, 96);
                v69 = extract32_256(v92, 128);
                v70 = extract32_256(v93, 128);
                break;
            }
            v33 = trunc128_256(v92);
            v34 = extract128_256(v92, 128);
            v35 = trunc128_256(v93);
            v36 = extract128_256(v93, 128);
        }
    }
    v95 = v62 + (v61 >> 26);
    v96 = v63 + (v95 >> 26);
    v97 = v64 + (v96 >> 26);
    v98 = v65 + (v97 >> 26);
    v99 = v66 + (v98 >> 26);
    v100 = v67 + (v99 >> 26);
    v101 = v68 + (v100 >> 26);
    v102 = v69 + (v101 >> 26);
    v103 = (uint64_t)((uint32_t)v95 & 0x3ffffff) << 26;
    v104 = (uint64_t)((uint32_t)v97 & 0x3ffffff) << 26;
    v105 = (uint64_t)((uint32_t)v99 & 0x3ffffff) << 26;
    v106 = (uint64_t)((uint32_t)v101 & 0x3ffffff) << 26;
    v107 = (int64_t)(int32_t)(v70 + (v102 >> 26)) << 26;
    v108 = (uint32_t)v61 & 0x3ffffff;
    v109 = v108 + v103;
    v110 = add_carry_u64(v108, v103);
    v111 = (uint32_t)v96 & 0x3ffffff;
    v112 = v111 + v104 + v110;
    v113 = adc_carry_u64(v111, v104, v110);
    v114 = (uint32_t)v98 & 0x3ffffff;
    v115 = v114 + v105 + v113;
    v116 = adc_carry_u64(v114, v105, v113);
    v117 = (uint32_t)v100 & 0x3ffffff;
    v118 = v117 + v106 + v116;
    v119 = adc_carry_u64(v117, v106, v116);
    v120 = (uint32_t)v102 & 0x3ffffff;
    v121 = v120 + v107 + v119;
    if ((v121 < 0) ^ adc_overflow_s64(v120, v107, v119)) {
        v122 = v109 + 0x9cac2fc632551;
        v123 = v112 + 3054930678533947 + (v122 >> 52);
        v124 = v115 + 4503599622973178 + (v123 >> 52);
        v125 = v118 + 68719476735 + (v124 >> 52);
        v112 = v123 & 0xfffffffffffff;
        v115 = v124 & 0xfffffffffffff;
        v118 = v125 & 0xfffffffffffff;
        v121 = v121 + 281474976645120 + (v125 >> 52);
        v109 = v122 & 0xfffffffffffff;
    }
    v126 = v112 << 52;
    v128 = v115 << 40;
    v127 = v112 >> 12;
    v129 = v115 >> 24;
    v130 = v118 << 28;
    v131 = add_carry_u64(v109, v126);
    v132 = adc_carry_u64(v127, v128, v131);
    a1->f0x0_64 = v109 + v126;
    a1->f0x8_64 = v127 + v128 + v131;
    a1->f0x10_64 = v129 + v130 + v132;
    a1->f0x18_64 = (v118 >> 36) + (v121 << 16) + (uint64_t)adc_carry_u64(v129, v130, v132);
    return;
}
