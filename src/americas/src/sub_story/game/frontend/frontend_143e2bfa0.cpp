#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bfa0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bf60.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2c950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465597a0 *class_1465597a0::vf3()
{
    struct class_1465597a0 *v1;
    uint16_t v2, v24, v35, v56, v77, v98;
    void *v3, *v12, *v21, *v28, *v29, *v31, *v34, *v36, *v45, *v54, *v57, *v66, *v75, *v78, *v87, *v96,
        *v99, *v108, *v117;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19, v23, v32, v33, v37, v38, v42, v46, v47, v48, v49,
        v50, v52, v58, v59, v63, v67, v68, v69, v70, v71, v73, v79, v80, v84, v88, v89, v90, v91, v92,
        v94, v100, v101, v105, v109, v110, v111, v112, v113, v115;
    uint64_t v6, v7, v8, v10, v11, v20, v22, v25, v26, v27, v30, v39, v40, v41, v43, v44, v53, v55, v60,
        v61, v62, v64, v65, v74, v76, v81, v82, v83, v85, v86, v95, v97, v102, v103, v104, v106, v107,
        v116, v118;
    uint128_t v18, v51, v72, v93, v114;

    v1 = (struct class_1465597a0 *)sub_144f97130(928);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v1->vt = ((struct class_1465597a0_vtbl *)((void *)&g_1465597a0));
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        v1->f0x1a_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((char *)(v3)) + v10;
            v10 = v10 + 32;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v11,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            v11 = v11 + 8;
        } while (v8 != v11);
        v1->f0x10_64 = (uint64_t)v3;
        v20 = (uint32_t)v2 << 2;
        v21 = (void *)this->f0x10_64;
        v22 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v22) = *(uint32_u *)(((char *)(v21)) + v22);
            v22 = v22 + 4;
        } while (v20 != v22);
    }
    v1->f0x60_32 = this->f0x60_32;
    v23 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v23;
    memcpy(((char *)((void *)v1)) + 112, ((char *)((void *)this)) + 112, 725);
    v1->f0x348_64 = 0;
    v1->f0x350_32 = 0;
    v24 = this->f0x350_16;
    if (v24 != 0) {
        v1->f0x350_16 = v24;
        v1->f0x352_16 = v24;
        v25 = (uint64_t)((uint32_t)v24 << 4) * 5;
        v26 = sub_144d9c140(16, v25);
        v27 = 0;
        do {
            v28 = (void *)(v26 + v27);
            if (v28 != NULL) {
                sub_143e2c950(((struct s_14001b020_1 *)(v28)));
            }
            v27 = v27 + 80;
        } while (v25 != v27);
        v1->f0x348_64 = v26;
        v29 = (void *)this->f0x348_64;
        v30 = 0;
        do {
            v31 = ((char *)(v29)) + v30;
            v32 = *(v256_u *)v31;
            v33 = *(v256_u *)(((char *)(v31)) + 32);
            v34 = (void *)(v26 + v30);
            *(v256_u *)(((char *)(v34)) + 48) = *(v256_u *)(((char *)(v31)) + 48);
            *(v256_u *)(((char *)(v34)) + 32) = v33;
            *(v256_u *)v34 = v32;
            v30 = v30 + 80;
        } while (v25 != v30);
    }
    v1->f0x358_64 = 0;
    v1->f0x360_32 = 0;
    v35 = this->f0x360_16;
    if (v35 != 0) {
        v1->f0x360_16 = v35;
        v1->f0x362_16 = v35;
        v36 = (void *)sub_144d9c140(4, (uint64_t)v35 << 2);
        v37 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v38 = v_eq32x8(v37, v37);
        v39 = (uint64_t)v35 + 0x3fffffffffffffff;
        v40 = v39 & 0x3fffffffffffffff;
        v41 = v40 - ((uint32_t)v39 & 7) + 8;
        v42 = or256(v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v43 = 0;
        v44 = 0;
        do {
            v45 = ((char *)(v36)) + v43;
            v43 = v43 + 32;
            v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
            v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 24), (uint128_t)((uint64_t)v45 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v45 + 16), (uint128_t)((uint64_t)v45 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 8), (uint128_t)((uint64_t)v45 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)((uint64_t)v45 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v38);
            v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
            v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v38);
            v51 = (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48)));
            v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v36,   v44,   0,   trunc128_256(v52),   0,   extract128_256(v52, 128));
            v44 = v44 + 8;
        } while (v41 != v44);
        v1->f0x358_64 = (uint64_t)v36;
        v53 = (uint32_t)v35 << 2;
        v54 = (void *)this->f0x358_64;
        v55 = 0;
        do {
            *(uint32_u *)(((char *)(v36)) + v55) = *(uint32_u *)(((char *)(v54)) + v55);
            v55 = v55 + 4;
        } while (v53 != v55);
    }
    v1->f0x368_64 = 0;
    v1->f0x370_32 = 0;
    v56 = this->f0x370_16;
    if (v56 != 0) {
        v1->f0x370_16 = v56;
        v1->f0x372_16 = v56;
        v57 = (void *)sub_144d9c140(4, (uint64_t)v56 << 2);
        v58 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v59 = v_eq32x8(v58, v58);
        v60 = (uint64_t)v56 + 0x3fffffffffffffff;
        v61 = v60 & 0x3fffffffffffffff;
        v62 = v61 - ((uint32_t)v60 & 7) + 8;
        v63 = or256(v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v64 = 0;
        v65 = 0;
        do {
            v66 = ((char *)(v57)) + v64;
            v64 = v64 + 32;
            v67 = v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0);
            v68 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v66 + 24), (uint128_t)((uint64_t)v66 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v66 + 16), (uint128_t)((uint64_t)v66 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v66 + 8), (uint128_t)((uint64_t)v66 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v66, (uint128_t)((uint64_t)v66 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v69 = xor256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), v59);
            v70 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v63)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v67, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v63)));
            v71 = xor256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), v59);
            v72 = (((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v69, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v69)));
            v73 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v72, v72, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v57,   v65,   0,   trunc128_256(v73),   0,   extract128_256(v73, 128));
            v65 = v65 + 8;
        } while (v62 != v65);
        v1->f0x368_64 = (uint64_t)v57;
        v74 = (uint32_t)v56 << 2;
        v75 = (void *)this->f0x368_64;
        v76 = 0;
        do {
            *(uint32_u *)(((char *)(v57)) + v76) = *(uint32_u *)(((char *)(v75)) + v76);
            v76 = v76 + 4;
        } while (v74 != v76);
    }
    v1->f0x378_64 = 0;
    v1->f0x380_32 = 0;
    v77 = this->f0x380_16;
    if (v77 != 0) {
        v1->f0x380_16 = v77;
        v1->f0x382_16 = v77;
        v78 = (void *)sub_144d9c140(4, (uint64_t)v77 << 2);
        v79 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v80 = v_eq32x8(v79, v79);
        v81 = (uint64_t)v77 + 0x3fffffffffffffff;
        v82 = v81 & 0x3fffffffffffffff;
        v83 = v82 - ((uint32_t)v81 & 7) + 8;
        v84 = or256(v_shuffle64x4(zext256_64(v82), zext256_64(v82), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v85 = 0;
        v86 = 0;
        do {
            v87 = ((char *)(v78)) + v85;
            v85 = v85 + 32;
            v88 = v_shuffle64x4(zext256_64(v86), zext256_64(v86), 0, 0, 0, 0);
            v89 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v87 + 24), (uint128_t)((uint64_t)v87 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v87 + 16), (uint128_t)((uint64_t)v87 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v87 + 8), (uint128_t)((uint64_t)v87 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v87, (uint128_t)((uint64_t)v87 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v90 = xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v80);
            v91 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v88, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v84)));
            v92 = xor256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), v80);
            v93 = (((uint128_t)v_truncsats32to16x4(extract128_256(v92, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v92))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90)));
            v94 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v93, v93, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v78,   v86,   0,   trunc128_256(v94),   0,   extract128_256(v94, 128));
            v86 = v86 + 8;
        } while (v83 != v86);
        v1->f0x378_64 = (uint64_t)v78;
        v95 = (uint32_t)v77 << 2;
        v96 = (void *)this->f0x378_64;
        v97 = 0;
        do {
            *(uint32_u *)(((char *)(v78)) + v97) = *(uint32_u *)(((char *)(v96)) + v97);
            v97 = v97 + 4;
        } while (v95 != v97);
    }
    v1->f0x388_64 = 0;
    v1->f0x390_32 = 0;
    v98 = this->f0x390_16;
    if (v98 == 0) {
        return v1;
    }
    v1->f0x390_16 = v98;
    v1->f0x392_16 = v98;
    v99 = (void *)sub_144d9c140(4, (uint64_t)v98 << 2);
    v100 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v101 = v_eq32x8(v100, v100);
    v102 = (uint64_t)v98 + 0x3fffffffffffffff;
    v103 = v102 & 0x3fffffffffffffff;
    v104 = v103 - ((uint32_t)v102 & 7) + 8;
    v105 = or256(v_shuffle64x4(zext256_64(v103), zext256_64(v103), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v106 = 0;
    v107 = 0;
    do {
        v108 = ((char *)(v99)) + v106;
        v106 = v106 + 32;
        v109 = v_shuffle64x4(zext256_64(v107), zext256_64(v107), 0, 0, 0, 0);
        v110 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v108 + 24), (uint128_t)((uint64_t)v108 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v108 + 16), (uint128_t)((uint64_t)v108 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v108 + 8), (uint128_t)((uint64_t)v108 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v108, (uint128_t)((uint64_t)v108 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v111 = xor256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), v101);
        v112 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v109, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v105)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v109, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v105)));
        v113 = xor256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), v101);
        v114 = (((uint128_t)v_truncsats32to16x4(extract128_256(v113, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v113))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v111, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v111)));
        v115 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v114, v114, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v99,   v107,   0,   trunc128_256(v115),   0,   extract128_256(v115, 128));
        v107 = v107 + 8;
    } while (v104 != v107);
    v1->f0x388_64 = (uint64_t)v99;
    v116 = (uint32_t)v98 << 2;
    v117 = (void *)this->f0x388_64;
    v118 = 0;
    do {
        *(uint32_u *)(((char *)(v99)) + v118) = *(uint32_u *)(((char *)(v117)) + v118);
        v118 = v118 + 4;
    } while (v116 != v118);
    return v1;
}
