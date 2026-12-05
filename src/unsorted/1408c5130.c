#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408c5130.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140104a00.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140274ee0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140bd9a90.h"
#include "unsorted/14101e710.h"
#include "unsorted/142117140.h"
#include "unsorted/144446b90.h"
#include "unsorted/1447cdac0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fbcfc0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145047db0.h"
#include "unsorted/145069f10.h"
#include "unsorted/14506e250.h"
#include "unsorted/1451332f0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/14540dbc0.h"
#include "unsorted/1456deba0.h"

struct s_1408c5130_16 *sub_1408c5130(struct s_1408c5130_0 *a1, uint128_t a2)
{
    struct s_1408c5130_16 *v1;
    struct s_1408c5130_34 *v2;
    uint64_t v3;
    int16_t v4;

    v1 = (struct s_1408c5130_16 *)a1->f0x1160_64;
    if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)(int16_t)a1->f0x11a0_16 << 1)) < 0) {
        return v1;
    }
    v2 = *(ptr_u *)(sub_144e25990(v1->f0x9c_32) + 24);
    a1->f0x1190_64 = a1->f0x1190_64 & 0xfffffffdffffffff;
    sub_1408c5260(a1);
    if (__builtin_expect(!!((uint8_t)sub_144e3f970(v2->f0x170_64, a1->f0x11ae_16) != 0), 0)) {
        v3 = a1->f0x1190_64;
        if (__builtin_expect(!!(!((v3 >> 9) & 1)), 0)) {
            v4 = a1->f0x11a0_16;
            sub_1456deba0(sub_14506c3d0(*(uint32_u *)(a1->f0x1160_64 + 156)), (uint32_t)v4);
            v3 = a1->f0x1190_64;
        }
        a1->f0x1190_64 = v3 | 0x200;
    }
    a1->f0xacc_32 = 0;
    sub_14518ece0(a1);
    sub_14540dbc0(a1);
    return ((struct class_1462e6510 * (*)(FD_ANYARGS))sub_14518ed70)(a1, a2);
}

int32_t sub_1408c5240(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 - 30;
    if (__builtin_expect(!!(v1 > 21), 0)) {
        return 255;
    }
    return *(uint8_t *)(a1 + v1 + 200);
}

void sub_1408c5260(struct s_1408c5260_0 *a1)
{
    uint32_t v1, v12, v18, v54, v55, v58, v59, v60, v61, v63, v64, v67, v68, v69, v70, v87, v95, v97,
        v98, v99, v101, v102, v105, v106, v107, v108, v118, v119, v122, v123, v124, v125, v127, v128,
        v131, v132, v133, v134, v137, v138, v139, v140, v142, v143, v146, v147, v148, v149, v157, v163;
    struct s_1408c5260_33 *v2;
    uint64_t v3, v6, v7, v9, v11, v14, v15, v16, v21, v22, v24, v31, v38, v39, v41, v44, v46, v47, v48,
        v93, v117, v153, v154, v156, v158, v164;
    struct s_1408c5260_34 *v4;
    struct s_1408c5260_36 *v5;
    uint8_t v8, v49, v72, v109, v136;
    v256_t v10, v23, v37, v40, v152, v155;
    struct s_1408c5260_38 *v13, *v45;
    bool v17, v51, v57, v121;
    uint128_t v19, v20, v27, v29, v30, v35, v62, v66, v73, v75, v76, v77, v78, v79, v80, v82, v83, v84,
        v86, v88, v94, v100, v104, v113, v114, v126, v130, v141, v145, v151;
    struct s_1408c5260_44 *v25;
    float v26, v28, v33, v34, v36, v42, v74, v81, v89, v91, v92, v110, v111, v112;
    struct s_1408c5260_45 *v32;
    struct s_1408c5260_37 *v43;
    void *v50, *v56, *v65, *v71, *v103, *v120, *v129, *v135, *v144;
    struct s_1408c5260_47 *v52;
    struct s_1408c5260_48 *v53;
    struct s_1408c5260_43 *v85;
    struct s_1408c5260_32 *v90;
    struct s_142117140_0 *v96;
    struct s_1408c5260_51 *v115;
    struct s_1408c5260_52 *v116;
    int16_t v150, v161, v162, v167, v168;
    struct s_1408c5260_58 *v159;
    struct s_1408c5260_60 *v160;
    struct s_1408c5260_62 *v165;
    struct s_1408c5260_64 *v166;
    uint8_t local_258[4];
    uint32_t local_254;
    uint64_t local_250;
    uint8_t local_248[48];
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = *(uint32_u *)(a1->f0x1160_64 + 156);
    v2 = (struct s_1408c5260_33 *)sub_144e25990(v1);
    *(uint64_u *)&local_248[32] = sub_144db7a10(v1);
    v3 = sub_144fe37f0(v1);
    v4 = (struct s_1408c5260_34 *)v2->f0x18_64;
    *(uint64_u *)&local_248[16] = v3;
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    sub_140bd9a90(a1, local_128, local_1e8);
    *(uint32_u *)local_258 = 0;
    local_250 = (uint64_t)v5;
    v6 = 1;
    v7 = (uint64_t)local_1a8;
    v8 = 0;
    for (;;) {
        v9 = VCALL(v4, 129)(v4, *(uint16_u *)((void *)a1 + (v6 << 1) + 4520));
        if ((uint16_t)v9 == 0xffff) goto continue_b100;
        v10 = *(v256_u *)local_1e8;
        v11 = v7 + 32;
        *(v256_u *)v11 = *(v256_u *)&local_1e8[32];
        *(v256_u *)v7 = v10;
        v12 = a1->f0x1198_64;
        if (((uint8_t)v12 & 1) != 0) {
            v13 = (struct s_1408c5260_38 *)v4->f0x170_64;
            v14 = (uint16_t)v9;
            v15 = v14 << 3;
            v16 = *(uint64_u *)(*(uint64_u *)(v13->f0x108_64 + 112) + v15);
            if (v16 == 0 || (v17 = v16 != *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v13->f0x100_64 + 424) + 40) + ((uint32_t)((uint64_t)*(uint16_u *)(v13->f0x168_64 + v14 * 6) * 5) << 4) + 48), !v17)) {
                *(uint32_u *)local_258 = (sub_140274ee0(v13, (uint32_t)v9) & 0xffffffffffffff00) | 1;
            }
            v18 = *(uint32_u *)(a1->f0x1160_64 + 156);
            if (sub_144eb3750(v18) == 0) {
                if ((*(uint8_t *)(sub_145048680(v18) + 16) & 1) == 0) {
                    v19 = *(uint128_t *)((void *)a1 + 2448);
                    if ((a1->f0x1199_8 & 1) != 0) {
                        v20 = v_shuffle64x2(v19, v19, 1, 2);
                        v19 = v_shuffle32x4(v19, insert128(v20, as_u32(f32_fma(-0.9f, *(float_u *)(a1->f0x1180_64 + 60), as_f32((uint32_t)v20))), 0, 32), 0, 1, 4, 3);
                    }
                    *(uint128_t *)(v7 + 48) = v19;
                    v21 = (uint32_t)(uint16_t)v9 << 6;
                    v22 = v5->f0x80_64 + v21;
                    *(v256_u *)(v22 + 32) = *(v256_u *)v11;
                    *(v256_u *)v22 = *(v256_u *)v7;
                    v23 = *(v256_u *)v7;
                    v24 = v5->f0x78_64 + v21;
                    *(v256_u *)(v24 + 32) = *(v256_u *)v11;
                    *(v256_u *)v24 = v23;
                    v5->f0x9c_8 = v5->f0x9c_8 | 4;
                    v25 = *(ptr_u *)(v5->f0x70_64 + v15);
                    if (v25 == NULL || v25->f0x10_8 != 8) goto continue_b100;
                    v26 = a1->f0x1290_f32;
                    if (!(v26 > v25->f0x14_f32)) goto continue_b100;
                    v27 = (uint128_t)as_u32(v26 - v25->f0x2c_f32);
                    goto L_b25;
                }
            }
            v28 = a1->f0x998_f32;
            v29 = (uint128_t)as_u32(0.75f * a1->f0x1290_f32 * a1->f0x11b4_f32);
            v30 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_t *)(v7 + 16), *(uint128_u *)((void *)a1 + 2448));
            v31 = v7 + 48;
            *(uint128_t *)v31 = v30;
            v32 = (struct s_1408c5260_45 *)sub_144eb3750(v18);
            if (v32 == NULL) {
                v33 = 1.0f;
            } else if ((uint8_t)sub_144da28f0(v32->f0x9c_32) != 0) {
                v33 = 0.75f;
            } else {
                v33 = 1.0f;
            }
            v34 = v28 - *(float_u *)(a1->f0x1180_64 + 60);
            v35 = sub_14518e2a0(a1, 0.0f);
            v36 = f32_fma(v33, as_f32((uint32_t)v35), v34);
            if (__builtin_expect(!!(v36 > as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2))), 0)) {
                *(uint128_t *)v31 = v_shuffle32x4(v30, insert128(v35, as_u32(v36), 0, 32), 0, 1, 4, 3);
            }
            v37 = *(v256_u *)v7;
            v38 = (uint32_t)(uint16_t)v9 << 6;
            v39 = v5->f0x80_64 + v38;
            *(v256_u *)(v39 + 32) = *(v256_u *)v11;
            *(v256_u *)v39 = v37;
            v40 = *(v256_u *)v7;
            v41 = v5->f0x78_64 + v38;
            *(v256_u *)(v41 + 32) = *(v256_u *)v11;
            *(v256_u *)v41 = v40;
            v5->f0x9c_8 = v5->f0x9c_8 | 4;
            v25 = *(ptr_u *)(v5->f0x70_64 + v15);
            if (v25 == NULL || v25->f0x10_8 != 8) goto continue_b100;
            v42 = 0.5f * a1->f0x1290_f32;
            if (!(v25->f0x14_f32 - v25->f0x2c_f32 > 0.01f + v42)) goto continue_b100;
            v27 = insert128(0x3f000000, as_u32(v42), 0, 32);
        L_b25:
            *(uint32_u *)local_258 = (sub_14101e710(v25, v27) & 0xffffffffffffff00) | 1;
        } else {
            if ((v12 >> 21) & 1) goto continue_b100;
            v43 = (struct s_1408c5260_37 *)sub_144eb3750(*(uint32_u *)(a1->f0x1160_64 + 156));
            if (v43 == NULL) {
                v44 = 0;
            } else {
                v44 = sub_144da28f0(v43->f0x9c_32);
            }
            v45 = (struct s_1408c5260_38 *)v4->f0x170_64;
            v46 = (uint16_t)v9;
            v47 = v46 << 3;
            v48 = *(uint64_u *)(*(uint64_u *)(v45->f0x108_64 + 112) + v47);
            if (v48 == 0) {
                v49 = 0;
            } else {
                v50 = *(ptr_u *)(*(uint64_u *)(v45->f0x100_64 + 424) + 40);
                v51 = v48 != *(uint64_u *)(v50 + ((uint32_t)((uint64_t)*(uint16_u *)(v45->f0x168_64 + v46 * 6) * 5) << 4) + 48);
                v49 = v51;
            }
            local_254 = (v44 & 0xffffffffffffff00) | ((uint8_t)v44 ^ 1);
            if (v49 == 0 && (uint8_t)v44 == 1) {
                *(uint32_u *)local_258 = (sub_140274ee0(v45, (uint32_t)v9) & 0xffffffffffffff00) | 1;
            }
            *(uint64_u *)&local_248[40] = v46;
            v52 = *(ptr_u *)&local_248[16];
            v53 = *(ptr_u *)(v5->f0x70_64 + v47);
            v54 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v55 = v52->f0x30_32;
            v56 = (void *)v52->f0x38_64;
            v57 = v55 == 0;
            if (v57) {
                v58 = 0xffffffff;
            } else {
                v59 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                v61 = (v60 >> 16) ^ v60;
                v62 = (uint8_t)v61 & 0x7f;
                v63 = v61 >> 7;
                for (;;) {
                    v64 = v63 & (v55 - 1);
                    v65 = v56 + (uint64_t)v64 * 144;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v67 != 0) {
                        v68 = (uint16_t)v67;
                        do {
                            v69 = ctz32(v68);
                            if (*(uint32_u *)(v65 + ((uint64_t)v69 << 3) + 16) == v54) {
                                v58 = v69 | (v64 << 4);
                                goto break_b42;
                            }
                            v70 = (v68 - 1) & v68;
                            v68 = v70;
                        } while (v68 != 0);
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0), 1)) {
                        v58 = 0xffffffff;
                        break;
                    }
                    v63 = v64 + 1;
                }
            }
        break_b42:
            v71 = *(ptr_u *)(*(uint64_u *)&local_248[16] + 40);
            v72 = *(uint8_t *)(*(uint64_u *)(v71 + ((uint64_t)*(uint32_u *)(v56 + (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3) + 20) << 3)) + 521);
            if (__builtin_expect(!!((v72 & 8) != 0), 0)) {
                if (__builtin_expect(!!((v8 & 1) == 0), 1)) {
                    v73 = *(uint128_t *)((void *)a1 + 2448);
                    v5 = (struct s_1408c5260_36 *)local_250;
                    if (v53 != NULL) {
                        if (v53->f0x10_8 == 8) {
                            if (sub_144eb3750(*(uint32_u *)(a1->f0x1160_64 + 156)) != 0) {
                                v74 = 0.4f * a1->f0x1298_f32;
                                if (((uint8_t)local_254 | !(v53->f0x2c_f32 > v74)) == 0) {
                                    *(uint32_u *)local_258 = (sub_1447cdac0(v53, v74) & 0xffffffffffffff00) | 1;
                                }
                                sub_14518e030(a1, local_248, 0.0f);
                                v75 = *(uint128_t *)local_248;
                                if ((uint8_t)sub_144fbcfc0(a1->f0x220_32, a1->f0x290_64, 0) != 0 || !(0.0f >= *(float_u *)(a1->f0x1160_64 + 104))) {
                                    sub_144e409c0(*(uint64_u *)&local_248[32], &local_1f8);
                                    v76 = local_1f8;
                                    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                                    v80 = sub_14518e0c0(a1);
                                    v81 = as_f32((uint32_t)v_select32x4(insert128(v79, (uint32_t)-(int32_t)(as_f32((uint32_t)v79) < 1.7f), 0, 32), u128(0x3fd9999a3fd9999a, 0x3fd9999a3fd9999a), insert128(0x400ccccd, as_u32(f32_min_x86(2.2f, as_f32((uint32_t)v79))), 0, 32))) * (as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1)))) * as_f32((uint32_t)v80));
                                } else {
                                    v82 = sub_14518e0c0(a1);
                                    v81 = as_f32((uint32_t)v82) * 1.4f * as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1))));
                                }
                                v83 = v_shuffle64x2(v75, v75, 1, 2);
                                v84 = (uint128_t)as_u32(0.2f * a1->f0x1290_f32 * a1->f0x11b4_f32);
                                v73 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), *(uint128_u *)(v7 + 16), v_shuffle32x4(v75, insert128(v83, as_u32(as_f32((uint32_t)v83) + *(float_u *)(a1->f0x1180_64 + 96) + v81), 0, 32), 0, 1, 4, 3));
                            }
                        }
                    }
                    *(uint128_t *)(v7 + 48) = v73;
                } else {
                    v85 = (struct s_1408c5260_43 *)a1->f0x1180_64;
                    v86 = *(uint128_t *)((void *)a1 + 2464);
                    v87 = v85->f0x60_32;
                    local_218 = *(uint128_t *)((void *)v85 + 16);
                    local_208 = v86;
                    sub_14506e250(&local_208, &local_218, local_248, v87);
                    v5 = (struct s_1408c5260_36 *)local_250;
                    *(uint128_t *)(v7 + 48) = *(uint128_t *)local_248;
                }
            } else {
                v88 = *(uint128_t *)((void *)a1 + 2448);
                if (v53 == NULL) {
                    v5 = (struct s_1408c5260_36 *)local_250;
                } else if (v53->f0x10_8 != 8) {
                    v5 = (struct s_1408c5260_36 *)local_250;
                } else {
                    v89 = a1->f0x1298_f32;
                    v90 = (struct s_1408c5260_32 *)a1->f0x1160_64;
                    v91 = v53->f0x2c_f32;
                    *(ptr_u *)&local_248[24] = v53;
                    v92 = v89 * 0.5f;
                    v93 = sub_144eb3750(v90->f0x9c_32);
                    v94 = v_shuffle64x2(v88, v88, 1, 2);
                    if (v93 == 0) {
                        v5 = (struct s_1408c5260_36 *)local_250;
                        if (__builtin_expect(!!(((uint8_t)local_254 | !(v91 > v92)) == 0), 0)) {
                            *(uint32_u *)local_258 = (sub_1447cdac0(*(uint64_u *)&local_248[24], v92) & 0xffffffffffffff00) | 1;
                        }
                        v88 = v_shuffle32x4(v88, insert128(v94, as_u32(f32_fma(0.25f, *(float_u *)(a1->f0x1180_64 + 60), as_f32((uint32_t)v94))), 0, 32), 0, 1, 4, 3);
                    } else {
                        if (v57) {
                            v95 = 0xffffffff;
                            v96 = *(ptr_u *)&local_248[24];
                        } else {
                            v96 = *(ptr_u *)&local_248[24];
                            v97 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                            v98 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
                            v99 = (v98 >> 16) ^ v98;
                            v100 = (uint8_t)v99 & 0x7f;
                            v101 = v99 >> 7;
                            for (;;) {
                                v102 = v101 & (v55 - 1);
                                v103 = v56 + (uint64_t)v102 * 144;
                                v104 = *(uint128_t *)v103;
                                v105 = movemask8x16(v_eq8x16(v104, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v105 != 0) {
                                    v106 = (uint16_t)v105;
                                    do {
                                        v107 = ctz32(v106);
                                        if (*(uint32_u *)(v103 + ((uint64_t)v107 << 3) + 16) == v54) {
                                            v95 = v107 | (v102 << 4);
                                            goto break_b86;
                                        }
                                        v108 = (v106 - 1) & v106;
                                        v106 = v108;
                                    } while (v106 != 0);
                                }
                                if (movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0)) != 0) {
                                    v95 = 0xffffffff;
                                    break;
                                }
                                v101 = v102 + 1;
                            }
                        }
                    break_b86:
                        v109 = *(uint8_t *)(*(uint64_u *)(v71 + ((uint64_t)*(uint32_u *)(v56 + (uint64_t)(v95 >> 4) * 144 + ((uint64_t)(v95 & 0xf) << 3) + 20) << 3)) + 521);
                        if (__builtin_expect(!!((v109 & 0x10) != 0), 0)) {
                            v110 = v89 * 0.05f;
                            v5 = (struct s_1408c5260_36 *)local_250;
                            if (((uint8_t)local_254 | !(v91 > v110)) == 0) {
                                *(uint32_u *)local_258 = (sub_1447cdac0(v96, v110) & 0xffffffffffffff00) | 1;
                            }
                            v88 = v_shuffle32x4(v88, (uint128_t)as_u32(v92 + as_f32((uint32_t)v94) + *(float_u *)(a1->f0x1180_64 + 60)), 0, 1, 4, 3);
                        } else {
                            v111 = v89 * 0.55f;
                            v5 = (struct s_1408c5260_36 *)local_250;
                            if (__builtin_expect(!!(((uint8_t)local_254 | !(v111 > v91)) == 0), 0)) {
                                *(uint32_u *)local_258 = (sub_1447cdac0(v96, v111) & 0xffffffffffffff00) | 1;
                            }
                            v112 = as_f32((uint32_t)v94) + *(float_u *)(a1->f0x1180_64 + 60);
                            v113 = sub_14518e2a0(a1, 0.0f);
                            v114 = sub_14518e0c0(a1);
                            v88 = v_shuffle32x4(v88, insert128(v94, as_u32(f32_fma(-as_f32((uint32_t)v114), as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1)))), v112 + as_f32((uint32_t)v113))), 0, 32), 0, 1, 4, 3);
                        }
                    }
                }
                v115 = *(ptr_u *)&g_146dc9bc0;
                v116 = *(ptr_u *)&local_248[16];
                v117 = v7 + 48;
                *(uint128_t *)v117 = v88;
                v118 = v115->f0x68_32;
                v119 = v116->f0x30_32;
                v120 = (void *)v116->f0x38_64;
                v121 = v119 == 0;
                if (__builtin_expect(!!(v121), 0)) {
                    v122 = 0xffffffff;
                } else {
                    v123 = ((v118 >> 16) ^ v118) * 0x85ebca6b;
                    v124 = ((v123 >> 13) ^ v123) * 0xc2b2ae35;
                    v125 = (v124 >> 16) ^ v124;
                    v126 = (uint8_t)v125 & 0x7f;
                    v127 = v125 >> 7;
                    for (;;) {
                        v128 = v127 & (v119 - 1);
                        v129 = v120 + (uint64_t)v128 * 144;
                        v130 = *(uint128_t *)v129;
                        v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16(v126, v126, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v131 != 0) {
                            v132 = (uint16_t)v131;
                            do {
                                v133 = ctz32(v132);
                                if (*(uint32_u *)(v129 + ((uint64_t)v133 << 3) + 16) == v118) {
                                    v122 = v133 | (v128 << 4);
                                    goto break_b66;
                                }
                                v134 = (v132 - 1) & v132;
                                v132 = v134;
                            } while (v132 != 0);
                        }
                        if (movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0)) != 0) {
                            v122 = 0xffffffff;
                            break;
                        }
                        v127 = v128 + 1;
                    }
                }
            break_b66:
                v135 = *(ptr_u *)(*(uint64_u *)&local_248[16] + 40);
                v136 = *(uint8_t *)(*(uint64_u *)(v135 + ((uint64_t)*(uint32_u *)(v120 + (uint64_t)(v122 >> 4) * 144 + ((uint64_t)(v122 & 0xf) << 3) + 20) << 3)) + 521);
                if ((v136 & 4) != 0) {
                    if (v121) {
                        v137 = 0xffffffff;
                    } else {
                        v138 = ((v118 >> 16) ^ v118) * 0x85ebca6b;
                        v139 = ((v138 >> 13) ^ v138) * 0xc2b2ae35;
                        v140 = (v139 >> 16) ^ v139;
                        v141 = (uint8_t)v140 & 0x7f;
                        v142 = v140 >> 7;
                        for (;;) {
                            v143 = v142 & (v119 - 1);
                            v144 = v120 + (uint64_t)v143 * 144;
                            v145 = *(uint128_t *)v144;
                            v146 = movemask8x16(v_eq8x16(v145, v_shuffle8x16(v141, v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v146 != 0) {
                                v147 = (uint16_t)v146;
                                do {
                                    v148 = ctz32(v147);
                                    if (*(uint32_u *)(v144 + ((uint64_t)v148 << 3) + 16) == v118) {
                                        v137 = v148 | (v143 << 4);
                                        goto break_b84;
                                    }
                                    v149 = (v147 - 1) & v147;
                                    v147 = v149;
                                } while (v147 != 0);
                            }
                            if (movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0)) != 0) {
                                v137 = 0xffffffff;
                                break;
                            }
                            v142 = v143 + 1;
                        }
                    }
                break_b84:
                    v150 = *(uint32_u *)(*(uint64_u *)(v135 + ((uint64_t)*(uint32_u *)(v120 + (uint64_t)(v137 >> 4) * 144 + ((uint64_t)(v137 & 0xf) << 3) + 20) << 3)) + 520);
                    v151 = (uint128_t)as_u32(a1->f0x1290_f32 * *(float_u *)(g_14615d7d0 + ((uint64_t)!((v150 >> 12) & 1) << 2)) * a1->f0x11b4_f32);
                    *(uint128_t *)v117 = v_fmuladd32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), *(uint128_u *)(v7 + 16), v88);
                }
            }
            v152 = *(v256_u *)v7;
            v153 = (uint32_t)*(uint64_u *)&local_248[40] << 6;
            v154 = v5->f0x78_64 + v153;
            *(v256_u *)(v154 + 32) = *(v256_u *)v11;
            *(v256_u *)v154 = v152;
            v5->f0x9c_8 = v5->f0x9c_8 | 4;
            v155 = *(v256_u *)v7;
            v156 = v5->f0x80_64 + v153;
            *(v256_u *)(v156 + 32) = *(v256_u *)v11;
            *(v256_u *)v156 = v155;
        }
    continue_b100:
        if ((v8 & 1) == 0) {
            v6 = 2;
            v7 = (uint64_t)local_168;
            v8 = 1;
        } else {
            break;
        }
    }
    if ((*(uint8_t *)local_258 & 1) != 0) {
        sub_1402b3bd0(v4, 0);
    }
    sub_14032bdc0(v4->f0x10_32, local_248, a1->f0x11aa_16);
    v157 = *(uint32_u *)local_248;
    v158 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v157 << 4);
    if (*(uint16_u *)(v158 + 8) == (uint16_t)(v157 >> 16)) {
        v159 = *(ptr_u *)v158;
        if (v159 != NULL) {
            v160 = *(ptr_u *)(v159->f0x8_64 + 32);
            if (v160 != NULL) {
                if (v160->f0x10_8 != 6) {
                    sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248);
                } else {
                    v161 = *(uint16_u *)&local_248[4];
                    if (v161 == 0xfffe) {
                        sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248);
                    } else {
                        v162 = (uint16_t)sub_1403dc2f0(v159, v161);
                        if (v162 != 0xffff && v162 < v160->f0x9a_16 && *(uint64_u *)(v160->f0x70_64 + ((uint64_t)v162 << 3)) != 0) {
                            sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248);
                        }
                    }
                }
            }
        }
    }
    sub_14032bdc0(v4->f0x10_32, local_248, a1->f0x11ac_16);
    v163 = *(uint32_u *)local_248;
    v164 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v163 << 4);
    if (*(uint16_u *)(v164 + 8) != (uint16_t)(v163 >> 16)) {
        return;
    }
    v165 = *(ptr_u *)v164;
    if (v165 == NULL) {
        return;
    }
    v166 = *(ptr_u *)(v165->f0x8_64 + 32);
    if (v166 == NULL) {
        return;
    }
    if (v166->f0x10_8 != 6) {
        sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248); return;
    }
    v167 = *(uint16_u *)&local_248[4];
    if (v167 != 0xfffe) {
        v168 = (uint16_t)sub_1403dc2f0(v165, v167);
        if (v168 == 0xffff || v168 >= v166->f0x9a_16) {
            return;
        }
        if (*(uint64_u *)(v166->f0x70_64 + ((uint64_t)v168 << 3)) == 0) {
            return;
        }
    }
    sub_14444d290(v4->f0x20_64, *(uint64_u *)local_248); return;
}
