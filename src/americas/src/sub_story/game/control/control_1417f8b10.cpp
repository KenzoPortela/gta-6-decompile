#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f8b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1463fecd0::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1417f8b10_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v16, v21;
    bool v6, v18, v23;
    uint32_t v7, v12, v13, v14, v17, v22;
    void *v9, *v10;
    struct s_1417f8b10_33 *v11;
    int32_t v19, v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f808));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_1417f8c30(((struct s_1417f8c30_0 *)(v10)), this);
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f808));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a2->f0x48_32;
            v14 = ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v12 & 0x7fff) << 2)) << 7) & 0xffc00000) | v12 | 0xa0000;
            if (v13 != 0) {
                v15 = 0;
                do {
                    v16 = (uint64_t)a2 + (v15 << 2) + 40;
                    v17 = atomic_cas32(v16, 0xffffffff, v14);
                    v18 = v17 == -1;
                    if (v18) {
                        return v18 ? 0xffffffff : (uint64_t)v17;
                    }
                    v15 = v15 + 1;
                } while (v13 != v15);
            }
            for (;;) {
                v19 = atomic_add32((uint64_t)&a2->f0x48_32, 1);
                v20 = v19 + 1;
                if (v20 > 8) break;
                v21 = (uint64_t)a2 + ((int64_t)v19 << 2) + 40;
                v22 = atomic_cas32(v21, 0xffffffff, v14);
                v23 = v22 == -1;
                if (v22 == -1) {
                    return v23 ? 0xffffffff : (uint64_t)v22;
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_1417f8c30_0 *sub_1417f8c30(struct s_1417f8c30_0 *a1, struct class_1463fecd0 *a2)
{
    uint16_t v1, v19, v23, v41, v45, v63, v67, v85, v89, v107, v111, v129;
    void *v2, *v11, *v20, *v24, *v33, *v42, *v46, *v55, *v64, *v68, *v77, *v86, *v90, *v99, *v108, *v112,
        *v121, *v130;
    uint64_t v3, v6, v7, v9, v10, v21, v22, v25, v28, v29, v31, v32, v43, v44, v47, v50, v51, v53, v54,
        v65, v66, v69, v72, v73, v75, v76, v87, v88, v91, v94, v95, v97, v98, v109, v110, v113, v116,
        v117, v119, v120, v131, v132;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18, v26, v27, v30, v34, v35, v36, v37, v38, v40, v48,
        v49, v52, v56, v57, v58, v59, v60, v62, v70, v71, v74, v78, v79, v80, v81, v82, v84, v92, v93,
        v96, v100, v101, v102, v103, v104, v106, v114, v115, v118, v122, v123, v124, v125, v126, v128;
    uint128_t v17, v39, v61, v83, v105, v127;

    a1->f0x4_8 = a2->f0xc_8;
    a1->f0x0_32 = a2->f0x8_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v1 = a2->f0x18_16;
    if (v1 != 0) {
        a1->f0x10_16 = v1;
        a1->f0x12_16 = v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = (uint64_t)v1 + 0x3fffffffffffffff;
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = v3 & 0x3fffffffffffffff;
        v7 = v6 - ((uint32_t)v3 & 7) + 8;
        v8 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v2)) + v9;
            v9 = v9 + 32;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v2,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
        } while (v7 != v10);
        a1->f0x8_64 = (uint64_t)v2;
        v19 = a1->f0x10_16;
        if (v19 != 0) {
            v20 = (void *)a2->f0x10_64;
            v21 = (uint32_t)v19 << 2;
            v22 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v22) = *(uint32_u *)(((char *)(v20)) + v22);
                v22 = v22 + 4;
            } while (v21 != v22);
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v23 = a2->f0x28_16;
    if (v23 != 0) {
        a1->f0x20_16 = v23;
        a1->f0x22_16 = v23;
        v24 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
        v25 = (uint64_t)v23 + 0x3fffffffffffffff;
        v26 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v27 = v_eq32x8(v26, v26);
        v28 = v25 & 0x3fffffffffffffff;
        v29 = v28 - ((uint32_t)v25 & 7) + 8;
        v30 = or256(v_shuffle64x4(zext256_64(v28), zext256_64(v28), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        v32 = 0;
        do {
            v33 = ((char *)(v24)) + v31;
            v31 = v31 + 32;
            v34 = v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0);
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 24), (uint128_t)((uint64_t)v33 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 16), (uint128_t)((uint64_t)v33 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 8), (uint128_t)((uint64_t)v33 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)((uint64_t)v33 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v27);
            v37 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v27);
            v39 = (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36)));
            v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v24,   v32,   0,   trunc128_256(v40),   0,   extract128_256(v40, 128));
            v32 = v32 + 8;
        } while (v29 != v32);
        a1->f0x18_64 = (uint64_t)v24;
        v41 = a1->f0x20_16;
        if (v41 != 0) {
            v42 = (void *)a2->f0x20_64;
            v43 = (uint32_t)v41 << 2;
            v44 = 0;
            do {
                *(uint32_u *)(((char *)(v24)) + v44) = *(uint32_u *)(((char *)(v42)) + v44);
                v44 = v44 + 4;
            } while (v43 != v44);
        }
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v45 = a2->f0x38_16;
    if (v45 != 0) {
        a1->f0x30_16 = v45;
        a1->f0x32_16 = v45;
        v46 = (void *)sub_144d9c140(4, (uint64_t)v45 << 2);
        v47 = (uint64_t)v45 + 0x3fffffffffffffff;
        v48 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v49 = v_eq32x8(v48, v48);
        v50 = v47 & 0x3fffffffffffffff;
        v51 = v50 - ((uint32_t)v47 & 7) + 8;
        v52 = or256(v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v53 = 0;
        v54 = 0;
        do {
            v55 = ((char *)(v46)) + v53;
            v53 = v53 + 32;
            v56 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
            v57 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v55 + 24), (uint128_t)((uint64_t)v55 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v55 + 16), (uint128_t)((uint64_t)v55 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v55 + 8), (uint128_t)((uint64_t)v55 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)((uint64_t)v55 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v58 = xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v49);
            v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v56, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v56, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
            v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v49);
            v61 = (((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58)));
            v62 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v61, v61, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v46,   v54,   0,   trunc128_256(v62),   0,   extract128_256(v62, 128));
            v54 = v54 + 8;
        } while (v51 != v54);
        a1->f0x28_64 = (uint64_t)v46;
        v63 = a1->f0x30_16;
        if (v63 != 0) {
            v64 = (void *)a2->f0x30_64;
            v65 = (uint32_t)v63 << 2;
            v66 = 0;
            do {
                *(uint32_u *)(((char *)(v46)) + v66) = *(uint32_u *)(((char *)(v64)) + v66);
                v66 = v66 + 4;
            } while (v65 != v66);
        }
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    v67 = a2->f0x48_16;
    if (v67 != 0) {
        a1->f0x40_16 = v67;
        a1->f0x42_16 = v67;
        v68 = (void *)sub_144d9c140(4, (uint64_t)v67 << 2);
        v69 = (uint64_t)v67 + 0x3fffffffffffffff;
        v70 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v71 = v_eq32x8(v70, v70);
        v72 = v69 & 0x3fffffffffffffff;
        v73 = v72 - ((uint32_t)v69 & 7) + 8;
        v74 = or256(v_shuffle64x4(zext256_64(v72), zext256_64(v72), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v75 = 0;
        v76 = 0;
        do {
            v77 = ((char *)(v68)) + v75;
            v75 = v75 + 32;
            v78 = v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0);
            v79 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v77 + 24), (uint128_t)((uint64_t)v77 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v77 + 16), (uint128_t)((uint64_t)v77 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v77 + 8), (uint128_t)((uint64_t)v77 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v77, (uint128_t)((uint64_t)v77 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v80 = xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v71);
            v81 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v74)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v78, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v74)));
            v82 = xor256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), v71);
            v83 = (((uint128_t)v_truncsats32to16x4(extract128_256(v82, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v82))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80)));
            v84 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v83, v83, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v68,   v76,   0,   trunc128_256(v84),   0,   extract128_256(v84, 128));
            v76 = v76 + 8;
        } while (v73 != v76);
        a1->f0x38_64 = (uint64_t)v68;
        v85 = a1->f0x40_16;
        if (v85 != 0) {
            v86 = (void *)a2->f0x40_64;
            v87 = (uint32_t)v85 << 2;
            v88 = 0;
            do {
                *(uint32_u *)(((char *)(v68)) + v88) = *(uint32_u *)(((char *)(v86)) + v88);
                v88 = v88 + 4;
            } while (v87 != v88);
        }
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    v89 = a2->f0x58_16;
    if (v89 != 0) {
        a1->f0x50_16 = v89;
        a1->f0x52_16 = v89;
        v90 = (void *)sub_144d9c140(4, (uint64_t)v89 << 2);
        v91 = (uint64_t)v89 + 0x3fffffffffffffff;
        v92 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v93 = v_eq32x8(v92, v92);
        v94 = v91 & 0x3fffffffffffffff;
        v95 = v94 - ((uint32_t)v91 & 7) + 8;
        v96 = or256(v_shuffle64x4(zext256_64(v94), zext256_64(v94), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v97 = 0;
        v98 = 0;
        do {
            v99 = ((char *)(v90)) + v97;
            v97 = v97 + 32;
            v100 = v_shuffle64x4(zext256_64(v98), zext256_64(v98), 0, 0, 0, 0);
            v101 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v99 + 24), (uint128_t)((uint64_t)v99 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v99 + 16), (uint128_t)((uint64_t)v99 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v99 + 8), (uint128_t)((uint64_t)v99 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v99, (uint128_t)((uint64_t)v99 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v102 = xor256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), v93);
            v103 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)));
            v104 = xor256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), v93);
            v105 = (((uint128_t)v_truncsats32to16x4(extract128_256(v104, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v104))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v102, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v102)));
            v106 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v105, v105, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v90,   v98,   0,   trunc128_256(v106),   0,   extract128_256(v106, 128));
            v98 = v98 + 8;
        } while (v95 != v98);
        a1->f0x48_64 = (uint64_t)v90;
        v107 = a1->f0x50_16;
        if (v107 != 0) {
            v108 = (void *)a2->f0x50_64;
            v109 = (uint32_t)v107 << 2;
            v110 = 0;
            do {
                *(uint32_u *)(((char *)(v90)) + v110) = *(uint32_u *)(((char *)(v108)) + v110);
                v110 = v110 + 4;
            } while (v109 != v110);
        }
    }
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    v111 = a2->f0x68_16;
    if (v111 != 0) {
        a1->f0x60_16 = v111;
        a1->f0x62_16 = v111;
        v112 = (void *)sub_144d9c140(4, (uint64_t)v111 << 2);
        v113 = (uint64_t)v111 + 0x3fffffffffffffff;
        v114 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v115 = v_eq32x8(v114, v114);
        v116 = v113 & 0x3fffffffffffffff;
        v117 = v116 - ((uint32_t)v113 & 7) + 8;
        v118 = or256(v_shuffle64x4(zext256_64(v116), zext256_64(v116), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v119 = 0;
        v120 = 0;
        do {
            v121 = ((char *)(v112)) + v119;
            v119 = v119 + 32;
            v122 = v_shuffle64x4(zext256_64(v120), zext256_64(v120), 0, 0, 0, 0);
            v123 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v121 + 24), (uint128_t)((uint64_t)v121 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v121 + 16), (uint128_t)((uint64_t)v121 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v121 + 8), (uint128_t)((uint64_t)v121 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v121, (uint128_t)((uint64_t)v121 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v124 = xor256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), v115);
            v125 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v122, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v118)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v122, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v118)));
            v126 = xor256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), v115);
            v127 = (((uint128_t)v_truncsats32to16x4(extract128_256(v126, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v126))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v124, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v124)));
            v128 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v127, v127, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v112,   v120,   0,   trunc128_256(v128),   0,   extract128_256(v128, 128));
            v120 = v120 + 8;
        } while (v117 != v120);
        a1->f0x58_64 = (uint64_t)v112;
        v129 = a1->f0x60_16;
        if (v129 != 0) {
            v130 = (void *)a2->f0x60_64;
            v131 = (uint32_t)v129 << 2;
            v132 = 0;
            do {
                *(uint32_u *)(((char *)(v112)) + v132) = *(uint32_u *)(((char *)(v130)) + v132);
                v132 = v132 + 4;
            } while (v131 != v132);
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a2)) + 112);
    a1->f0x78_32 = a2->f0x80_32;
    a1->f0x7c_32 = a2->f0x84_32;
    return a1;
}
