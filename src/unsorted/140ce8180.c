#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ce8180.h"
#include "unsorted/140001000.h"
#include "unsorted/140040120.h"
#include "unsorted/140394a60.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140ce7e50.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"

void sub_140ce8180(struct s_140ce8180_0 *a1)
{
    struct s_140ce9100_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = (struct s_140ce9100_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140ce9100(v1);
        sub_144d9c130(v1);
    }
    if (__builtin_expect(!!(a1->f0x62_16 != 0), 0)) {
        v2 = a1->f0x58_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(a1->f0x52_16 != 0), 0)) {
        v3 = a1->f0x48_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x42_16 != 0) {
        v4 = a1->f0x38_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x12_16 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

int32_t sub_140ce82a0(struct s_140ce82a0_0 *a1, uint32_t a2, struct s_140ce82a0_2 *a3, void *a4)
{
    uint16_t v1, v12, v13, v19, v21, v24, v25;
    struct s_140ce82a0_32 *v2;
    void *v3, *v7, *v14, *v15, *v16, *v26, *v27, *v28;
    uint64_t v4, v5, v6, v18, v30;
    uint32_t v8, v17, v23, v29;
    struct s_140ce82a0_2 *v9, *v11, *v20;
    bool v10;
    uint8_t v22;
    uint8_t local_49;
    uint64_t local_48;

    v1 = *(uint16_u *)&g_14929bba8;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14929bba0;
        v4 = v1;
        v5 = (uint64_t)v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + v6 * 72);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = v8 < a2 ? (uint64_t)v7 + 72 : v5;
        } while ((int64_t)v4 > 0);
        if (v5 == (uint64_t)v3 + (uint64_t)v1 * 72) {
            v2 = NULL;
        } else if (*(uint32_u *)v5 != a2) {
            v2 = NULL;
        } else {
            v2 = (struct s_140ce82a0_32 *)(v5 + 8);
        }
    }
    if (a4 != NULL) {
        *(uint8_t *)a4 = a3->f0x2_8;
    }
    v9 = (struct s_140ce82a0_2 *)a3->f0x70_64;
    v10 = v9 == NULL;
    local_49 = v10;
    if (v10) {
        v11 = a3;
    } else {
        v11 = (uint8_t)sub_144da28f0(a1->f0x9c_32) != 0 ? v9 : a3;
    }
    v12 = v11->f0x40_16;
    local_48 = (uint64_t)a1;
    if (v12 != 0) {
        if (v2 == NULL) {
            return 1;
        }
        v13 = v2->f0x8_16;
        v14 = (void *)v2->f0x0_64;
        if ((uint8_t)sub_1424b0140(v11->f0x48_64, v11->f0x50_16, v14, v13) == 0 && v13 != 0) {
            v15 = (void *)v11->f0x38_64;
            v16 = v14;
            do {
                v17 = *(uint32_u *)v16;
                v18 = 0;
                do {
                    if (*(uint32_u *)(v15 + v18) == v17) {
                        return 1;
                    }
                    v18 = v18 + 4;
                } while ((uint32_t)v12 << 2 != v18);
                v16 = v16 + 4;
            } while ((uint64_t)v16 != (uint64_t)v14 + ((uint64_t)v13 << 2));
        }
    }
    if (__builtin_expect(!!(v10), 1)) {
        v19 = a3->f0x10_16;
        local_49 = 1;
        if (__builtin_expect(!!(v19 == 0), 0)) {
            if (a3->f0x0_8 == 1) {
                return 1;
            }
            return 0;
        }
        v20 = a3;
        v21 = v19;
        v22 = 1;
    } else {
        v23 = a1->f0x9c_32;
        v20 = (uint8_t)sub_144da28f0(v23) != 0 ? v9 : a3;
        v24 = v20->f0x10_16;
        if (v24 == 0) {
            a3 = (uint8_t)sub_144da28f0(v23) != 0 ? v9 : a3;
            if (a3->f0x0_8 == 1) {
                return 1;
            }
            return 0;
        }
        v21 = v24;
        v22 = v10;
    }
    if (v2 == NULL) {
        return 1;
    }
    v25 = v2->f0x8_16;
    v26 = (void *)v2->f0x0_64;
    if ((uint8_t)sub_1424b0140(v20->f0x18_64, v20->f0x20_16, v26, v25) != 0) {
        return 1;
    }
    if (v25 != 0) {
        v27 = (void *)v20->f0x8_64;
        v28 = v26;
        do {
            v29 = *(uint32_u *)v28;
            v30 = 0;
            do {
                if (*(uint32_u *)(v27 + v30) == v29) {
                    return 2;
                }
                v30 = v30 + 4;
            } while ((uint32_t)v21 << 2 != v30);
            v28 = v28 + 4;
        } while ((uint64_t)v28 != (uint64_t)v26 + ((uint64_t)v25 << 2));
    }
    if (v22 == 0) {
        a3 = (uint8_t)sub_144da28f0(a1->f0x9c_32) != 0 ? v9 : a3;
    }
    if (a3->f0x0_8 == 0) {
        return 0;
    }
    return 1;
}

void sub_140ce84c0(struct s_140ce84c0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v13, v15, v18, v20, v21, v31, v37, v39, v42, v44, v45, v55, v61, v63, v66, v68, v69,
        v79, v85, v87, v90, v92, v93, v103, v109, v111, v114, v116, v117, v127, v133, v135, v138, v140,
        v141, v151;
    struct s_140ce84c0_32 *v4;
    void *v6, *v7, *v9, *v14, *v22, *v30, *v33, *v38, *v46, *v54, *v57, *v62, *v70, *v78, *v81, *v86,
        *v94, *v102, *v105, *v110, *v118, *v126, *v129, *v134, *v142, *v150;
    uint16_t v8, v10, v11, v12, v32, v34, v35, v36, v56, v58, v59, v60, v80, v82, v83, v84, v104, v106,
        v107, v108, v128, v130, v131, v132;
    v256_t v16, v17, v19, v23, v24, v25, v26, v27, v29, v40, v41, v43, v47, v48, v49, v50, v51, v53, v64,
        v65, v67, v71, v72, v73, v74, v75, v77, v88, v89, v91, v95, v96, v97, v98, v99, v101, v112, v113,
        v115, v119, v120, v121, v122, v123, v125, v136, v137, v139, v143, v144, v145, v146, v147, v149;
    uint128_t v28, v52, v76, v100, v124, v148;

    v1 = *(uint32_u *)(a3 + 72);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a3 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0xa0000) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f730;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) {
        return;
    }
    v6 = (void *)v4->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v5 * v4->f0x8_32;
    a1->f0x4_8 = *(uint8_t *)(v7 + 4);
    a1->f0x0_32 = *(uint32_u *)v7;
    if (__builtin_expect(!!(v7 == a1), 1)) {
        *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)(v7 + 104);
        return;
    }
    v8 = a1->f0x10_16;
    v9 = v7 + 16;
    v10 = *(uint16_u *)v9;
    if (v8 == v10 || a1->f0x12_16 == 0) {
        v11 = v8;
        v12 = v10;
    } else {
        v13 = a1->f0x8_64;
        if (v13 == 0) {
            v11 = v8;
            v12 = v10;
        } else {
            sub_144d9c130(v13);
            v11 = a1->f0x10_16;
            v12 = *(uint16_u *)v9;
        }
    }
    if (v11 != v12) {
        a1->f0x10_16 = v12;
        a1->f0x12_16 = v12;
        if (v12 == 0) {
            a1->f0x8_64 = 0;
            goto L_b17;
        }
        v14 = (void *)sub_144d9c140(4, (uint32_t)v12 << 2);
        v15 = (uint64_t)v12 + 0x3fffffffffffffff;
        v16 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v17 = v_eq32x8(v16, v16);
        v18 = v15 & 0x3fffffffffffffff;
        v19 = or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        v21 = 0;
        do {
            v22 = v14 + v20;
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 24), (uint128_t)((uint64_t)v22 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 8), (uint128_t)((uint64_t)v22 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v17);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v17);
            v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   v21,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
            v21 = v21 + 8;
            v20 = v20 + 32;
        } while (v18 - ((uint32_t)v15 & 7) + 8 != v21);
        a1->f0x8_64 = (uint64_t)v14;
        v12 = a1->f0x10_16;
    } else {
        v14 = (void *)a1->f0x8_64;
    }
    if (v12 != 0) {
        v30 = *(ptr_u *)(v7 + 8);
        v31 = 0;
        do {
            *(uint32_u *)(v14 + v31) = *(uint32_u *)(v30 + v31);
            v31 = v31 + 4;
        } while ((uint32_t)v12 << 2 != v31);
    }
L_b17:
    v32 = a1->f0x20_16;
    v33 = v7 + 32;
    v34 = *(uint16_u *)v33;
    if (v32 == v34 || a1->f0x22_16 == 0) {
        v35 = v32;
        v36 = v34;
    } else {
        v37 = a1->f0x18_64;
        if (v37 == 0) {
            v35 = v32;
            v36 = v34;
        } else {
            sub_144d9c130(v37);
            v35 = a1->f0x20_16;
            v36 = *(uint16_u *)v33;
        }
    }
    if (v35 != v36) {
        a1->f0x20_16 = v36;
        a1->f0x22_16 = v36;
        if (v36 == 0) {
            a1->f0x18_64 = 0;
            goto L_b26;
        }
        v38 = (void *)sub_144d9c140(4, (uint32_t)v36 << 2);
        v39 = (uint64_t)v36 + 0x3fffffffffffffff;
        v40 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v41 = v_eq32x8(v40, v40);
        v42 = v39 & 0x3fffffffffffffff;
        v43 = or256(v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v44 = 0;
        v45 = 0;
        do {
            v46 = v38 + v44;
            v47 = v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0);
            v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 24), (uint128_t)((uint64_t)v46 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v46 + 16), (uint128_t)((uint64_t)v46 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v46 + 8), (uint128_t)((uint64_t)v46 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)((uint64_t)v46 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v41);
            v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v47, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v43)));
            v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v41);
            v52 = (((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49)));
            v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v38,   v45,   0,   trunc128_256(v53),   0,   extract128_256(v53, 128));
            v45 = v45 + 8;
            v44 = v44 + 32;
        } while (v42 - ((uint32_t)v39 & 7) + 8 != v45);
        a1->f0x18_64 = (uint64_t)v38;
        v36 = a1->f0x20_16;
    } else {
        v38 = (void *)a1->f0x18_64;
    }
    if (v36 != 0) {
        v54 = *(ptr_u *)(v7 + 24);
        v55 = 0;
        do {
            *(uint32_u *)(v38 + v55) = *(uint32_u *)(v54 + v55);
            v55 = v55 + 4;
        } while ((uint32_t)v36 << 2 != v55);
    }
L_b26:
    v56 = a1->f0x30_16;
    v57 = v7 + 48;
    v58 = *(uint16_u *)v57;
    if (v56 == v58 || a1->f0x32_16 == 0) {
        v59 = v56;
        v60 = v58;
    } else {
        v61 = a1->f0x28_64;
        if (v61 == 0) {
            v59 = v56;
            v60 = v58;
        } else {
            sub_144d9c130(v61);
            v59 = a1->f0x30_16;
            v60 = *(uint16_u *)v57;
        }
    }
    if (v59 != v60) {
        a1->f0x30_16 = v60;
        a1->f0x32_16 = v60;
        if (v60 == 0) {
            a1->f0x28_64 = 0;
            goto L_b35;
        }
        v62 = (void *)sub_144d9c140(4, (uint32_t)v60 << 2);
        v63 = (uint64_t)v60 + 0x3fffffffffffffff;
        v64 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v65 = v_eq32x8(v64, v64);
        v66 = v63 & 0x3fffffffffffffff;
        v67 = or256(v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v68 = 0;
        v69 = 0;
        do {
            v70 = v62 + v68;
            v71 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
            v72 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 24), (uint128_t)((uint64_t)v70 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v70 + 16), (uint128_t)((uint64_t)v70 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 8), (uint128_t)((uint64_t)v70 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)((uint64_t)v70 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v73 = xor256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v65);
            v74 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
            v75 = xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v65);
            v76 = (((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73)));
            v77 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v76, v76, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v62,   v69,   0,   trunc128_256(v77),   0,   extract128_256(v77, 128));
            v69 = v69 + 8;
            v68 = v68 + 32;
        } while (v66 - ((uint32_t)v63 & 7) + 8 != v69);
        a1->f0x28_64 = (uint64_t)v62;
        v60 = a1->f0x30_16;
    } else {
        v62 = (void *)a1->f0x28_64;
    }
    if (v60 != 0) {
        v78 = *(ptr_u *)(v7 + 40);
        v79 = 0;
        do {
            *(uint32_u *)(v62 + v79) = *(uint32_u *)(v78 + v79);
            v79 = v79 + 4;
        } while ((uint32_t)v60 << 2 != v79);
    }
L_b35:
    v80 = a1->f0x40_16;
    v81 = v7 + 64;
    v82 = *(uint16_u *)v81;
    if (v80 == v82 || a1->f0x42_16 == 0) {
        v83 = v80;
        v84 = v82;
    } else {
        v85 = a1->f0x38_64;
        if (v85 == 0) {
            v83 = v80;
            v84 = v82;
        } else {
            sub_144d9c130(v85);
            v83 = a1->f0x40_16;
            v84 = *(uint16_u *)v81;
        }
    }
    if (v83 != v84) {
        a1->f0x40_16 = v84;
        a1->f0x42_16 = v84;
        if (v84 == 0) {
            a1->f0x38_64 = 0;
            goto L_b44;
        }
        v86 = (void *)sub_144d9c140(4, (uint32_t)v84 << 2);
        v87 = (uint64_t)v84 + 0x3fffffffffffffff;
        v88 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v89 = v_eq32x8(v88, v88);
        v90 = v87 & 0x3fffffffffffffff;
        v91 = or256(v_shuffle64x4(zext256_64(v90), zext256_64(v90), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v92 = 0;
        v93 = 0;
        do {
            v94 = v86 + v92;
            v95 = v_shuffle64x4(zext256_64(v93), zext256_64(v93), 0, 0, 0, 0);
            v96 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v94 + 24), (uint128_t)((uint64_t)v94 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v94 + 16), (uint128_t)((uint64_t)v94 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v94 + 8), (uint128_t)((uint64_t)v94 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v94, (uint128_t)((uint64_t)v94 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v97 = xor256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), v89);
            v98 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v95, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v91)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v95, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v91)));
            v99 = xor256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), v89);
            v100 = (((uint128_t)v_truncsats32to16x4(extract128_256(v99, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v99))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v97, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v97)));
            v101 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v100, v100, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v86,   v93,   0,   trunc128_256(v101),   0,   extract128_256(v101, 128));
            v93 = v93 + 8;
            v92 = v92 + 32;
        } while (v90 - ((uint32_t)v87 & 7) + 8 != v93);
        a1->f0x38_64 = (uint64_t)v86;
        v84 = a1->f0x40_16;
    } else {
        v86 = (void *)a1->f0x38_64;
    }
    if (v84 != 0) {
        v102 = *(ptr_u *)(v7 + 56);
        v103 = 0;
        do {
            *(uint32_u *)(v86 + v103) = *(uint32_u *)(v102 + v103);
            v103 = v103 + 4;
        } while ((uint32_t)v84 << 2 != v103);
    }
L_b44:
    v104 = a1->f0x50_16;
    v105 = v7 + 80;
    v106 = *(uint16_u *)v105;
    if (v104 == v106 || a1->f0x52_16 == 0) {
        v107 = v104;
        v108 = v106;
    } else {
        v109 = a1->f0x48_64;
        if (v109 == 0) {
            v107 = v104;
            v108 = v106;
        } else {
            sub_144d9c130(v109);
            v107 = a1->f0x50_16;
            v108 = *(uint16_u *)v105;
        }
    }
    if (v107 != v108) {
        a1->f0x50_16 = v108;
        a1->f0x52_16 = v108;
        if (v108 == 0) {
            a1->f0x48_64 = 0;
            goto L_b53;
        }
        v110 = (void *)sub_144d9c140(4, (uint32_t)v108 << 2);
        v111 = (uint64_t)v108 + 0x3fffffffffffffff;
        v112 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v113 = v_eq32x8(v112, v112);
        v114 = v111 & 0x3fffffffffffffff;
        v115 = or256(v_shuffle64x4(zext256_64(v114), zext256_64(v114), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v116 = 0;
        v117 = 0;
        do {
            v118 = v110 + v116;
            v119 = v_shuffle64x4(zext256_64(v117), zext256_64(v117), 0, 0, 0, 0);
            v120 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v118 + 24), (uint128_t)((uint64_t)v118 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v118 + 16), (uint128_t)((uint64_t)v118 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v118 + 8), (uint128_t)((uint64_t)v118 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v118, (uint128_t)((uint64_t)v118 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v121 = xor256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), v113);
            v122 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v119, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v115)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v119, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v115)));
            v123 = xor256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), v113);
            v124 = (((uint128_t)v_truncsats32to16x4(extract128_256(v123, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v123))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v121, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v121)));
            v125 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v124, v124, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v110,   v117,   0,   trunc128_256(v125),   0,   extract128_256(v125, 128));
            v117 = v117 + 8;
            v116 = v116 + 32;
        } while (v114 - ((uint32_t)v111 & 7) + 8 != v117);
        a1->f0x48_64 = (uint64_t)v110;
        v108 = a1->f0x50_16;
    } else {
        v110 = (void *)a1->f0x48_64;
    }
    if (v108 != 0) {
        v126 = *(ptr_u *)(v7 + 72);
        v127 = 0;
        do {
            *(uint32_u *)(v110 + v127) = *(uint32_u *)(v126 + v127);
            v127 = v127 + 4;
        } while ((uint32_t)v108 << 2 != v127);
    }
L_b53:
    v128 = a1->f0x60_16;
    v129 = v7 + 96;
    v130 = *(uint16_u *)v129;
    if (v128 == v130 || a1->f0x62_16 == 0) {
        v131 = v128;
        v132 = v130;
    } else {
        v133 = a1->f0x58_64;
        if (v133 == 0) {
            v131 = v128;
            v132 = v130;
        } else {
            sub_144d9c130(v133);
            v131 = a1->f0x60_16;
            v132 = *(uint16_u *)v129;
        }
    }
    if (v131 != v132) {
        a1->f0x60_16 = v132;
        a1->f0x62_16 = v132;
        if (v132 == 0) {
            a1->f0x58_64 = 0;
            *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)(v7 + 104);
            return;
        }
        v134 = (void *)sub_144d9c140(4, (uint32_t)v132 << 2);
        v135 = (uint64_t)v132 + 0x3fffffffffffffff;
        v136 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v137 = v_eq32x8(v136, v136);
        v138 = v135 & 0x3fffffffffffffff;
        v139 = or256(v_shuffle64x4(zext256_64(v138), zext256_64(v138), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v140 = 0;
        v141 = 0;
        do {
            v142 = v134 + v140;
            v143 = v_shuffle64x4(zext256_64(v141), zext256_64(v141), 0, 0, 0, 0);
            v144 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v142 + 24), (uint128_t)((uint64_t)v142 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v142 + 16), (uint128_t)((uint64_t)v142 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v142 + 8), (uint128_t)((uint64_t)v142 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v142, (uint128_t)((uint64_t)v142 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v145 = xor256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), v137);
            v146 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v143, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v139)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v143, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v139)));
            v147 = xor256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), v137);
            v148 = (((uint128_t)v_truncsats32to16x4(extract128_256(v147, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v147))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v145, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v145)));
            v149 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v148, v148, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v134,   v141,   0,   trunc128_256(v149),   0,   extract128_256(v149, 128));
            v141 = v141 + 8;
            v140 = v140 + 32;
        } while (v138 - ((uint32_t)v135 & 7) + 8 != v141);
        a1->f0x58_64 = (uint64_t)v134;
        v132 = a1->f0x60_16;
    } else {
        v134 = (void *)a1->f0x58_64;
    }
    if (v132 != 0) {
        v150 = *(ptr_u *)(v7 + 88);
        v151 = 0;
        do {
            *(uint32_u *)(v134 + v151) = *(uint32_u *)(v150 + v151);
            v151 = v151 + 4;
        } while ((uint32_t)v132 << 2 != v151);
    }
    *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)(v7 + 104);
    return;
}

void sub_140ce9100(struct s_140ce9100_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (__builtin_expect(!!(a1->f0x62_16 != 0), 0)) {
        v1 = a1->f0x58_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(a1->f0x52_16 != 0), 0)) {
        v2 = a1->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x42_16 != 0) {
        v3 = a1->f0x38_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(a1->f0x32_16 != 0), 0)) {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (__builtin_expect(!!(a1->f0x22_16 != 0), 0)) {
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
