#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426acb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_1413329e0.h"
#include "americas/src/sub_story/game/scene/scene_141332f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7cdb0.h"

struct class_1462b0690 *class_1462b0690::vf0(uint32_t a2)
{
    uint128_t xmm4;
    uint128_t xmm5;
    uint128_t ymm5h;
    int32_t v1, v4, v81, v84;
    void *v2, *v5, *v72, *v82, *v85, *v150;
    int64_t v3, v83;
    uint128_t v6, v9, v10, v12, v13, v14, v15, v16, v17, v25, v29, v35, v37, v50, v54, v59, v70, v71,
        v86, v89, v90, v92, v93, v94, v95, v96, v97, v105, v109, v115, v117, v130, v134, v139;
    v256_t v7, v8, v21, v22, v23, v24, v30, v31, v33, v34, v36, v38, v39, v40, v41, v43, v44, v48, v49,
        v55, v57, v58, v60, v61, v62, v63, v65, v66, v67, v68, v87, v88, v101, v102, v103, v104, v110,
        v111, v113, v114, v116, v118, v119, v120, v121, v123, v124, v128, v129, v135, v137, v138, v140,
        v141, v142, v143, v145, v146, v147, v148;
    uint64_t v11, v18, v19, v20, v26, v27, v28, v32, v42, v45, v46, v47, v51, v52, v53, v56, v64, v69,
        v75, v79, v80, v91, v98, v99, v100, v106, v107, v108, v112, v122, v125, v126, v127, v131, v132,
        v133, v136, v144, v149;
    struct s_1452e2b10_0 *v73;
    uint32_t v74, v76;
    struct s_1426acb80_32 *v77, *v78;
    struct s_1452e2b10_0 *v151;
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];

    this->vt = ((struct class_1462b0690_vtbl *)((void *)&g_1462b0690));
    this->f0x4678_64 = (uint64_t)&g_1462b06e0;
    v1 = this->f0x8cd4_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 0x4680;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 0x85cc) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x8cd4_32;
                xmm4 = __clobbered_xmm4;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = v_eq32x4(xmm4, xmm4);
    v7 = concat256_128(ymm5h, xmm5);
    v8 = v_eq32x8(v7, v7);
    this->f0x8cd4_32 = 0;
    this->f0x7ec0_16 = 0;
    *(v256_u *)local_e8 = v256(0x10, 0x10, 0x10, 0x10);
    v9 = u128(0x1, 0x0);
    v10 = u128(0x3, 0x2);
    v11 = 0x3f70;
    v12 = u128(0x5, 0x4);
    v13 = u128(0x7, 0x6);
    v14 = u128(0xd, 0xc);
    v15 = u128(0xf, 0xe);
    v16 = u128(0x9, 0x8);
    v17 = u128(0xb, 0xa);
    do {
        v18 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v6);
        v20 = v_truncsats16to8x8(((uint128_t)v19 << 64) | v19);
        v21 = concat256_128(v10, v9);
        v22 = v_sub64x4(v21, v8);
        if (((uint8_t)v20 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 30) = trunc16_256(v22);
        }
        if (((uint8_t)(v20 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 28) = extract16_256(v22, 64);
        }
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = v_slt64x4(v23, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v25 = extract32_256(v_shuffle16x16(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v26 = v_truncsats32to16x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 26) = extract16_256(v22, 128);
        }
        v27 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v23, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v6);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 24) = extract16_256(v22, 192);
        }
        v29 = v12 ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = concat256_128(v13, v12);
        v31 = v_sub64x4(v30, v8);
        v32 = v_truncsats32to16x4(v_sgt64x2(v29, u128(0x8000000000000383, 0x8000000000000383)));
        v33 = zext256_128((((uint128_t)v32 << 64) | v32) ^ v6);
        v34 = concat256_128(v15, v14);
        v35 = v_truncsats32to16x8(v34);
        v36 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 22) = trunc16_256(v31);
        }
        v37 = v_slt64x2(v29, u128(0x8000000000000384, 0x8000000000000384));
        v38 = zext256_128(v_shuffle16x8(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6));
        v39 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 20) = extract16_256(v31, 64);
        }
        v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v35);
        v41 = concat256_128(v35, v_truncsats32to16x8(xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v8)));
        v42 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128));
        if (((uint8_t)(v42 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 18) = extract16_256(v31, 128);
        }
        if (((uint8_t)(v42 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 16) = extract16_256(v31, 192);
        }
        v43 = concat256_128(v17, v16);
        v44 = v_sub64x4(v43, v8);
        v45 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v6);
        v47 = v_truncsats16to8x8(((uint128_t)v46 << 64) | v46);
        if (((uint8_t)(v47 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 14) = trunc16_256(v44);
        }
        if (((uint8_t)(v47 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 12) = extract16_256(v44, 64);
        }
        v48 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v49 = v_slt64x4(v48, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v50 = extract32_256(v_shuffle16x16(v49, v49, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v51 = v_truncsats32to16x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 10) = extract16_256(v44, 128);
        }
        v52 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v48, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v6);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 8) = extract16_256(v44, 192);
        }
        v54 = v14 ^ u128(0x8000000000000000, 0x8000000000000000);
        v55 = v_sub64x4(v34, v8);
        v56 = v_truncsats32to16x4(v_sgt64x2(v54, u128(0x8000000000000383, 0x8000000000000383)));
        v57 = zext256_128((((uint128_t)v56 << 64) | v56) ^ v6);
        v58 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)), v35);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 6) = trunc16_256(v55);
        }
        v59 = v_slt64x2(v54, u128(0x8000000000000384, 0x8000000000000384));
        v60 = zext256_128(v_shuffle16x8(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6));
        v61 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v60, v60, 1, 1, 1, 1)), v35);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 4) = extract16_256(v55, 64);
        }
        v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v35);
        v63 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v8)), v35);
        v64 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128));
        if (((uint8_t)(v64 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 2) = extract16_256(v55, 128);
        }
        if (((uint8_t)(v64 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1)) = extract16_256(v55, 192);
        }
        v65 = v_add64x4(v21, v256(0x10, 0x10, 0x10, 0x10));
        v66 = v_add64x4(v30, v256(0x10, 0x10, 0x10, 0x10));
        v67 = v_add64x4(v43, v256(0x10, 0x10, 0x10, 0x10));
        v68 = v_add64x4(v34, v256(0x10, 0x10, 0x10, 0x10));
        v9 = trunc128_256(v65);
        v10 = extract128_256(v65, 128);
        v11 = v11 + 16;
        v12 = trunc128_256(v66);
        v13 = extract128_256(v66, 128);
        v14 = trunc128_256(v68);
        v15 = extract128_256(v68, 128);
        v16 = trunc128_256(v67);
        v17 = extract128_256(v67, 128);
    } while (v11 != 0x4300);
    *(v256_u *)local_108 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)local_128 = v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384);
    *(v256_u *)local_148 = v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383);
    v69 = 0x7eb8;
    v70 = trunc128_256(v8);
    v71 = extract128_256(v8, 128);
    do {
        v72 = ((char *)((void *)this)) + v69;
        v73 = ((struct s_1400016d0_33 *)(*(ptr_u *)v72));
        if (v73 != NULL) {
            sub_1452e2b10(v73, *(uint16_u *)(((char *)(v72)) - 8));
            v6 = __clobbered_xmm4;
            v70 = __clobbered_xmm5;
            v71 = __clobbered_ymm5h;
        }
        *(uint64_u *)v72 = 0;
        v69 = v69 - 16;
    } while (v69 != 0x4678);
    v74 = this->f0x4668_32;
    if (v74 != 0) {
        v75 = 0;
        v76 = v74;
        do {
            v77 = ((struct s_1426acb80_32 *)(*(ptr_u *)(this->f0x4660_64 + (v75 << 3))));
            if (v77 == NULL) goto continue_b51;
            do {
                v78 = (struct s_1426acb80_32 *)v77->f0x18_64;
                if (v77->f0x12_16 == 0) goto continue_b49;
                v79 = v77->f0x8_64;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
            continue_b49:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 32);
                v77 = v78;
            } while (v77 != NULL);
            v76 = this->f0x4668_32;
            v6 = __clobbered_xmm4;
            v70 = __clobbered_xmm5;
            v71 = __clobbered_ymm5h;
        continue_b51:
            v75 = v75 + 1;
        } while (v75 < v76);
    }
    v80 = this->f0x4660_64;
    if (v80 != 0) {
        sub_144d9c130(v80);
        v6 = __clobbered_xmm4;
        v70 = __clobbered_xmm5;
        v71 = __clobbered_ymm5h;
    }
    this->f0x4660_64 = 0;
    this->f0x4670_32 = 0;
    this->f0x4668_32 = 0;
    this->vt = ((struct class_1462b0690_vtbl *)((void *)&g_1462b06e0));
    v81 = this->f0x465c_32;
    if (v81 >= 1) {
        v82 = ((char *)((void *)this)) + 8;
        v83 = 0;
        v84 = v81;
        do {
            v85 = *(ptr_u *)(((char *)(v82)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v83 << 1) + 0x3f54) << 4) + 8);
            if (v85 != NULL) {
                VCALL(v85, 0)(v85, 1);
                v84 = this->f0x465c_32;
                v6 = __clobbered_xmm4;
                v70 = __clobbered_xmm5;
                v71 = __clobbered_ymm5h;
            }
            v83 = v83 + 1;
        } while (v83 < v84);
    }
    v86 = v_eq32x4(v6, v6);
    v87 = concat256_128(v71, v70);
    v88 = v_eq32x8(v87, v87);
    this->f0x465c_32 = 0;
    this->f0x3848_16 = 0;
    v89 = u128(0x1, 0x0);
    v90 = u128(0x3, 0x2);
    v91 = 7220;
    v92 = u128(0x5, 0x4);
    v93 = u128(0x7, 0x6);
    v94 = u128(0xd, 0xc);
    v95 = u128(0xf, 0xe);
    v96 = u128(0x9, 0x8);
    v97 = u128(0xb, 0xa);
    do {
        v98 = v_truncsats32to16x4(v_sgt64x2(v89 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v99 = v_truncsats32to16x4((((uint128_t)v98 << 64) | v98) ^ v86);
        v100 = v_truncsats16to8x8(((uint128_t)v99 << 64) | v99);
        v101 = concat256_128(v90, v89);
        v102 = v_sub64x4(v101, v88);
        if (((uint8_t)v100 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 30) = trunc16_256(v102);
        }
        if (((uint8_t)(v100 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 28) = extract16_256(v102, 64);
        }
        v103 = xor256(v101, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v104 = v_slt64x4(v103, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v105 = extract32_256(v_shuffle16x16(v104, v104, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v106 = v_truncsats32to16x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v106 << 64) | v106) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 26) = extract16_256(v102, 128);
        }
        v107 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v103, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v108 = v_truncsats32to16x4((((uint128_t)v107 << 64) | v107) ^ v86);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v108 << 64) | v108) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 24) = extract16_256(v102, 192);
        }
        v109 = v92 ^ u128(0x8000000000000000, 0x8000000000000000);
        v110 = concat256_128(v93, v92);
        v111 = v_sub64x4(v110, v88);
        v112 = v_truncsats32to16x4(v_sgt64x2(v109, u128(0x8000000000000383, 0x8000000000000383)));
        v113 = zext256_128((((uint128_t)v112 << 64) | v112) ^ v86);
        v114 = concat256_128(v95, v94);
        v115 = v_truncsats32to16x8(v114);
        v116 = concat256_128(v115, v_truncsats32to16x8(v_shuffle64x4(v113, v113, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 22) = trunc16_256(v111);
        }
        v117 = v_slt64x2(v109, u128(0x8000000000000384, 0x8000000000000384));
        v118 = zext256_128(v_shuffle16x8(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6));
        v119 = concat256_128(v115, v_truncsats32to16x8(v_shuffle64x4(v118, v118, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 20) = extract16_256(v111, 64);
        }
        v120 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v110, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v115);
        v121 = concat256_128(v115, v_truncsats32to16x8(xor256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), v88)));
        v122 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 128));
        if (((uint8_t)(v122 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 18) = extract16_256(v111, 128);
        }
        if (((uint8_t)(v122 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 16) = extract16_256(v111, 192);
        }
        v123 = concat256_128(v97, v96);
        v124 = v_sub64x4(v123, v88);
        v125 = v_truncsats32to16x4(v_sgt64x2(v96 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v126 = v_truncsats32to16x4((((uint128_t)v125 << 64) | v125) ^ v86);
        v127 = v_truncsats16to8x8(((uint128_t)v126 << 64) | v126);
        if (((uint8_t)(v127 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 14) = trunc16_256(v124);
        }
        if (((uint8_t)(v127 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 12) = extract16_256(v124, 64);
        }
        v128 = xor256(v123, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v129 = v_slt64x4(v128, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v130 = extract32_256(v_shuffle16x16(v129, v129, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v131 = v_truncsats32to16x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v131 << 64) | v131) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 10) = extract16_256(v124, 128);
        }
        v132 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v128, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v133 = v_truncsats32to16x4((((uint128_t)v132 << 64) | v132) ^ v86);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v133 << 64) | v133) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 8) = extract16_256(v124, 192);
        }
        v134 = v94 ^ u128(0x8000000000000000, 0x8000000000000000);
        v135 = v_sub64x4(v114, v88);
        v136 = v_truncsats32to16x4(v_sgt64x2(v134, u128(0x8000000000000383, 0x8000000000000383)));
        v137 = zext256_128((((uint128_t)v136 << 64) | v136) ^ v86);
        v138 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v137, v137, 1, 1, 1, 1)), v115);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 6) = trunc16_256(v135);
        }
        v139 = v_slt64x2(v134, u128(0x8000000000000384, 0x8000000000000384));
        v140 = zext256_128(v_shuffle16x8(v139, v139, 0, 1, 2, 3, 4, 5, 4, 6));
        v141 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v140, v140, 1, 1, 1, 1)), v115);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 4) = extract16_256(v135, 64);
        }
        v142 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v114, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v115);
        v143 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v142, v142, 0, 2, 1, 3), v88)), v115);
        v144 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), 128));
        if (((uint8_t)(v144 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1) - 2) = extract16_256(v135, 128);
        }
        if (((uint8_t)(v144 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v91 << 1)) = extract16_256(v135, 192);
        }
        v145 = v_add64x4(v101, v256(0x10, 0x10, 0x10, 0x10));
        v146 = v_add64x4(v110, v256(0x10, 0x10, 0x10, 0x10));
        v147 = v_add64x4(v123, v256(0x10, 0x10, 0x10, 0x10));
        v148 = v_add64x4(v114, v256(0x10, 0x10, 0x10, 0x10));
        v89 = trunc128_256(v145);
        v90 = extract128_256(v145, 128);
        v91 = v91 + 16;
        v92 = trunc128_256(v146);
        v93 = extract128_256(v146, 128);
        v94 = trunc128_256(v148);
        v95 = extract128_256(v148, 128);
        v96 = trunc128_256(v147);
        v97 = extract128_256(v147, 128);
    } while (v91 != 8132);
    v149 = 0x3840;
    do {
        v150 = ((char *)((void *)this)) + v149;
        v151 = ((struct s_1400016d0_33 *)(*(ptr_u *)v150));
        if (v151 != NULL) {
            sub_1452e2b10(v151, *(uint16_u *)(((char *)(v150)) - 8));
        }
        *(uint64_u *)v150 = 0;
        v149 = v149 - 16;
    } while (v149 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

uint64_t class_1462b0690::vf2()
{
    void *v1;

    sub_1413329e0(((struct class_1462b0640 *)(this)));
    v1 = ((char *)((void *)this)) + 0x8cd8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1413329e0(((struct class_1462b0640 *)(((char *)((void *)this)) + 0x4678)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

uint64_t class_1462b0690::vf5(float a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1426ad660_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x465c_32;
    if (v1 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    do {
        v4 = ((struct s_140257190_3 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 0x3f54) << 4) + 8)));
        if (v4 != NULL) {
            v4->f0x14_f32 = a2 + v4->f0x14_f32;
            v4->f0x18_f32 = a2;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)))));
}

uint64_t class_1462b0690::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b06e0 *)((struct class_1462b06e0 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

uint64_t class_1462b0690::vf8()
{
    uint32_t v1;
    void *v2, *v8, *v11, *v12;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426ad740_32 *v6;
    uint16_t v7, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x465c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 0x3f54;
            v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
            if (v6 != NULL) {
                if ((v6->f0x20_8 & 2) == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6)   != 0) {
                        v7 = *(uint16_u *)v5;
                        v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                        if (v8 == NULL) {
                            v9 = v7;
                        } else {
                            VCALL(v8, 0)(v8, 1);
                            v9 = *(uint16_u *)v5;
                        }
                        v4 = (int64_t)(int32_t)this->f0x465c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 0x3f54) = *(uint16_u *)(((char *)(v11)) + 0x3f56);
                            } while (v4 != v10);
                        }
                        this->f0x465c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 0x384a) = this->f0x3848_16;
                        this->f0x3848_16 = v9;
                        continue;
                    }
                    v4 = this->f0x465c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 0x8cd8;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    sub_141332f10(this, ((struct s_141332f10_1 *)(((char *)((void *)this)) + 0x4678)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v12)))));
}

uint64_t class_1462b0640::vf9(struct s_1401b3190_35 *a2)
{
    return ((struct class_1462b0690 *)((struct class_1462b0690 *)this))->vf1(a2, 0);
}

uint64_t class_1462b0690::vf1(struct s_1401b3190_35 *a2, uint8_t a3)
{
    struct s_1426ad880_32 *v1;
    uint32_t v2, v3;
    struct s_1426ad880_33 *v4;
    uint16_t v5;
    void *v6, *v9, *v10, *v11;
    uint64_t v7, v8;

    if (*(uint8_t *)&g_14ab7f998 != 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_1426ad880_32 *)((struct class_1462b06e0 *)((struct class_1462b06e0 *)this))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v1 != NULL) {
            v2 = this->f0x4668_32;
            if (v2 == 0) {
                return (uint64_t)v1;
            }
            v3 = v1->f0x10_32;
            v4 = ((struct s_1426ad880_33 *)(*(ptr_u *)(this->f0x4660_64 + ((uint64_t)(v3 % v2) << 3))));
            for (; v4 != NULL; v4 = ((struct s_1426ad880_33 *)(v4->f0x18_64))) {
                if (v3 != v4->f0x0_32) continue;
                v5 = v4->f0x10_16;
                if (v5 == 0) break;
                v6 = (void *)v4->f0x8_64;
                v7 = (uint32_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = *(ptr_u *)(((char *)(v6)) + v8);
                    if (v9 != NULL) {
                        VCALL(v9, 0)(v9, v1);
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
                break;
            }
        }
    } else {
        v10 = ((char *)((void *)this)) + 0x8cd8;
        sub_140004b40(((struct s_140004b40_0 *)(v10)));
        v11 = ((char *)((void *)this)) + 0x4678;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v1 = (struct s_1426ad880_32 *)((struct class_1462b06e0 *)((struct class_1462b06e0 *)v11))->vf1(a2, a3);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
    }
    return (uint64_t)v1;
}

void class_1462b06e0::sub_1426ad990(int32_t a2)
{
    uint64_t v1, v5, v6;
    uint16_t v2, v4;
    void *v3, *v7;

    v1 = (uint64_t)this + ((uint64_t)(uint32_t)a2 << 1) + 0x3f54;
    v2 = *(uint16_u *)v1;
    v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint32_t)v2 << 4) + 16);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 0)(v3, 1);
        v4 = *(uint16_u *)v1;
    }
    v5 = (int64_t)(int32_t)this->f0x465c_32 - 1;
    if ((int32_t)v5 > a2) {
        v6 = a2;
        do {
            v7 = ((char *)((void *)this)) + (v6 << 1);
            v6 = v6 + 1;
            *(uint16_u *)(((char *)(v7)) + 0x3f54) = *(uint16_u *)(((char *)(v7)) + 0x3f56);
        } while (v5 != v6);
    }
    this->f0x465c_32 = v5;
    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 1) + 0x384a) = this->f0x3848_16;
    this->f0x3848_16 = v4;
    return;
}

void class_1462b06e0::sub_1426ada20(void *a2)
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v6, v10;
    uint16_t v7, v9;

    v1 = this->f0x465c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 0x3f54;
        v6 = *(uint64_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8);
        if (v6 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2, v6)   != 0) {
                v7 = *(uint16_u *)v5;
                v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                if (v8 == NULL) {
                    v9 = v7;
                } else {
                    VCALL(v8, 0)(v8, 1);
                    v9 = *(uint16_u *)v5;
                }
                v4 = (int64_t)(int32_t)this->f0x465c_32 - 1;
                if ((int32_t)v4 > (int32_t)v3) {
                    v10 = (int32_t)v3;
                    do {
                        v11 = ((char *)((void *)this)) + (v10 << 1);
                        v10 = v10 + 1;
                        *(uint16_u *)(((char *)(v11)) + 0x3f54) = *(uint16_u *)(((char *)(v11)) + 0x3f56);
                    } while (v4 != v10);
                }
                this->f0x465c_32 = v4;
                *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 0x384a) = this->f0x3848_16;
                this->f0x3848_16 = v9;
                continue;
            }
            v4 = this->f0x465c_32;
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

void class_1462b06e0::sub_1426adb10()
{
    uint32_t v1;
    void *v2, *v8, *v11;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1426adb10_32 *v6;
    uint16_t v7, v9;

    v1 = this->f0x465c_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 8;
    v3 = 0;
    v4 = (uint32_t)v1;
    do {
        v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 0x3f54;
        v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
        if (v6 != NULL) {
            if ((v6->f0x20_8 & 2) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6)   != 0) {
                    v7 = *(uint16_u *)v5;
                    v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                    if (v8 == NULL) {
                        v9 = v7;
                    } else {
                        VCALL(v8, 0)(v8, 1);
                        v9 = *(uint16_u *)v5;
                    }
                    v4 = (int64_t)(int32_t)this->f0x465c_32 - 1;
                    if ((int32_t)v4 > (int32_t)v3) {
                        v10 = (int32_t)v3;
                        do {
                            v11 = ((char *)((void *)this)) + (v10 << 1);
                            v10 = v10 + 1;
                            *(uint16_u *)(((char *)(v11)) + 0x3f54) = *(uint16_u *)(((char *)(v11)) + 0x3f56);
                        } while (v4 != v10);
                    }
                    this->f0x465c_32 = v4;
                    *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 0x384a) = this->f0x3848_16;
                    this->f0x3848_16 = v9;
                    continue;
                }
                v4 = this->f0x465c_32;
            }
        }
        v3 = v3 + 1;
    } while ((int32_t)v3 < (int32_t)v4);
    return;
}

struct class_1462b06e0 *class_1462b06e0::deleting_dtor(uint32_t a2)
{
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm7h;
    int32_t v1, v4;
    void *v2, *v5, *v70;
    int64_t v3;
    uint128_t v6, v9, v10, v12, v13, v14, v15, v16, v17, v25, v29, v35, v37, v50, v54, v59;
    v256_t v7, v8, v21, v22, v23, v24, v30, v31, v33, v34, v36, v38, v39, v40, v41, v43, v44, v48, v49,
        v55, v57, v58, v60, v61, v62, v63, v65, v66, v67, v68;
    uint64_t v11, v18, v19, v20, v26, v27, v28, v32, v42, v45, v46, v47, v51, v52, v53, v56, v64, v69;
    struct s_1452e2b10_0 *v71;

    this->vt = ((struct class_1462b06e0_vtbl *)((void *)&g_1462b06e0));
    v1 = this->f0x465c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 0x3f54) << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x465c_32;
                ymm7h = __clobbered_ymm7h;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v6 = v_eq32x4(xmm6, xmm6);
    v7 = concat256_128(ymm7h, xmm7);
    v8 = v_eq32x8(v7, v7);
    this->f0x465c_32 = 0;
    this->f0x3848_16 = 0;
    v9 = u128(0x1, 0x0);
    v10 = u128(0x3, 0x2);
    v11 = 7220;
    v12 = u128(0x5, 0x4);
    v13 = u128(0x7, 0x6);
    v14 = u128(0xd, 0xc);
    v15 = u128(0xf, 0xe);
    v16 = u128(0x9, 0x8);
    v17 = u128(0xb, 0xa);
    do {
        v18 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v6);
        v20 = v_truncsats16to8x8(((uint128_t)v19 << 64) | v19);
        v21 = concat256_128(v10, v9);
        v22 = v_sub64x4(v21, v8);
        if (((uint8_t)v20 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 30) = trunc16_256(v22);
        }
        if (((uint8_t)(v20 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 28) = extract16_256(v22, 64);
        }
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = v_slt64x4(v23, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v25 = extract32_256(v_shuffle16x16(v24, v24, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v26 = v_truncsats32to16x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v26 << 64) | v26) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 26) = extract16_256(v22, 128);
        }
        v27 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v23, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v6);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v28 << 64) | v28) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 24) = extract16_256(v22, 192);
        }
        v29 = v12 ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = concat256_128(v13, v12);
        v31 = v_sub64x4(v30, v8);
        v32 = v_truncsats32to16x4(v_sgt64x2(v29, u128(0x8000000000000383, 0x8000000000000383)));
        v33 = zext256_128((((uint128_t)v32 << 64) | v32) ^ v6);
        v34 = concat256_128(v15, v14);
        v35 = v_truncsats32to16x8(v34);
        v36 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 22) = trunc16_256(v31);
        }
        v37 = v_slt64x2(v29, u128(0x8000000000000384, 0x8000000000000384));
        v38 = zext256_128(v_shuffle16x8(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6));
        v39 = concat256_128(v35, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 20) = extract16_256(v31, 64);
        }
        v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v35);
        v41 = concat256_128(v35, v_truncsats32to16x8(xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v8)));
        v42 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128));
        if (((uint8_t)(v42 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 18) = extract16_256(v31, 128);
        }
        if (((uint8_t)(v42 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 16) = extract16_256(v31, 192);
        }
        v43 = concat256_128(v17, v16);
        v44 = v_sub64x4(v43, v8);
        v45 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v6);
        v47 = v_truncsats16to8x8(((uint128_t)v46 << 64) | v46);
        if (((uint8_t)(v47 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 14) = trunc16_256(v44);
        }
        if (((uint8_t)(v47 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 12) = extract16_256(v44, 64);
        }
        v48 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v49 = v_slt64x4(v48, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v50 = extract32_256(v_shuffle16x16(v49, v49, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v51 = v_truncsats32to16x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v51 << 64) | v51) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 10) = extract16_256(v44, 128);
        }
        v52 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v48, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v6);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 8) = extract16_256(v44, 192);
        }
        v54 = v14 ^ u128(0x8000000000000000, 0x8000000000000000);
        v55 = v_sub64x4(v34, v8);
        v56 = v_truncsats32to16x4(v_sgt64x2(v54, u128(0x8000000000000383, 0x8000000000000383)));
        v57 = zext256_128((((uint128_t)v56 << 64) | v56) ^ v6);
        v58 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)), v35);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 6) = trunc16_256(v55);
        }
        v59 = v_slt64x2(v54, u128(0x8000000000000384, 0x8000000000000384));
        v60 = zext256_128(v_shuffle16x8(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6));
        v61 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v60, v60, 1, 1, 1, 1)), v35);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 4) = extract16_256(v55, 64);
        }
        v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), v35);
        v63 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), v8)), v35);
        v64 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128));
        if (((uint8_t)(v64 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1) - 2) = extract16_256(v55, 128);
        }
        if (((uint8_t)(v64 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v11 << 1)) = extract16_256(v55, 192);
        }
        v65 = v_add64x4(v21, v256(0x10, 0x10, 0x10, 0x10));
        v66 = v_add64x4(v30, v256(0x10, 0x10, 0x10, 0x10));
        v67 = v_add64x4(v43, v256(0x10, 0x10, 0x10, 0x10));
        v68 = v_add64x4(v34, v256(0x10, 0x10, 0x10, 0x10));
        v9 = trunc128_256(v65);
        v10 = extract128_256(v65, 128);
        v11 = v11 + 16;
        v12 = trunc128_256(v66);
        v13 = extract128_256(v66, 128);
        v14 = trunc128_256(v68);
        v15 = extract128_256(v68, 128);
        v16 = trunc128_256(v67);
        v17 = extract128_256(v67, 128);
    } while (v11 != 8132);
    v69 = 0x3840;
    do {
        v70 = ((char *)((void *)this)) + v69;
        v71 = ((struct s_1400016d0_33 *)(*(ptr_u *)v70));
        if (v71 != NULL) {
            sub_1452e2b10(v71, *(uint16_u *)(((char *)(v70)) - 8));
        }
        *(uint64_u *)v70 = 0;
        v69 = v69 - 16;
    } while (v69 != 0);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
