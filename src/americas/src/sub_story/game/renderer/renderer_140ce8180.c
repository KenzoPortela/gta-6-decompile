#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce8180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

void sub_140ce8180(struct s_140ce8180_0 *a1)
{
    struct s_140ce9100_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = (struct s_140ce9100_0 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140ce9100(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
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
    if (__builtin_expect(!!(a1->f0x42_16 != 0), 0)) {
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
    uint16_t v1, v12, v13, v20, v22, v25, v26;
    struct s_140ce82a0_32 *v2;
    void *v3, *v7, *v14, *v15, *v16, *v27, *v28, *v29;
    uint64_t v4, v5, v6, v17, v19, v30, v32;
    uint32_t v8, v18, v24, v31;
    struct s_140ce82a0_2 *v9, *v11, *v21;
    bool v10;
    uint8_t v23;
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
            v16 = v14 + ((uint64_t)v13 << 2);
            v15 = (void *)v11->f0x38_64;
            v17 = (uint32_t)v12 << 2;
            do {
                v18 = *(uint32_u *)v14;
                v19 = 0;
                do {
                    if (*(uint32_u *)(v15 + v19) == v18) {
                        return 1;
                    }
                    v19 = v19 + 4;
                } while (v17 != v19);
                v14 = v14 + 4;
            } while (v14 != v16);
        }
    }
    if (v10) {
        v20 = a3->f0x10_16;
        local_49 = 1;
        if (__builtin_expect(!!(v20 == 0), 0)) {
            if (a3->f0x0_8 == 1) {
                return 1;
            }
            return 0;
        }
        v21 = a3;
        v22 = v20;
        v23 = 1;
    } else {
        v24 = a1->f0x9c_32;
        v21 = (uint8_t)sub_144da28f0(v24) != 0 ? v9 : a3;
        v25 = v21->f0x10_16;
        if (v25 == 0) {
            a3 = (uint8_t)sub_144da28f0(v24) != 0 ? v9 : a3;
            if (a3->f0x0_8 == 1) {
                return 1;
            }
            return 0;
        }
        v22 = v25;
        v23 = v10;
    }
    if (v2 == NULL) {
        return 1;
    }
    v26 = v2->f0x8_16;
    v27 = (void *)v2->f0x0_64;
    if ((uint8_t)sub_1424b0140(v21->f0x18_64, v21->f0x20_16, v27, v26) != 0) {
        return 1;
    }
    if (v26 != 0) {
        v28 = (void *)v21->f0x8_64;
        v29 = v27 + ((uint64_t)v26 << 2);
        v30 = (uint32_t)v22 << 2;
        do {
            v31 = *(uint32_u *)v27;
            v32 = 0;
            do {
                if (*(uint32_u *)(v28 + v32) == v31) {
                    return 2;
                }
                v32 = v32 + 4;
            } while (v30 != v32);
            v27 = v27 + 4;
        } while (v27 != v29);
    }
    if (v23 == 0) {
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
    uint64_t v2, v13, v15, v18, v19, v21, v22, v32, v33, v39, v41, v44, v45, v47, v48, v58, v59, v65,
        v67, v70, v71, v73, v74, v84, v85, v91, v93, v96, v97, v99, v100, v110, v111, v117, v119, v122,
        v123, v125, v126, v136, v137, v143, v145, v148, v149, v151, v152, v162, v163;
    struct s_140ce84c0_32 *v4;
    void *v6, *v7, *v9, *v14, *v23, *v31, *v35, *v40, *v49, *v57, *v61, *v66, *v75, *v83, *v87, *v92,
        *v101, *v109, *v113, *v118, *v127, *v135, *v139, *v144, *v153, *v161;
    uint16_t v8, v10, v11, v12, v34, v36, v37, v38, v60, v62, v63, v64, v86, v88, v89, v90, v112, v114,
        v115, v116, v138, v140, v141, v142;
    v256_t v16, v17, v20, v24, v25, v26, v27, v28, v30, v42, v43, v46, v50, v51, v52, v53, v54, v56, v68,
        v69, v72, v76, v77, v78, v79, v80, v82, v94, v95, v98, v102, v103, v104, v105, v106, v108, v120,
        v121, v124, v128, v129, v130, v131, v132, v134, v146, v147, v150, v154, v155, v156, v157, v158,
        v160;
    uint128_t v29, v55, v81, v107, v133, v159;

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
        v19 = v18 - ((uint32_t)v15 & 7) + 8;
        v20 = or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = 0;
        v22 = 0;
        do {
            v23 = v14 + v21;
            v21 = v21 + 32;
            v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v17);
            v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v17);
            v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   v22,   0,   trunc128_256(v30),   0,   extract128_256(v30, 128));
            v22 = v22 + 8;
        } while (v19 != v22);
        a1->f0x8_64 = (uint64_t)v14;
        v12 = a1->f0x10_16;
    } else {
        v14 = (void *)a1->f0x8_64;
    }
    if (v12 != 0) {
        v31 = *(ptr_u *)(v7 + 8);
        v32 = (uint32_t)v12 << 2;
        v33 = 0;
        do {
            *(uint32_u *)(v14 + v33) = *(uint32_u *)(v31 + v33);
            v33 = v33 + 4;
        } while (v32 != v33);
    }
L_b17:
    v34 = a1->f0x20_16;
    v35 = v7 + 32;
    v36 = *(uint16_u *)v35;
    if (v34 == v36 || a1->f0x22_16 == 0) {
        v37 = v34;
        v38 = v36;
    } else {
        v39 = a1->f0x18_64;
        if (v39 == 0) {
            v37 = v34;
            v38 = v36;
        } else {
            sub_144d9c130(v39);
            v37 = a1->f0x20_16;
            v38 = *(uint16_u *)v35;
        }
    }
    if (v37 != v38) {
        a1->f0x20_16 = v38;
        a1->f0x22_16 = v38;
        if (v38 == 0) {
            a1->f0x18_64 = 0;
            goto L_b26;
        }
        v40 = (void *)sub_144d9c140(4, (uint32_t)v38 << 2);
        v41 = (uint64_t)v38 + 0x3fffffffffffffff;
        v42 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v43 = v_eq32x8(v42, v42);
        v44 = v41 & 0x3fffffffffffffff;
        v45 = v44 - ((uint32_t)v41 & 7) + 8;
        v46 = or256(v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v47 = 0;
        v48 = 0;
        do {
            v49 = v40 + v47;
            v47 = v47 + 32;
            v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
            v51 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 24), (uint128_t)((uint64_t)v49 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v49 + 16), (uint128_t)((uint64_t)v49 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v49 + 8), (uint128_t)((uint64_t)v49 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)((uint64_t)v49 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v52 = xor256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v43);
            v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v43);
            v55 = (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v52, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v52)));
            v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v40,   v48,   0,   trunc128_256(v56),   0,   extract128_256(v56, 128));
            v48 = v48 + 8;
        } while (v45 != v48);
        a1->f0x18_64 = (uint64_t)v40;
        v38 = a1->f0x20_16;
    } else {
        v40 = (void *)a1->f0x18_64;
    }
    if (v38 != 0) {
        v57 = *(ptr_u *)(v7 + 24);
        v58 = (uint32_t)v38 << 2;
        v59 = 0;
        do {
            *(uint32_u *)(v40 + v59) = *(uint32_u *)(v57 + v59);
            v59 = v59 + 4;
        } while (v58 != v59);
    }
L_b26:
    v60 = a1->f0x30_16;
    v61 = v7 + 48;
    v62 = *(uint16_u *)v61;
    if (v60 == v62 || a1->f0x32_16 == 0) {
        v63 = v60;
        v64 = v62;
    } else {
        v65 = a1->f0x28_64;
        if (v65 == 0) {
            v63 = v60;
            v64 = v62;
        } else {
            sub_144d9c130(v65);
            v63 = a1->f0x30_16;
            v64 = *(uint16_u *)v61;
        }
    }
    if (v63 != v64) {
        a1->f0x30_16 = v64;
        a1->f0x32_16 = v64;
        if (v64 == 0) {
            a1->f0x28_64 = 0;
            goto L_b35;
        }
        v66 = (void *)sub_144d9c140(4, (uint32_t)v64 << 2);
        v67 = (uint64_t)v64 + 0x3fffffffffffffff;
        v68 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v69 = v_eq32x8(v68, v68);
        v70 = v67 & 0x3fffffffffffffff;
        v71 = v70 - ((uint32_t)v67 & 7) + 8;
        v72 = or256(v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v73 = 0;
        v74 = 0;
        do {
            v75 = v66 + v73;
            v73 = v73 + 32;
            v76 = v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0);
            v77 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v75 + 24), (uint128_t)((uint64_t)v75 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v75 + 16), (uint128_t)((uint64_t)v75 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v75 + 8), (uint128_t)((uint64_t)v75 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)((uint64_t)v75 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v78 = xor256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), v69);
            v79 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v76, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v76, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72)));
            v80 = xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v69);
            v81 = (((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78)));
            v82 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v81, v81, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v66,   v74,   0,   trunc128_256(v82),   0,   extract128_256(v82, 128));
            v74 = v74 + 8;
        } while (v71 != v74);
        a1->f0x28_64 = (uint64_t)v66;
        v64 = a1->f0x30_16;
    } else {
        v66 = (void *)a1->f0x28_64;
    }
    if (v64 != 0) {
        v83 = *(ptr_u *)(v7 + 40);
        v84 = (uint32_t)v64 << 2;
        v85 = 0;
        do {
            *(uint32_u *)(v66 + v85) = *(uint32_u *)(v83 + v85);
            v85 = v85 + 4;
        } while (v84 != v85);
    }
L_b35:
    v86 = a1->f0x40_16;
    v87 = v7 + 64;
    v88 = *(uint16_u *)v87;
    if (v86 == v88 || a1->f0x42_16 == 0) {
        v89 = v86;
        v90 = v88;
    } else {
        v91 = a1->f0x38_64;
        if (v91 == 0) {
            v89 = v86;
            v90 = v88;
        } else {
            sub_144d9c130(v91);
            v89 = a1->f0x40_16;
            v90 = *(uint16_u *)v87;
        }
    }
    if (v89 != v90) {
        a1->f0x40_16 = v90;
        a1->f0x42_16 = v90;
        if (v90 == 0) {
            a1->f0x38_64 = 0;
            goto L_b44;
        }
        v92 = (void *)sub_144d9c140(4, (uint32_t)v90 << 2);
        v93 = (uint64_t)v90 + 0x3fffffffffffffff;
        v94 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v95 = v_eq32x8(v94, v94);
        v96 = v93 & 0x3fffffffffffffff;
        v97 = v96 - ((uint32_t)v93 & 7) + 8;
        v98 = or256(v_shuffle64x4(zext256_64(v96), zext256_64(v96), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v99 = 0;
        v100 = 0;
        do {
            v101 = v92 + v99;
            v99 = v99 + 32;
            v102 = v_shuffle64x4(zext256_64(v100), zext256_64(v100), 0, 0, 0, 0);
            v103 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v101 + 24), (uint128_t)((uint64_t)v101 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v101 + 16), (uint128_t)((uint64_t)v101 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v101 + 8), (uint128_t)((uint64_t)v101 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v101, (uint128_t)((uint64_t)v101 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v104 = xor256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), v95);
            v105 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v102, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v102, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v98)));
            v106 = xor256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), v95);
            v107 = (((uint128_t)v_truncsats32to16x4(extract128_256(v106, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v106))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v104, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v104)));
            v108 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v107, v107, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v92,   v100,   0,   trunc128_256(v108),   0,   extract128_256(v108, 128));
            v100 = v100 + 8;
        } while (v97 != v100);
        a1->f0x38_64 = (uint64_t)v92;
        v90 = a1->f0x40_16;
    } else {
        v92 = (void *)a1->f0x38_64;
    }
    if (v90 != 0) {
        v109 = *(ptr_u *)(v7 + 56);
        v110 = (uint32_t)v90 << 2;
        v111 = 0;
        do {
            *(uint32_u *)(v92 + v111) = *(uint32_u *)(v109 + v111);
            v111 = v111 + 4;
        } while (v110 != v111);
    }
L_b44:
    v112 = a1->f0x50_16;
    v113 = v7 + 80;
    v114 = *(uint16_u *)v113;
    if (v112 == v114 || a1->f0x52_16 == 0) {
        v115 = v112;
        v116 = v114;
    } else {
        v117 = a1->f0x48_64;
        if (v117 == 0) {
            v115 = v112;
            v116 = v114;
        } else {
            sub_144d9c130(v117);
            v115 = a1->f0x50_16;
            v116 = *(uint16_u *)v113;
        }
    }
    if (v115 != v116) {
        a1->f0x50_16 = v116;
        a1->f0x52_16 = v116;
        if (v116 == 0) {
            a1->f0x48_64 = 0;
            goto L_b53;
        }
        v118 = (void *)sub_144d9c140(4, (uint32_t)v116 << 2);
        v119 = (uint64_t)v116 + 0x3fffffffffffffff;
        v120 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v121 = v_eq32x8(v120, v120);
        v122 = v119 & 0x3fffffffffffffff;
        v123 = v122 - ((uint32_t)v119 & 7) + 8;
        v124 = or256(v_shuffle64x4(zext256_64(v122), zext256_64(v122), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v125 = 0;
        v126 = 0;
        do {
            v127 = v118 + v125;
            v125 = v125 + 32;
            v128 = v_shuffle64x4(zext256_64(v126), zext256_64(v126), 0, 0, 0, 0);
            v129 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v127 + 24), (uint128_t)((uint64_t)v127 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v127 + 16), (uint128_t)((uint64_t)v127 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v127 + 8), (uint128_t)((uint64_t)v127 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v127, (uint128_t)((uint64_t)v127 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v130 = xor256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), v121);
            v131 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v128, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v124)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v128, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v124)));
            v132 = xor256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), v121);
            v133 = (((uint128_t)v_truncsats32to16x4(extract128_256(v132, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v132))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v130, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v130)));
            v134 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v133, v133, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v118,   v126,   0,   trunc128_256(v134),   0,   extract128_256(v134, 128));
            v126 = v126 + 8;
        } while (v123 != v126);
        a1->f0x48_64 = (uint64_t)v118;
        v116 = a1->f0x50_16;
    } else {
        v118 = (void *)a1->f0x48_64;
    }
    if (v116 != 0) {
        v135 = *(ptr_u *)(v7 + 72);
        v136 = (uint32_t)v116 << 2;
        v137 = 0;
        do {
            *(uint32_u *)(v118 + v137) = *(uint32_u *)(v135 + v137);
            v137 = v137 + 4;
        } while (v136 != v137);
    }
L_b53:
    v138 = a1->f0x60_16;
    v139 = v7 + 96;
    v140 = *(uint16_u *)v139;
    if (v138 == v140 || a1->f0x62_16 == 0) {
        v141 = v138;
        v142 = v140;
    } else {
        v143 = a1->f0x58_64;
        if (v143 == 0) {
            v141 = v138;
            v142 = v140;
        } else {
            sub_144d9c130(v143);
            v141 = a1->f0x60_16;
            v142 = *(uint16_u *)v139;
        }
    }
    if (v141 != v142) {
        a1->f0x60_16 = v142;
        a1->f0x62_16 = v142;
        if (v142 == 0) {
            a1->f0x58_64 = 0;
            *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)(v7 + 104);
            return;
        }
        v144 = (void *)sub_144d9c140(4, (uint32_t)v142 << 2);
        v145 = (uint64_t)v142 + 0x3fffffffffffffff;
        v146 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v147 = v_eq32x8(v146, v146);
        v148 = v145 & 0x3fffffffffffffff;
        v149 = v148 - ((uint32_t)v145 & 7) + 8;
        v150 = or256(v_shuffle64x4(zext256_64(v148), zext256_64(v148), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v151 = 0;
        v152 = 0;
        do {
            v153 = v144 + v151;
            v151 = v151 + 32;
            v154 = v_shuffle64x4(zext256_64(v152), zext256_64(v152), 0, 0, 0, 0);
            v155 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v153 + 24), (uint128_t)((uint64_t)v153 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v153 + 16), (uint128_t)((uint64_t)v153 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v153 + 8), (uint128_t)((uint64_t)v153 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v153, (uint128_t)((uint64_t)v153 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v156 = xor256(v_shuffle64x4(v155, v155, 0, 2, 1, 3), v147);
            v157 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v154, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v150)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v154, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v150)));
            v158 = xor256(v_shuffle64x4(v157, v157, 0, 2, 1, 3), v147);
            v159 = (((uint128_t)v_truncsats32to16x4(extract128_256(v158, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v158))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v156, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v156)));
            v160 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v159, v159, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v144,   v152,   0,   trunc128_256(v160),   0,   extract128_256(v160, 128));
            v152 = v152 + 8;
        } while (v149 != v152);
        a1->f0x58_64 = (uint64_t)v144;
        v142 = a1->f0x60_16;
    } else {
        v144 = (void *)a1->f0x58_64;
    }
    if (v142 != 0) {
        v161 = *(ptr_u *)(v7 + 88);
        v162 = (uint32_t)v142 << 2;
        v163 = 0;
        do {
            *(uint32_u *)(v144 + v163) = *(uint32_u *)(v161 + v163);
            v163 = v163 + 4;
        } while (v162 != v163);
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
