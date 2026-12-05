#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a02000.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400bad30.h"
#include "unsorted/1401808c0.h"
#include "unsorted/14034c6e0.h"
#include "unsorted/140651de0.h"
#include "unsorted/14076b190.h"
#include "unsorted/1407a5e60.h"
#include "unsorted/140a03670.h"
#include "unsorted/140a03e40.h"
#include "unsorted/141cf9120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void sub_140a02000(struct s_140a02000_0 *a1, struct s_140a02380_1 *a2)
{
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_8 = 1;
    sub_140a02380(a1, a2); return;
}

void sub_140a02030(struct s_140a02030_0 *a1, struct s_140a02030_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v5, v9, v12, v13, v14;
    struct s_140a02030_32 *v4;
    void *v6, *v11;
    struct s_140a02030_33 *v8;
    uint32_t v10;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v4 = (struct s_140a02030_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)v4 + v5;
            if (v6 != NULL) {
                *(uint32_u *)v6 = 0;
                *(uint128_u *)(v6 + 8) = 0;
            }
            v5 = v5 + 24;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_140a02030_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_140a02030_33 *)a2->f0x0_64;
    v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
    do {
        v4->f0x0_32 = v8->f0x0_32;
        if ((void *)v8 == v4) goto continue_b18;
        v4->f0xc_32 = 0;
        v10 = v8->f0xc_32;
        if (v10 == 0) goto continue_b18;
        v11 = (void *)v8->f0x10_64;
        v12 = (uint64_t)v10 << 2;
        if (v4->f0x8_32 < v10) {
            v13 = v4->f0x10_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v4->f0x10_64 = 0;
            v4->f0x8_32 = 0;
            v14 = sub_144d9c140(4, v12);
            v4->f0x10_64 = v14;
            if (__builtin_expect(!!(v14 == 0), 1)) {
                __trap("bp");
            }
            v4->f0x8_32 = v10;
        }
        memcpy(v4->f0x10_64, v11, v12);
        v4->f0xc_32 = v10;
    continue_b18:
        v8 = (void *)v8 + 24;
        v4 = (void *)v4 + 24;
        v9 = v9 - 24;
    } while (v9 != 0);
    return;
}

uint64_t sub_140a02170(struct s_140a02170_0 *a1, struct s_140a02170_1 *a2)
{
    uint16_t v1, v2, v15, v16, v17;
    uint64_t v3, v4, v6, v9, v14, v18, v19, v20, v23;
    struct s_140a02170_33 *v5, *v11;
    void *v7, *v21, *v22, *v24, *v25;
    struct s_140a02170_34 *v8, *v10;
    uint32_t v12;
    uint8_t v13;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
    } else {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return v1;
        }
        v4 = (uint32_t)v2 << 5;
        v5 = (struct s_140a02170_33 *)sub_144d9c140(8, v4);
        v6 = 0;
        do {
            v7 = (void *)v5 + v6;
            if (v7 != NULL) {
                *(uint32_u *)v7 = 0;
                *(uint64_u *)(v7 + 16) = 0;
                *(uint32_u *)(v7 + 24) = 0;
                *(uint8_t *)(v7 + 8) = 1;
            }
            v6 = v6 + 32;
        } while (v4 != v6);
        a1->f0x0_64 = (uint64_t)v5;
        v3 = a1->f0x8_16;
    }
    if ((uint16_t)v3 == 0) {
        return v3;
    }
    v8 = (struct s_140a02170_34 *)a2->f0x0_64;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v10 = v8;
    v11 = (struct s_140a02170_33 *)a1->f0x0_64;
    do {
        v12 = v10->f0x0_32;
        v11->f0x0_32 = v12;
        v13 = v10->f0x8_8;
        v11->f0x8_8 = v13;
        if (__builtin_expect(!!((void *)v11 == v10), 1)) {
            v14 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
            goto continue_b26;
        }
        v15 = v11->f0x18_16;
        v16 = v10->f0x18_16;
        if (__builtin_expect(!!(v15 == v16 || v11->f0x1a_16 == 0), 0)) {
            v14 = v15;
            v17 = v16;
        } else {
            v18 = v11->f0x10_64;
            if (__builtin_expect(!!(v18 == 0), 1)) {
                v14 = v15;
                v17 = v16;
            } else {
                sub_144d9c130(v18);
                v14 = v11->f0x18_16;
                v17 = v10->f0x18_16;
            }
        }
        if ((uint16_t)v14 == v17) {
            v14 = v11->f0x10_64;
        } else {
            v11->f0x18_16 = v17;
            v11->f0x1a_16 = v17;
            if (v17 == 0) {
                v11->f0x10_64 = 0;
                goto continue_b26;
            }
            v19 = (uint64_t)((uint32_t)v17 << 2) * 9;
            v14 = sub_144d9c140(4, v19);
            v20 = 0;
            for (;;) {
                v21 = (void *)(v14 + v20);
                if (v21 != NULL) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v9 == 0) {
                        *(v256_u *)(v21 + 4) = v256(0, 0, 0, 0);
                    }
                }
                v20 = v20 + 36;
                if (v19 == v20) break;
            }
            v11->f0x10_64 = v14;
            v17 = v11->f0x18_16;
        }
        if (v17 == 0) goto continue_b26;
        v22 = (void *)v10->f0x10_64;
        v23 = 0;
        do {
            v24 = v22 + v23;
            v25 = (void *)(v14 + v23);
            *(uint8_t *)v25 = *(uint8_t *)v24;
            *(v256_u *)(v25 + 4) = *(v256_u *)(v24 + 4);
            v23 = v23 + 36;
        } while ((uint64_t)v24 + 36 != (uint64_t)v22 + (uint64_t)v17 * 36);
    continue_b26:
        v10 = (void *)v10 + 32;
        v11 = (void *)v11 + 32;
    } while ((uint64_t)v10 != ((uint32_t)(uint16_t)v3 << 5) + (uint64_t)v8);
    return v14;
}

struct s_140a02380_0 *sub_140a02380(struct s_140a02380_0 *a1, struct s_140a02380_1 *a2)
{
    uint128_t xmm7;
    uint128_t v1, v18, v19, v24, v32, v33, v37, v40, v43, v44, v49, v57, v58, v62, v65, v87, v88, v93,
        v101, v102, v106, v109, v112, v113, v118, v126, v127, v131, v134, v142, v147, v154, v158, v162,
        v167, v174, v178;
    struct s_140a02380_32 *v2;
    uint32_t v3, v13, v67, v137, v138;
    uint64_t v4, v8, v9, v12, v15, v20, v21, v27, v34, v35, v45, v46, v52, v59, v60, v72, v73, v74, v78,
        v84, v89, v90, v96, v103, v104, v114, v115, v121, v128, v129, v139, v143, v144, v149, v155, v156,
        v163, v164, v169, v175, v176;
    struct s_140a02380_33 *v5;
    struct s_140a02380_34 *v6;
    struct s_140a02380_35 *v7;
    int16_t v10, v71, v76, v79, v80, v83, v135, v136, v184;
    struct s_140a03670_0 *v11, *v14, *v81, *v185;
    void *v16, *v17, *v22, *v23, *v28, *v29, *v30, *v31, *v41, *v42, *v47, *v48, *v53, *v54, *v55, *v56,
        *v75, *v77, *v85, *v86, *v91, *v92, *v97, *v98, *v99, *v100, *v110, *v111, *v116, *v117, *v122,
        *v123, *v124, *v125, *v140, *v141, *v145, *v146, *v150, *v151, *v152, *v153, *v160, *v161, *v165,
        *v166, *v170, *v171, *v172, *v173, *v180;
    v256_t v25, v26, v36, v38, v39, v50, v51, v61, v63, v64, v94, v95, v105, v107, v108, v119, v120, v130,
        v132, v133, v148, v157, v159, v168, v177, v179;
    struct s_140a02380_36 *v66;
    struct s_140a02380_37 *v68;
    struct s_140a02380_38 *v69;
    struct s_140a02380_39 *v70;
    struct s_140a02380_40 *v82;
    int32_t v181, v183;
    bool v182;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    if (__builtin_expect(!!(a2->f0x30_16 != 0), 0)) {
        v1 = v_eq32x4(xmm7, xmm7);
        local_80 = (uint64_t)a1;
        local_78 = (uint64_t)&a1->f0x28_64;
        v2 = (void *)a2 + 32;
        v3 = 0;
        for (;;) {
            v4 = (uint64_t)v3 << 4;
            v5 = (struct s_140a02380_33 *)sub_140a033c0(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                v6 = (struct s_140a02380_34 *)sub_140a03420(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                if (__builtin_expect(!!(v6 == NULL), 1)) {
                    v5 = (struct s_140a02380_33 *)sub_140a03470(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                    if (v5 != NULL) {
                        v7 = (struct s_140a02380_35 *)sub_144f97130(16);
                        if (v7 == NULL) goto L_b10;
                        v7->f0x0_64 = (uint64_t)&g_14655b780;
                        goto L_b9;
                    }
                    v8 = sub_140a034d0(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                    if (v8 != 0) {
                        v7 = (struct s_140a02380_35 *)sub_144f97130(40);
                        if (v7 != NULL) {
                            v7->f0x0_64 = (uint64_t)&g_14655b7a0;
                            *(v256_u *)&v7->f0x8_8 = *(v256_u *)(v8 + 8);
                        }
                        v9 = v4 + v2->f0x8_64;
                        a1->f0x20_8 = 0;
                        v10 = a1->f0x30_16;
                        v11 = (struct s_140a03670_0 *)a1->f0x28_64;
                        if (v10 != a1->f0x32_16) {
                            v12 = v10;
                            goto L_b47;
                        }
                        v13 = (uint32_t)v10 + 16;
                        local_6c = v13;
                        v14 = (struct s_140a03670_0 *)sub_144d9c140(8, v13 << 4);
                        v15 = (uint32_t)v10 << 4;
                        memcpy(v14, v11, v15);
                        v16 = (void *)v14 + v15;
                        v17 = v16 + 16;
                        v18 = v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2);
                        v19 = v_eq64x2(v18, 0);
                        v20 = v_truncsats32to16x4(v19);
                        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v_eq32x4(v19, v19));
                        if (((uint8_t)v21 & 1) != 0) {
                            *(uint32_u *)v16 = 0;
                        }
                        v22 = v16 + 32;
                        v23 = v16 + 48;
                        if (((uint8_t)(v21 >> 16) & 1) != 0) {
                            *(uint32_u *)v17 = 0;
                        }
                        v24 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v18), v256(0, 0, 0, 0)));
                        v25 = concat256_128(v24, v24);
                        v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
                        v27 = v_truncsats32to16x4(extract128_256(v26, 128) ^ v_eq32x4(trunc128_256(v26), trunc128_256(v26)));
                        if (((uint8_t)v27 & 1) != 0) {
                            *(uint32_u *)v22 = 0;
                        }
                        if (((uint8_t)(v27 >> 16) & 1) != 0) {
                            *(uint32_u *)v23 = 0;
                        }
                        v28 = v16 + 96;
                        v29 = v16 + 112;
                        v30 = v16 + 64;
                        v31 = v16 + 80;
                        v32 = v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2);
                        v33 = v_eq64x2(v32, 0);
                        v34 = v_truncsats32to16x4(v33);
                        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v_eq32x4(v33, v33));
                        if (((uint8_t)(v35 >> 32) & 1) != 0) {
                            *(uint32_u *)v30 = 0;
                        }
                        if (((uint8_t)(v35 >> 48) & 1) != 0) {
                            *(uint32_u *)v31 = 0;
                        }
                        v36 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2), v32), v256(0, 0, 0, 0));
                        v37 = v_truncsats32to16x8(v36);
                        v38 = concat256_128(v37, v37);
                        v39 = v_shuffle64x4(v38, v38, 0, 2, 1, 3);
                        v40 = v_eq32x4(trunc128_256(v39), trunc128_256(v39));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v39, 128) ^ v40) >> 32) & 1) != 0) {
                            *(uint32_u *)v28 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v40) >> 48) & 1) != 0) {
                            *(uint32_u *)v29 = 0;
                        }
                        v41 = v16 + 128;
                        v42 = v16 + 144;
                        v43 = v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2);
                        v44 = v_eq64x2(v43, 0);
                        v45 = v_truncsats32to16x4(v44);
                        v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v_eq32x4(v44, v44));
                        if (((uint8_t)v46 & 1) != 0) {
                            *(uint32_u *)v41 = 0;
                        }
                        v47 = v16 + 160;
                        v48 = v16 + 176;
                        if (((uint8_t)(v46 >> 16) & 1) != 0) {
                            *(uint32_u *)v42 = 0;
                        }
                        v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v43), v256(0, 0, 0, 0)));
                        v50 = concat256_128(v49, v49);
                        v51 = v_shuffle64x4(v50, v50, 0, 2, 1, 3);
                        v52 = v_truncsats32to16x4(extract128_256(v51, 128) ^ v_eq32x4(trunc128_256(v51), trunc128_256(v51)));
                        if (((uint8_t)v52 & 1) != 0) {
                            *(uint32_u *)v47 = 0;
                        }
                        if (((uint8_t)(v52 >> 16) & 1) != 0) {
                            *(uint32_u *)v48 = 0;
                        }
                        v53 = v16 + 192;
                        v54 = v16 + 224;
                        v55 = v16 + 208;
                        v56 = v16 + 240;
                        v57 = v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2);
                        v58 = v_eq64x2(v57, 0);
                        v59 = v_truncsats32to16x4(v58);
                        v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v_eq32x4(v58, v58));
                        if (((uint8_t)(v60 >> 32) & 1) != 0) {
                            *(uint32_u *)v53 = 0;
                        }
                        if (((uint8_t)(v60 >> 48) & 1) != 0) {
                            *(uint32_u *)v55 = 0;
                        }
                        v61 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v56, 0, 2), v57), v256(0, 0, 0, 0));
                        v62 = v_truncsats32to16x8(v61);
                        v63 = concat256_128(v62, v62);
                        v64 = v_shuffle64x4(v63, v63, 0, 2, 1, 3);
                        v65 = v_eq32x4(trunc128_256(v64), trunc128_256(v64));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v64, 128) ^ v65) >> 32) & 1) != 0) {
                            *(uint32_u *)v54 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v65) >> 48) & 1) != 0) {
                            *(uint32_u *)v56 = 0;
                        }
                        if (v11 == NULL) goto L_b111;
                    } else {
                        v66 = (struct s_140a02380_36 *)sub_140a03520(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (__builtin_expect(!!(v66 != NULL), 0)) {
                            v7 = (struct s_140a02380_35 *)sub_144f97130(88);
                            if (v7 == NULL) goto L_b153;
                            v7->f0x0_64 = (uint64_t)&g_14655b7c0;
                            *(uint128_u *)&v7->f0x8_8 = *(uint128_u *)((void *)v66 + 8);
                            v7->f0x18_64 = 7;
                            v67 = v66->f0x1c_32;
                            if (v67 == 0) goto L_b153;
                            if (v67 >= 8) {
                                v7->f0x18_32 = v67;
                            }
                            memcpy((void *)v7 + 32, (void *)v66 + 32, (uint64_t)v67 << 3);
                            v7->f0x1c_32 = v67;
                            goto L_b153;
                        }
                        v68 = (struct s_140a02380_37 *)sub_140a03570(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (__builtin_expect(!!(v68 != NULL), 0)) {
                            v7 = (struct s_140a02380_35 *)sub_144f97130(48);
                            if (v7 == NULL) goto L_b153;
                            v7->f0x0_64 = (uint64_t)&g_14655b7e0;
                            *(v256_u *)&v7->f0x8_8 = *(v256_u *)((void *)v68 + 8);
                            v7->f0x28_64 = v68->f0x28_64;
                            goto L_b153;
                        }
                        v69 = (struct s_140a02380_38 *)sub_140a035c0(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (v69 != NULL) {
                            v7 = (struct s_140a02380_35 *)sub_144f97130(32);
                            if (v7 == NULL) goto L_b153;
                            v7->f0x0_64 = (uint64_t)&g_14655b800;
                            *(uint128_u *)&v7->f0x8_8 = *(uint128_u *)((void *)v69 + 8);
                            v7->f0x18_64 = v69->f0x18_64;
                            goto L_b153;
                        }
                        v70 = (struct s_140a02380_39 *)sub_140a03610(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (v70 != NULL) {
                            v7 = (struct s_140a02380_35 *)sub_144f97130(32);
                            if (v7 != NULL) {
                                v7->f0x0_64 = (uint64_t)&g_14655b820;
                                v7->f0x8_8 = v70->f0x8_8;
                                v7->f0x10_64 = 0;
                                v7->f0x18_32 = 0;
                                v71 = v70->f0x18_16;
                                if (v71 != 0) {
                                    v7->f0x18_16 = v71;
                                    v7->f0x1a_16 = v71;
                                    v72 = (uint32_t)v71 << 3;
                                    v73 = sub_144d9c140(4, v72);
                                    v74 = 0;
                                    do {
                                        v75 = (void *)(v73 + v74);
                                        if (v75 != NULL) {
                                            *(uint64_u *)v75 = 0;
                                        }
                                        v74 = v74 + 8;
                                    } while (v72 != v74);
                                    v7->f0x10_64 = v73;
                                    v76 = v7->f0x18_16;
                                    if (v76 != 0) {
                                        v77 = (void *)v70->f0x10_64;
                                        v78 = 0;
                                        do {
                                            *(uint64_u *)(v73 + v78) = *(uint64_u *)(v77 + v78);
                                            v78 = v78 + 8;
                                        } while ((uint32_t)v76 << 3 != v78);
                                    }
                                }
                            }
                            v9 = v4 + v2->f0x8_64;
                            a1->f0x20_8 = 0;
                            v79 = a1->f0x30_16;
                            v11 = (struct s_140a03670_0 *)a1->f0x28_64;
                            if (v79 == a1->f0x32_16) {
                                v80 = v79;
                                goto L_b11;
                            }
                            v12 = v79;
                            v81 = v11;
                            goto L_b46;
                        }
                        v82 = (struct s_140a02380_40 *)sub_140a03e40(*(uint64_u *)(v2->f0x8_64 + v4 + 8));
                        if (v82 == NULL) goto L_b48;
                        v7 = (struct s_140a02380_35 *)sub_144f97130(16);
                        if (v7 != NULL) {
                            v7->f0x0_64 = (uint64_t)&g_14655b840;
                            v7->f0x8_64 = v82->f0x8_64;
                        }
                        v9 = v4 + v2->f0x8_64;
                        a1->f0x20_8 = 0;
                        v83 = a1->f0x30_16;
                        v11 = (struct s_140a03670_0 *)a1->f0x28_64;
                        if (v83 != a1->f0x32_16) {
                            v12 = v83;
                            goto L_b156;
                        }
                        v13 = (uint32_t)v83 + 16;
                        local_6c = v13;
                        v14 = (struct s_140a03670_0 *)sub_144d9c140(8, v13 << 4);
                        v84 = (uint32_t)v83 << 4;
                        memcpy(v14, v11, v84);
                        v85 = (void *)v14 + v84;
                        v86 = v85 + 16;
                        v87 = v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2);
                        v88 = v_eq64x2(v87, 0);
                        v89 = v_truncsats32to16x4(v88);
                        v90 = v_truncsats32to16x4((((uint128_t)v89 << 64) | v89) ^ v_eq32x4(v88, v88));
                        if (((uint8_t)v90 & 1) != 0) {
                            *(uint32_u *)v85 = 0;
                        }
                        v91 = v85 + 32;
                        v92 = v85 + 48;
                        if (((uint8_t)(v90 >> 16) & 1) != 0) {
                            *(uint32_u *)v86 = 0;
                        }
                        v93 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v91, (uint128_t)(uint64_t)v92, 0, 2), v87), v256(0, 0, 0, 0)));
                        v94 = concat256_128(v93, v93);
                        v95 = v_shuffle64x4(v94, v94, 0, 2, 1, 3);
                        v96 = v_truncsats32to16x4(extract128_256(v95, 128) ^ v_eq32x4(trunc128_256(v95), trunc128_256(v95)));
                        if (((uint8_t)v96 & 1) != 0) {
                            *(uint32_u *)v91 = 0;
                        }
                        if (((uint8_t)(v96 >> 16) & 1) != 0) {
                            *(uint32_u *)v92 = 0;
                        }
                        v97 = v85 + 96;
                        v98 = v85 + 112;
                        v99 = v85 + 64;
                        v100 = v85 + 80;
                        v101 = v_shuffle64x2((uint128_t)(uint64_t)v99, (uint128_t)(uint64_t)v100, 0, 2);
                        v102 = v_eq64x2(v101, 0);
                        v103 = v_truncsats32to16x4(v102);
                        v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v_eq32x4(v102, v102));
                        if (((uint8_t)(v104 >> 32) & 1) != 0) {
                            *(uint32_u *)v99 = 0;
                        }
                        if (((uint8_t)(v104 >> 48) & 1) != 0) {
                            *(uint32_u *)v100 = 0;
                        }
                        v105 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v97, (uint128_t)(uint64_t)v98, 0, 2), v101), v256(0, 0, 0, 0));
                        v106 = v_truncsats32to16x8(v105);
                        v107 = concat256_128(v106, v106);
                        v108 = v_shuffle64x4(v107, v107, 0, 2, 1, 3);
                        v109 = v_eq32x4(trunc128_256(v108), trunc128_256(v108));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v108, 128) ^ v109) >> 32) & 1) != 0) {
                            *(uint32_u *)v97 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v105, v105, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v109) >> 48) & 1) != 0) {
                            *(uint32_u *)v98 = 0;
                        }
                        v110 = v85 + 128;
                        v111 = v85 + 144;
                        v112 = v_shuffle64x2((uint128_t)(uint64_t)v110, (uint128_t)(uint64_t)v111, 0, 2);
                        v113 = v_eq64x2(v112, 0);
                        v114 = v_truncsats32to16x4(v113);
                        v115 = v_truncsats32to16x4((((uint128_t)v114 << 64) | v114) ^ v_eq32x4(v113, v113));
                        if (((uint8_t)v115 & 1) != 0) {
                            *(uint32_u *)v110 = 0;
                        }
                        v116 = v85 + 160;
                        v117 = v85 + 176;
                        if (((uint8_t)(v115 >> 16) & 1) != 0) {
                            *(uint32_u *)v111 = 0;
                        }
                        v118 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v116, (uint128_t)(uint64_t)v117, 0, 2), v112), v256(0, 0, 0, 0)));
                        v119 = concat256_128(v118, v118);
                        v120 = v_shuffle64x4(v119, v119, 0, 2, 1, 3);
                        v121 = v_truncsats32to16x4(extract128_256(v120, 128) ^ v_eq32x4(trunc128_256(v120), trunc128_256(v120)));
                        if (((uint8_t)v121 & 1) != 0) {
                            *(uint32_u *)v116 = 0;
                        }
                        if (((uint8_t)(v121 >> 16) & 1) != 0) {
                            *(uint32_u *)v117 = 0;
                        }
                        v122 = v85 + 192;
                        v123 = v85 + 224;
                        v124 = v85 + 208;
                        v125 = v85 + 240;
                        v126 = v_shuffle64x2((uint128_t)(uint64_t)v122, (uint128_t)(uint64_t)v124, 0, 2);
                        v127 = v_eq64x2(v126, 0);
                        v128 = v_truncsats32to16x4(v127);
                        v129 = v_truncsats32to16x4((((uint128_t)v128 << 64) | v128) ^ v_eq32x4(v127, v127));
                        if (((uint8_t)(v129 >> 32) & 1) != 0) {
                            *(uint32_u *)v122 = 0;
                        }
                        if (((uint8_t)(v129 >> 48) & 1) != 0) {
                            *(uint32_u *)v124 = 0;
                        }
                        v130 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v123, (uint128_t)(uint64_t)v125, 0, 2), v126), v256(0, 0, 0, 0));
                        v131 = v_truncsats32to16x8(v130);
                        v132 = concat256_128(v131, v131);
                        v133 = v_shuffle64x4(v132, v132, 0, 2, 1, 3);
                        v134 = v_eq32x4(trunc128_256(v133), trunc128_256(v133));
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v133, 128) ^ v134) >> 32) & 1) != 0) {
                            *(uint32_u *)v123 = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v130, v130, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v134) >> 48) & 1) != 0) {
                            *(uint32_u *)v125 = 0;
                        }
                        if (v11 == NULL) goto L_b110;
                    }
                    sub_144d9c130(v11);
                L_b110:
                L_b111:
                    a1->f0x32_16 = v13;
                    a1->f0x28_64 = (uint64_t)v14;
                    v12 = a1->f0x30_16;
                    goto L_b112;
                }
                v7 = (struct s_140a02380_35 *)sub_144f97130(16);
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                    v7->f0x0_64 = (uint64_t)&g_14655b760;
                    v7->f0x8_32 = v6->f0x8_32;
                }
            L_b153:
                v9 = v4 + v2->f0x8_64;
                a1->f0x20_8 = 0;
                v135 = a1->f0x30_16;
                if (v135 != a1->f0x32_16) {
                    v12 = v135;
                } else {
                    sub_141cf9120((void *)a1 + 40, (uint64_t)v135 + 16, v135);
                    v12 = a1->f0x30_16;
                }
                v11 = (struct s_140a03670_0 *)a1->f0x28_64;
            L_b156:
                v14 = v11;
            L_b112:
                v11 = v14;
                goto L_b47;
            }
            v7 = (struct s_140a02380_35 *)sub_144f97130(16);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v7->f0x0_64 = (uint64_t)&g_14655b740;
            L_b9:
                v7->f0x8_64 = v5->f0x8_64;
            }
        L_b10:
            v9 = v4 + v2->f0x8_64;
            a1->f0x20_8 = 0;
            v136 = a1->f0x30_16;
            v11 = (struct s_140a03670_0 *)a1->f0x28_64;
            if (v136 != a1->f0x32_16) {
                v12 = v136;
            } else {
                v80 = v136;
            L_b11:
                v137 = v80;
                v138 = v137 + 16;
                v81 = (struct s_140a03670_0 *)sub_144d9c140(8, v138 << 4);
                v139 = v137 << 4;
                memcpy(v81, v11, v139);
                v140 = (void *)v81 + v139;
                v141 = v140 + 16;
                v142 = v_shuffle64x2((uint128_t)(uint64_t)v140, (uint128_t)(uint64_t)v141, 0, 2);
                v143 = v_truncsats32to16x4(v_eq64x2(v142, 0));
                v144 = v_truncsats32to16x4((((uint128_t)v143 << 64) | v143) ^ v1);
                if (((uint8_t)v144 & 1) != 0) {
                    *(uint32_u *)v140 = 0;
                }
                v145 = v140 + 32;
                v146 = v140 + 48;
                if (((uint8_t)(v144 >> 16) & 1) != 0) {
                    *(uint32_u *)v141 = 0;
                }
                v147 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v145, (uint128_t)(uint64_t)v146, 0, 2), v142), v256(0, 0, 0, 0)));
                v148 = concat256_128(v147, v147);
                v149 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v149 & 1) != 0) {
                    *(uint32_u *)v145 = 0;
                }
                if (((uint8_t)(v149 >> 16) & 1) != 0) {
                    *(uint32_u *)v146 = 0;
                }
                v150 = v140 + 96;
                v151 = v140 + 112;
                v152 = v140 + 64;
                v153 = v140 + 80;
                v154 = v_shuffle64x2((uint128_t)(uint64_t)v152, (uint128_t)(uint64_t)v153, 0, 2);
                v155 = v_truncsats32to16x4(v_eq64x2(v154, 0));
                v156 = v_truncsats32to16x4((((uint128_t)v155 << 64) | v155) ^ v1);
                if (((uint8_t)(v156 >> 32) & 1) != 0) {
                    *(uint32_u *)v152 = 0;
                }
                if (((uint8_t)(v156 >> 48) & 1) != 0) {
                    *(uint32_u *)v153 = 0;
                }
                v157 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v150, (uint128_t)(uint64_t)v151, 0, 2), v154), v256(0, 0, 0, 0));
                v158 = v_truncsats32to16x8(v157);
                v159 = concat256_128(v158, v158);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v159, v159, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)v150 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v157, v157, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)v151 = 0;
                }
                v160 = v140 + 128;
                v161 = v140 + 144;
                v162 = v_shuffle64x2((uint128_t)(uint64_t)v160, (uint128_t)(uint64_t)v161, 0, 2);
                v163 = v_truncsats32to16x4(v_eq64x2(v162, 0));
                v164 = v_truncsats32to16x4((((uint128_t)v163 << 64) | v163) ^ v1);
                if (((uint8_t)v164 & 1) != 0) {
                    *(uint32_u *)v160 = 0;
                }
                v165 = v140 + 160;
                v166 = v140 + 176;
                if (((uint8_t)(v164 >> 16) & 1) != 0) {
                    *(uint32_u *)v161 = 0;
                }
                v167 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v165, (uint128_t)(uint64_t)v166, 0, 2), v162), v256(0, 0, 0, 0)));
                v168 = concat256_128(v167, v167);
                v169 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v168, v168, 0, 2, 1, 3), 128) ^ v1);
                if (((uint8_t)v169 & 1) != 0) {
                    *(uint32_u *)v165 = 0;
                }
                if (((uint8_t)(v169 >> 16) & 1) != 0) {
                    *(uint32_u *)v166 = 0;
                }
                v170 = v140 + 192;
                v171 = v140 + 224;
                v172 = v140 + 208;
                v173 = v140 + 240;
                v174 = v_shuffle64x2((uint128_t)(uint64_t)v170, (uint128_t)(uint64_t)v172, 0, 2);
                v175 = v_truncsats32to16x4(v_eq64x2(v174, 0));
                v176 = v_truncsats32to16x4((((uint128_t)v175 << 64) | v175) ^ v1);
                if (((uint8_t)(v176 >> 32) & 1) != 0) {
                    *(uint32_u *)v170 = 0;
                }
                if (((uint8_t)(v176 >> 48) & 1) != 0) {
                    *(uint32_u *)v172 = 0;
                }
                v177 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v171, (uint128_t)(uint64_t)v173, 0, 2), v174), v256(0, 0, 0, 0));
                v178 = v_truncsats32to16x8(v177);
                v179 = concat256_128(v178, v178);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v179, v179, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                    *(uint32_u *)v171 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v177, v177, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                    *(uint32_u *)v173 = 0;
                }
                if (v11 != NULL) {
                    sub_144d9c130(v11);
                }
                a1->f0x32_16 = v138;
                a1->f0x28_64 = (uint64_t)v81;
                v12 = a1->f0x30_16;
            L_b46:
                v11 = v81;
            }
        L_b47:
            a1->f0x30_16 = v12 + 1;
            v180 = (void *)v11 + ((uint32_t)(uint16_t)v12 << 4);
            *(uint32_u *)v180 = *(uint32_u *)v9;
            *(ptr_u *)(v180 + 8) = v7;
        L_b48:
            v181 = v3 + 1;
            v182 = v181 >= v2->f0x10_16;
            v2 = v182 ? NULL : v2;
            v183 = v182 ? 0 : v181;
            if (v183 != 0) {
                v3 = v183;
                continue;
            }
            if (v2 == NULL) break;
            v3 = v183;
        }
    }
    if (a1->f0x20_8 == 0) {
        v184 = a1->f0x30_16;
        if (v184 != 0) {
            v185 = (struct s_140a03670_0 *)a1->f0x28_64;
            sub_140a03670(v185, (void *)v185 + ((uint32_t)v184 << 4), v184);
        }
        a1->f0x20_8 = 1;
    }
    return a1;
}

void *sub_140a033c0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57538) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57538)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57538 ? a1 : NULL;
    }
    return v1;
}

uint64_t class_14655b780__vf1(void)
{
    return (uint64_t)&g_146c57540;
}

void *sub_140a03420(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57530) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57530)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57530 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a03470(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (((v2 == (uint64_t)&g_146c57540) | (v2 == 0)) == 0) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57540)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57540 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a034d0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57548) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57548)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57548 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a03520(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57550) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57550)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57550 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a03570(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57558) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57558)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57558 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a035c0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146c57560) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146c57560)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146c57560 ? a1 : NULL;
    }
    return v1;
}

void *sub_140a03610(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (__builtin_expect(!!(((v2 == (uint64_t)&g_146c57568) | (v2 == 0)) == 0), 0)) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_146c57568)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_146c57568 ? a1 : NULL;
    }
    return v1;
}
