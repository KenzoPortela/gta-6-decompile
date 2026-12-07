#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141974120.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/control/control_1417f8b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fecd0 *class_1463fecd0::vf6()
{
    struct class_1463fecd0 *v1;

    v1 = (struct class_1463fecd0 *)sub_144f97130(136);
    if (v1 != NULL) {
        ((struct class_1463fecd0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fecd0 *class_1463fecd0::ctor(struct class_1463fecd0 *a2)
{
    uint16_t v1, v2, v3, v4, v26, v27, v28, v29, v51, v52, v53, v54, v76, v77, v78, v79, v101, v102, v103,
        v104, v126, v127, v128, v129;
    uint64_t v5, v7, v10, v11, v13, v14, v24, v25, v30, v32, v35, v36, v38, v39, v49, v50, v55, v57, v60,
        v61, v63, v64, v74, v75, v80, v82, v85, v86, v88, v89, v99, v100, v105, v107, v110, v111, v113,
        v114, v124, v125, v130, v132, v135, v136, v138, v139, v149, v150;
    void *v6, *v15, *v23, *v31, *v40, *v48, *v56, *v65, *v73, *v81, *v90, *v98, *v106, *v115, *v123, *v131,
        *v140, *v148;
    v256_t v8, v9, v12, v16, v17, v18, v19, v20, v22, v33, v34, v37, v41, v42, v43, v44, v45, v47, v58,
        v59, v62, v66, v67, v68, v69, v70, v72, v83, v84, v87, v91, v92, v93, v94, v95, v97, v108, v109,
        v112, v116, v117, v118, v119, v120, v122, v133, v134, v137, v141, v142, v143, v144, v145, v147;
    uint128_t v21, v46, v71, v96, v121, v146;

    this->vt = ((struct class_1463fecd0_vtbl *)((void *)&g_1463fecd0));
    sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x84_32 = 0;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_8 = a2->f0xc_8;
    if ((void *)this != a2) {
        v1 = this->f0x18_16;
        v2 = a2->f0x18_16;
        if (v1 == v2 || this->f0x1a_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = this->f0x10_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = this->f0x18_16;
                v4 = a2->f0x18_16;
            }
        }
        if (__builtin_expect(!!(v3 != v4), 0)) {
            this->f0x18_16 = v4;
            this->f0x1a_16 = v4;
            if (v4 == 0) {
                this->f0x10_64 = 0;
                goto L_b10;
            }
            v6 = (void *)sub_144d9c140(4, (uint32_t)v4 << 2);
            v7 = (uint64_t)v4 + 0x3fffffffffffffff;
            v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v9 = v_eq32x8(v8, v8);
            v10 = v7 & 0x3fffffffffffffff;
            v11 = v10 - ((uint32_t)v7 & 7) + 8;
            v12 = or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = 0;
            v14 = 0;
            do {
                v15 = ((char *)(v6)) + v13;
                v13 = v13 + 32;
                v16 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v9);
                v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v16, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v9);
                v21 = (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
                v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v6,   v14,   0,   trunc128_256(v22),   0,   extract128_256(v22, 128));
                v14 = v14 + 8;
            } while (v11 != v14);
            this->f0x10_64 = (uint64_t)v6;
            v4 = this->f0x18_16;
        } else {
            v6 = (void *)this->f0x10_64;
        }
        if (v4 != 0) {
            v23 = (void *)a2->f0x10_64;
            v24 = (uint32_t)v4 << 2;
            v25 = 0;
            do {
                *(uint32_u *)(((char *)(v6)) + v25) = *(uint32_u *)(((char *)(v23)) + v25);
                v25 = v25 + 4;
            } while (v24 != v25);
        }
    L_b10:
        v26 = this->f0x28_16;
        v27 = a2->f0x28_16;
        if (v26 == v27 || this->f0x2a_16 == 0) {
            v28 = v26;
            v29 = v27;
        } else {
            v30 = this->f0x20_64;
            if (v30 == 0) {
                v28 = v26;
                v29 = v27;
            } else {
                sub_144d9c130(v30);
                v28 = this->f0x28_16;
                v29 = a2->f0x28_16;
            }
        }
        if (__builtin_expect(!!(v28 != v29), 0)) {
            this->f0x28_16 = v29;
            this->f0x2a_16 = v29;
            if (v29 == 0) {
                this->f0x20_64 = 0;
                goto L_b19;
            }
            v31 = (void *)sub_144d9c140(4, (uint32_t)v29 << 2);
            v32 = (uint64_t)v29 + 0x3fffffffffffffff;
            v33 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v34 = v_eq32x8(v33, v33);
            v35 = v32 & 0x3fffffffffffffff;
            v36 = v35 - ((uint32_t)v32 & 7) + 8;
            v37 = or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v38 = 0;
            v39 = 0;
            do {
                v40 = ((char *)(v31)) + v38;
                v38 = v38 + 32;
                v41 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
                v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 24), (uint128_t)((uint64_t)v40 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 8), (uint128_t)((uint64_t)v40 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v34);
                v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v34);
                v46 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43)));
                v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v31,   v39,   0,   trunc128_256(v47),   0,   extract128_256(v47, 128));
                v39 = v39 + 8;
            } while (v36 != v39);
            this->f0x20_64 = (uint64_t)v31;
            v29 = this->f0x28_16;
        } else {
            v31 = (void *)this->f0x20_64;
        }
        if (v29 != 0) {
            v48 = (void *)a2->f0x20_64;
            v49 = (uint32_t)v29 << 2;
            v50 = 0;
            do {
                *(uint32_u *)(((char *)(v31)) + v50) = *(uint32_u *)(((char *)(v48)) + v50);
                v50 = v50 + 4;
            } while (v49 != v50);
        }
    L_b19:
        v51 = this->f0x38_16;
        v52 = a2->f0x38_16;
        if (v51 == v52 || this->f0x3a_16 == 0) {
            v53 = v51;
            v54 = v52;
        } else {
            v55 = this->f0x30_64;
            if (v55 == 0) {
                v53 = v51;
                v54 = v52;
            } else {
                sub_144d9c130(v55);
                v53 = this->f0x38_16;
                v54 = a2->f0x38_16;
            }
        }
        if (__builtin_expect(!!(v53 != v54), 0)) {
            this->f0x38_16 = v54;
            this->f0x3a_16 = v54;
            if (v54 == 0) {
                this->f0x30_64 = 0;
                goto L_b28;
            }
            v56 = (void *)sub_144d9c140(4, (uint32_t)v54 << 2);
            v57 = (uint64_t)v54 + 0x3fffffffffffffff;
            v58 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v59 = v_eq32x8(v58, v58);
            v60 = v57 & 0x3fffffffffffffff;
            v61 = v60 - ((uint32_t)v57 & 7) + 8;
            v62 = or256(v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v63 = 0;
            v64 = 0;
            do {
                v65 = ((char *)(v56)) + v63;
                v63 = v63 + 32;
                v66 = v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0);
                v67 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 24), (uint128_t)((uint64_t)v65 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v65 + 16), (uint128_t)((uint64_t)v65 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 8), (uint128_t)((uint64_t)v65 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v65, (uint128_t)((uint64_t)v65 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v68 = xor256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), v59);
                v69 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62)));
                v70 = xor256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), v59);
                v71 = (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68)));
                v72 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v71, v71, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v56,   v64,   0,   trunc128_256(v72),   0,   extract128_256(v72, 128));
                v64 = v64 + 8;
            } while (v61 != v64);
            this->f0x30_64 = (uint64_t)v56;
            v54 = this->f0x38_16;
        } else {
            v56 = (void *)this->f0x30_64;
        }
        if (v54 != 0) {
            v73 = (void *)a2->f0x30_64;
            v74 = (uint32_t)v54 << 2;
            v75 = 0;
            do {
                *(uint32_u *)(((char *)(v56)) + v75) = *(uint32_u *)(((char *)(v73)) + v75);
                v75 = v75 + 4;
            } while (v74 != v75);
        }
    L_b28:
        v76 = this->f0x48_16;
        v77 = a2->f0x48_16;
        if (v76 == v77 || this->f0x4a_16 == 0) {
            v78 = v76;
            v79 = v77;
        } else {
            v80 = this->f0x40_64;
            if (v80 == 0) {
                v78 = v76;
                v79 = v77;
            } else {
                sub_144d9c130(v80);
                v78 = this->f0x48_16;
                v79 = a2->f0x48_16;
            }
        }
        if (__builtin_expect(!!(v78 != v79), 0)) {
            this->f0x48_16 = v79;
            this->f0x4a_16 = v79;
            if (v79 == 0) {
                this->f0x40_64 = 0;
                goto L_b37;
            }
            v81 = (void *)sub_144d9c140(4, (uint32_t)v79 << 2);
            v82 = (uint64_t)v79 + 0x3fffffffffffffff;
            v83 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v84 = v_eq32x8(v83, v83);
            v85 = v82 & 0x3fffffffffffffff;
            v86 = v85 - ((uint32_t)v82 & 7) + 8;
            v87 = or256(v_shuffle64x4(zext256_64(v85), zext256_64(v85), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v88 = 0;
            v89 = 0;
            do {
                v90 = ((char *)(v81)) + v88;
                v88 = v88 + 32;
                v91 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
                v92 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 24), (uint128_t)((uint64_t)v90 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v90 + 16), (uint128_t)((uint64_t)v90 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 8), (uint128_t)((uint64_t)v90 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v90, (uint128_t)((uint64_t)v90 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v93 = xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v84);
                v94 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)));
                v95 = xor256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), v84);
                v96 = (((uint128_t)v_truncsats32to16x4(extract128_256(v95, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v95))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93)));
                v97 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v96, v96, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v81,   v89,   0,   trunc128_256(v97),   0,   extract128_256(v97, 128));
                v89 = v89 + 8;
            } while (v86 != v89);
            this->f0x40_64 = (uint64_t)v81;
            v79 = this->f0x48_16;
        } else {
            v81 = (void *)this->f0x40_64;
        }
        if (v79 != 0) {
            v98 = (void *)a2->f0x40_64;
            v99 = (uint32_t)v79 << 2;
            v100 = 0;
            do {
                *(uint32_u *)(((char *)(v81)) + v100) = *(uint32_u *)(((char *)(v98)) + v100);
                v100 = v100 + 4;
            } while (v99 != v100);
        }
    L_b37:
        v101 = this->f0x58_16;
        v102 = a2->f0x58_16;
        if (v101 == v102 || this->f0x5a_16 == 0) {
            v103 = v101;
            v104 = v102;
        } else {
            v105 = this->f0x50_64;
            if (v105 == 0) {
                v103 = v101;
                v104 = v102;
            } else {
                sub_144d9c130(v105);
                v103 = this->f0x58_16;
                v104 = a2->f0x58_16;
            }
        }
        if (__builtin_expect(!!(v103 != v104), 0)) {
            this->f0x58_16 = v104;
            this->f0x5a_16 = v104;
            if (v104 == 0) {
                this->f0x50_64 = 0;
                goto L_b46;
            }
            v106 = (void *)sub_144d9c140(4, (uint32_t)v104 << 2);
            v107 = (uint64_t)v104 + 0x3fffffffffffffff;
            v108 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v109 = v_eq32x8(v108, v108);
            v110 = v107 & 0x3fffffffffffffff;
            v111 = v110 - ((uint32_t)v107 & 7) + 8;
            v112 = or256(v_shuffle64x4(zext256_64(v110), zext256_64(v110), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v113 = 0;
            v114 = 0;
            do {
                v115 = ((char *)(v106)) + v113;
                v113 = v113 + 32;
                v116 = v_shuffle64x4(zext256_64(v114), zext256_64(v114), 0, 0, 0, 0);
                v117 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v115 + 24), (uint128_t)((uint64_t)v115 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v115 + 16), (uint128_t)((uint64_t)v115 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v115 + 8), (uint128_t)((uint64_t)v115 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v115, (uint128_t)((uint64_t)v115 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v118 = xor256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), v109);
                v119 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v116, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v112)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v116, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v112)));
                v120 = xor256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), v109);
                v121 = (((uint128_t)v_truncsats32to16x4(extract128_256(v120, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v120))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v118, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v118)));
                v122 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v121, v121, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v106,   v114,   0,   trunc128_256(v122),   0,   extract128_256(v122, 128));
                v114 = v114 + 8;
            } while (v111 != v114);
            this->f0x50_64 = (uint64_t)v106;
            v104 = this->f0x58_16;
        } else {
            v106 = (void *)this->f0x50_64;
        }
        if (v104 != 0) {
            v123 = (void *)a2->f0x50_64;
            v124 = (uint32_t)v104 << 2;
            v125 = 0;
            do {
                *(uint32_u *)(((char *)(v106)) + v125) = *(uint32_u *)(((char *)(v123)) + v125);
                v125 = v125 + 4;
            } while (v124 != v125);
        }
    L_b46:
        v126 = this->f0x68_16;
        v127 = a2->f0x68_16;
        if (v126 == v127 || this->f0x6a_16 == 0) {
            v128 = v126;
            v129 = v127;
        } else {
            v130 = this->f0x60_64;
            if (__builtin_expect(!!(v130 == 0), 1)) {
                v128 = v126;
                v129 = v127;
            } else {
                sub_144d9c130(v130);
                v128 = this->f0x68_16;
                v129 = a2->f0x68_16;
            }
        }
        if (__builtin_expect(!!(v128 != v129), 0)) {
            this->f0x68_16 = v129;
            this->f0x6a_16 = v129;
            if (v129 == 0) {
                this->f0x60_64 = 0;
                goto L_1419743eb;
            }
            v131 = (void *)sub_144d9c140(4, (uint32_t)v129 << 2);
            v132 = (uint64_t)v129 + 0x3fffffffffffffff;
            v133 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v134 = v_eq32x8(v133, v133);
            v135 = v132 & 0x3fffffffffffffff;
            v136 = v135 - ((uint32_t)v132 & 7) + 8;
            v137 = or256(v_shuffle64x4(zext256_64(v135), zext256_64(v135), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v138 = 0;
            v139 = 0;
            do {
                v140 = ((char *)(v131)) + v138;
                v138 = v138 + 32;
                v141 = v_shuffle64x4(zext256_64(v139), zext256_64(v139), 0, 0, 0, 0);
                v142 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v140 + 24), (uint128_t)((uint64_t)v140 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v140 + 16), (uint128_t)((uint64_t)v140 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v140 + 8), (uint128_t)((uint64_t)v140 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v140, (uint128_t)((uint64_t)v140 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v143 = xor256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), v134);
                v144 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v141, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v137)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v141, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v137)));
                v145 = xor256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), v134);
                v146 = (((uint128_t)v_truncsats32to16x4(extract128_256(v145, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v145))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v143, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v143)));
                v147 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v146, v146, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v131,   v139,   0,   trunc128_256(v147),   0,   extract128_256(v147, 128));
                v139 = v139 + 8;
            } while (v136 != v139);
            this->f0x60_64 = (uint64_t)v131;
            v129 = this->f0x68_16;
        } else {
            v131 = (void *)this->f0x60_64;
        }
        if (v129 != 0) {
            v148 = (void *)a2->f0x60_64;
            v149 = (uint32_t)v129 << 2;
            v150 = 0;
            do {
                *(uint32_u *)(((char *)(v131)) + v150) = *(uint32_u *)(((char *)(v148)) + v150);
                v150 = v150 + 4;
            } while (v149 != v150);
        }
    }
L_1419743eb:
    *(uint128_u *)(((char *)((void *)this)) + 112) = *(uint128_u *)(((char *)((void *)a2)) + 112);
    this->f0x80_32 = a2->f0x80_32;
    this->f0x84_32 = a2->f0x84_32;
    return this;
}
