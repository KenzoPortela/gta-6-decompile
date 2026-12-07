#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28ae0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d94d0.h"

struct class_14655bb80 *class_14655bb80::vf3()
{
    struct class_14655bb80 *v1;
    uint16_t v2, v7, v13, v18, v24, v29, v35, v40, v46, v51, v57, v62, v68, v73, v79, v84, v88, v93, v97,
        v115;
    uint64_t v3, v4, v5, v9, v10, v14, v15, v16, v20, v21, v25, v26, v27, v31, v32, v36, v37, v38, v42,
        v43, v47, v48, v49, v53, v54, v58, v59, v60, v64, v65, v69, v70, v71, v75, v76, v80, v81, v82,
        v86, v87, v89, v90, v91, v95, v96, v101, v102, v103, v105, v106, v117, v118;
    void *v6, *v8, *v11, *v12, *v17, *v19, *v22, *v23, *v28, *v30, *v33, *v34, *v39, *v41, *v44, *v45,
        *v50, *v52, *v55, *v56, *v61, *v63, *v66, *v67, *v72, *v74, *v77, *v78, *v83, *v85, *v92, *v94,
        *v98, *v107, *v116;
    v256_t v99, v100, v104, v108, v109, v110, v111, v112, v114;
    uint128_t v113;

    v1 = (struct class_14655bb80 *)sub_144f97130(352);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v1->vt = ((struct class_14655bb80_vtbl *)((void *)&g_14655bb80));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v1->f0x20_16 = v2;
        v1->f0x22_16 = v2;
        v3 = (uint64_t)((uint32_t)v2 << 2) * 3;
        v4 = sub_144d9c140(4, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_1457d94d0(((struct s_140004550_1 *)(v6)));
            }
            v5 = v5 + 12;
        } while (v3 != v5);
        v1->f0x18_64 = v4;
        v7 = v1->f0x20_16;
        if (v7 != 0) {
            v8 = (void *)this->f0x18_64;
            v9 = (uint64_t)((uint32_t)v7 << 2) * 3;
            v10 = 0;
            do {
                v11 = ((char *)(v8)) + v10;
                v12 = (void *)(v4 + v10);
                *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)(((char *)(v11)) + 8);
                *(uint64_u *)v12 = *(uint64_u *)v11;
                v10 = v10 + 12;
            } while (v9 != v10);
        }
    }
    v1->f0x28_64 = 0;
    v1->f0x30_32 = 0;
    v13 = this->f0x30_16;
    if (v13 != 0) {
        v1->f0x30_16 = v13;
        v1->f0x32_16 = v13;
        v14 = (uint64_t)((uint32_t)v13 << 2) * 3;
        v15 = sub_144d9c140(4, v14);
        v16 = 0;
        do {
            v17 = (void *)(v15 + v16);
            if (__builtin_expect(!!(v17 != NULL), 0)) {
                sub_1457d94d0(((struct s_140004550_1 *)(v17)));
            }
            v16 = v16 + 12;
        } while (v14 != v16);
        v1->f0x28_64 = v15;
        v18 = v1->f0x30_16;
        if (v18 != 0) {
            v19 = (void *)this->f0x28_64;
            v20 = (uint64_t)((uint32_t)v18 << 2) * 3;
            v21 = 0;
            do {
                v22 = ((char *)(v19)) + v21;
                v23 = (void *)(v15 + v21);
                *(uint32_u *)(((char *)(v23)) + 8) = *(uint32_u *)(((char *)(v22)) + 8);
                *(uint64_u *)v23 = *(uint64_u *)v22;
                v21 = v21 + 12;
            } while (v20 != v21);
        }
    }
    v1->f0x38_64 = 0;
    v1->f0x40_32 = 0;
    v24 = this->f0x40_16;
    if (v24 != 0) {
        v1->f0x40_16 = v24;
        v1->f0x42_16 = v24;
        v25 = (uint64_t)((uint32_t)v24 << 2) * 3;
        v26 = sub_144d9c140(4, v25);
        v27 = 0;
        do {
            v28 = (void *)(v26 + v27);
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                sub_1457d94d0(((struct s_140004550_1 *)(v28)));
            }
            v27 = v27 + 12;
        } while (v25 != v27);
        v1->f0x38_64 = v26;
        v29 = v1->f0x40_16;
        if (v29 != 0) {
            v30 = (void *)this->f0x38_64;
            v31 = (uint64_t)((uint32_t)v29 << 2) * 3;
            v32 = 0;
            do {
                v33 = ((char *)(v30)) + v32;
                v34 = (void *)(v26 + v32);
                *(uint32_u *)(((char *)(v34)) + 8) = *(uint32_u *)(((char *)(v33)) + 8);
                *(uint64_u *)v34 = *(uint64_u *)v33;
                v32 = v32 + 12;
            } while (v31 != v32);
        }
    }
    v1->f0x48_64 = 0;
    v1->f0x50_32 = 0;
    v35 = this->f0x50_16;
    if (v35 != 0) {
        v1->f0x50_16 = v35;
        v1->f0x52_16 = v35;
        v36 = (uint64_t)((uint32_t)v35 << 2) * 3;
        v37 = sub_144d9c140(4, v36);
        v38 = 0;
        do {
            v39 = (void *)(v37 + v38);
            if (__builtin_expect(!!(v39 != NULL), 0)) {
                sub_1457d94d0(((struct s_140004550_1 *)(v39)));
            }
            v38 = v38 + 12;
        } while (v36 != v38);
        v1->f0x48_64 = v37;
        v40 = v1->f0x50_16;
        if (v40 != 0) {
            v41 = (void *)this->f0x48_64;
            v42 = (uint64_t)((uint32_t)v40 << 2) * 3;
            v43 = 0;
            do {
                v44 = ((char *)(v41)) + v43;
                v45 = (void *)(v37 + v43);
                *(uint32_u *)(((char *)(v45)) + 8) = *(uint32_u *)(((char *)(v44)) + 8);
                *(uint64_u *)v45 = *(uint64_u *)v44;
                v43 = v43 + 12;
            } while (v42 != v43);
        }
    }
    v1->f0x58_64 = 0;
    v1->f0x60_32 = 0;
    v46 = this->f0x60_16;
    if (v46 != 0) {
        v1->f0x60_16 = v46;
        v1->f0x62_16 = v46;
        v47 = (uint64_t)((uint32_t)v46 << 2) * 3;
        v48 = sub_144d9c140(4, v47);
        v49 = 0;
        do {
            v50 = (void *)(v48 + v49);
            if (__builtin_expect(!!(v50 != NULL), 0)) {
                sub_1457d94d0(((struct s_140004550_1 *)(v50)));
            }
            v49 = v49 + 12;
        } while (v47 != v49);
        v1->f0x58_64 = v48;
        v51 = v1->f0x60_16;
        if (v51 != 0) {
            v52 = (void *)this->f0x58_64;
            v53 = (uint64_t)((uint32_t)v51 << 2) * 3;
            v54 = 0;
            do {
                v55 = ((char *)(v52)) + v54;
                v56 = (void *)(v48 + v54);
                *(uint32_u *)(((char *)(v56)) + 8) = *(uint32_u *)(((char *)(v55)) + 8);
                *(uint64_u *)v56 = *(uint64_u *)v55;
                v54 = v54 + 12;
            } while (v53 != v54);
        }
    }
    v1->f0x68_64 = 0;
    v1->f0x70_32 = 0;
    v57 = this->f0x70_16;
    if (v57 != 0) {
        v1->f0x70_16 = v57;
        v1->f0x72_16 = v57;
        v58 = (uint64_t)((uint32_t)v57 << 2) * 3;
        v59 = sub_144d9c140(4, v58);
        v60 = 0;
        do {
            v61 = (void *)(v59 + v60);
            if (__builtin_expect(!!(v61 != NULL), 0)) {
                sub_1457d94d0(((struct s_140004550_1 *)(v61)));
            }
            v60 = v60 + 12;
        } while (v58 != v60);
        v1->f0x68_64 = v59;
        v62 = v1->f0x70_16;
        if (v62 != 0) {
            v63 = (void *)this->f0x68_64;
            v64 = (uint64_t)((uint32_t)v62 << 2) * 3;
            v65 = 0;
            do {
                v66 = ((char *)(v63)) + v65;
                v67 = (void *)(v59 + v65);
                *(uint32_u *)(((char *)(v67)) + 8) = *(uint32_u *)(((char *)(v66)) + 8);
                *(uint64_u *)v67 = *(uint64_u *)v66;
                v65 = v65 + 12;
            } while (v64 != v65);
        }
    }
    v1->f0x78_64 = 0;
    v1->f0x80_32 = 0;
    v68 = this->f0x80_16;
    if (v68 != 0) {
        v1->f0x80_16 = v68;
        v1->f0x82_16 = v68;
        v69 = (uint64_t)((uint32_t)v68 << 2) * 3;
        v70 = sub_144d9c140(4, v69);
        v71 = 0;
        do {
            v72 = (void *)(v70 + v71);
            if (__builtin_expect(!!(v72 != NULL), 0)) {
                sub_1457d94d0(((struct s_140004550_1 *)(v72)));
            }
            v71 = v71 + 12;
        } while (v69 != v71);
        v1->f0x78_64 = v70;
        v73 = v1->f0x80_16;
        if (v73 != 0) {
            v74 = (void *)this->f0x78_64;
            v75 = (uint64_t)((uint32_t)v73 << 2) * 3;
            v76 = 0;
            do {
                v77 = ((char *)(v74)) + v76;
                v78 = (void *)(v70 + v76);
                *(uint32_u *)(((char *)(v78)) + 8) = *(uint32_u *)(((char *)(v77)) + 8);
                *(uint64_u *)v78 = *(uint64_u *)v77;
                v76 = v76 + 12;
            } while (v75 != v76);
        }
    }
    v1->f0x90_32 = this->f0x90_32;
    v1->f0x88_64 = this->f0x88_64;
    v1->f0x98_64 = 0;
    v1->f0xa0_32 = 0;
    v79 = this->f0xa0_16;
    if (v79 != 0) {
        v1->f0xa0_16 = v79;
        v1->f0xa2_16 = v79;
        v80 = (uint32_t)v79 << 3;
        v81 = sub_144d9c140(4, v80);
        v82 = 0;
        do {
            v83 = (void *)(v81 + v82);
            if (v83 != NULL) {
                sub_1406f8830(((struct s_14012e600_0 *)(v83)));
            }
            v82 = v82 + 8;
        } while (v80 != v82);
        v1->f0x98_64 = v81;
        v84 = v1->f0xa0_16;
        if (v84 != 0) {
            v85 = (void *)this->f0x98_64;
            v86 = (uint32_t)v84 << 3;
            v87 = 0;
            do {
                *(uint64_u *)(v81 + v87) = *(uint64_u *)(((char *)(v85)) + v87);
                v87 = v87 + 8;
            } while (v86 != v87);
        }
    }
    v1->f0xa8_64 = 0;
    v1->f0xb0_32 = 0;
    v88 = this->f0xb0_16;
    if (v88 != 0) {
        v1->f0xb0_16 = v88;
        v1->f0xb2_16 = v88;
        v89 = (uint32_t)v88 << 5;
        v90 = sub_144d9c140(4, v89);
        v91 = 0;
        do {
            v92 = (void *)(v90 + v91);
            if (v92 != NULL) {
                sub_143e29270(((struct s_143e29270_0 *)(v92)));
            }
            v91 = v91 + 32;
        } while (v89 != v91);
        v1->f0xa8_64 = v90;
        v93 = v1->f0xb0_16;
        if (v93 != 0) {
            v94 = (void *)this->f0xa8_64;
            v95 = (uint32_t)v93 << 5;
            v96 = 0;
            do {
                *(v256_u *)(v90 + v96) = *(v256_u *)(((char *)(v94)) + v96);
                v96 = v96 + 32;
            } while (v95 != v96);
        }
    }
    v1->f0xb8_32 = this->f0xb8_32;
    memcpy(((char *)((void *)v1)) + 192, ((char *)((void *)this)) + 192, 136);
    v1->f0x148_64 = 0;
    v1->f0x150_32 = 0;
    v97 = this->f0x150_16;
    if (v97 == 0) {
        v1->f0x158_32 = this->f0x158_32;
        return v1;
    }
    v1->f0x150_16 = v97;
    v1->f0x152_16 = v97;
    v98 = (void *)sub_144d9c140(4, (uint64_t)v97 << 2);
    v99 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v100 = v_eq32x8(v99, v99);
    v101 = (uint64_t)v97 + 0x3fffffffffffffff;
    v102 = v101 & 0x3fffffffffffffff;
    v103 = v102 - ((uint32_t)v101 & 7) + 8;
    v104 = or256(v_shuffle64x4(zext256_64(v102), zext256_64(v102), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v105 = 0;
    v106 = 0;
    do {
        v107 = ((char *)(v98)) + v105;
        v105 = v105 + 32;
        v108 = v_shuffle64x4(zext256_64(v106), zext256_64(v106), 0, 0, 0, 0);
        v109 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v107 + 24), (uint128_t)((uint64_t)v107 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v107 + 16), (uint128_t)((uint64_t)v107 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v107 + 8), (uint128_t)((uint64_t)v107 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v107, (uint128_t)((uint64_t)v107 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v110 = xor256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), v100);
        v111 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v108, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v104)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v108, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v104)));
        v112 = xor256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), v100);
        v113 = (((uint128_t)v_truncsats32to16x4(extract128_256(v112, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v112))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v110, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v110)));
        v114 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v113, v113, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v98,   v106,   0,   trunc128_256(v114),   0,   extract128_256(v114, 128));
        v106 = v106 + 8;
    } while (v103 != v106);
    v1->f0x148_64 = (uint64_t)v98;
    v115 = v1->f0x150_16;
    if (v115 != 0) {
        v116 = (void *)this->f0x148_64;
        v117 = (uint32_t)v115 << 2;
        v118 = 0;
        do {
            *(uint32_u *)(((char *)(v98)) + v118) = *(uint32_u *)(((char *)(v116)) + v118);
            v118 = v118 + 4;
        } while (v117 != v118);
    }
    v1->f0x158_32 = this->f0x158_32;
    return v1;
}
