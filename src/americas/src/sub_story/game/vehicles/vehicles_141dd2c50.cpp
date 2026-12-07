#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2c50.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

struct class_1462b0640 *class_1462b0640::ctor()
{
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t ymm12h;
    uint64_t v1, v7, v14, v15, v16, v22, v23, v24, v28, v36, v39, v40, v41, v45, v46, v47, v51, v59, v64,
        v69, v76, v77, v78, v84, v85, v86, v90, v98, v101, v102, v103, v107, v108, v109, v113, v121;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v21, v25, v31, v44, v48, v54, v65, v67, v68, v70,
        v71, v72, v73, v74, v75, v83, v87, v93, v106, v110, v116;
    v256_t v3, v4, v17, v18, v19, v20, v26, v27, v29, v30, v32, v33, v34, v35, v37, v38, v42, v43, v49,
        v50, v52, v53, v55, v56, v57, v58, v60, v61, v62, v63, v66, v79, v80, v81, v82, v88, v89, v91,
        v92, v94, v95, v96, v97, v99, v100, v104, v105, v111, v112, v114, v115, v117, v118, v119, v120,
        v122, v123, v124, v125;

    v1 = 16;
    do {
        *(uint64_u *)(((char *)((void *)this)) + v1) = 0;
        v1 = v1 + 16;
    } while (v1 != 0x3850);
    v2 = v_eq32x4(xmm11, xmm11);
    v3 = concat256_128(ymm12h, xmm12);
    v4 = v_eq32x8(v3, v3);
    this->f0x3848_16 = 0;
    v5 = u128(0x1, 0x0);
    v6 = u128(0x3, 0x2);
    v7 = 7220;
    v8 = u128(0x5, 0x4);
    v9 = u128(0x7, 0x6);
    v10 = u128(0x9, 0x8);
    v11 = u128(0xb, 0xa);
    v12 = u128(0xd, 0xc);
    v13 = u128(0xf, 0xe);
    do {
        v14 = v_truncsats32to16x4(v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v2);
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        v17 = concat256_128(v6, v5);
        v18 = v_sub64x4(v17, v4);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 30) = trunc16_256(v18);
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 28) = extract16_256(v18, 64);
        }
        v19 = xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = v_slt64x4(v19, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 26) = extract16_256(v18, 128);
        }
        v23 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v19, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 24) = extract16_256(v18, 192);
        }
        v25 = v8 ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = concat256_128(v9, v8);
        v27 = v_sub64x4(v26, v4);
        v28 = v_truncsats32to16x4(v_sgt64x2(v25, u128(0x8000000000000383, 0x8000000000000383)));
        v29 = zext256_128((((uint128_t)v28 << 64) | v28) ^ v2);
        v30 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 22) = trunc16_256(v27);
        }
        v31 = v_slt64x2(v25, u128(0x8000000000000384, 0x8000000000000384));
        v32 = zext256_128(v_shuffle16x8(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6));
        v33 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_shuffle64x4(v32, v32, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 20) = extract16_256(v27, 64);
        }
        v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), 0x8000000080000000);
        v35 = concat256_128(0x8000000080000000, v_truncsats32to16x8(xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v4)));
        v36 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128));
        if (((uint8_t)(v36 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 18) = extract16_256(v27, 128);
        }
        if (((uint8_t)(v36 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 16) = extract16_256(v27, 192);
        }
        v37 = concat256_128(v11, v10);
        v38 = v_sub64x4(v37, v4);
        v39 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v2);
        v41 = v_truncsats16to8x8(((uint128_t)v40 << 64) | v40);
        if (((uint8_t)(v41 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 14) = trunc16_256(v38);
        }
        if (((uint8_t)(v41 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 12) = extract16_256(v38, 64);
        }
        v42 = xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v43 = v_slt64x4(v42, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v44 = extract32_256(v_shuffle16x16(v43, v43, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v45 = v_truncsats32to16x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 10) = extract16_256(v38, 128);
        }
        v46 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v42, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v47 = v_truncsats32to16x4((((uint128_t)v46 << 64) | v46) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 8) = extract16_256(v38, 192);
        }
        v48 = v12 ^ u128(0x8000000000000000, 0x8000000000000000);
        v49 = concat256_128(v13, v12);
        v50 = v_sub64x4(v49, v4);
        v51 = v_truncsats32to16x4(v_sgt64x2(v48, u128(0x8000000000000383, 0x8000000000000383)));
        v52 = zext256_128((((uint128_t)v51 << 64) | v51) ^ v2);
        v53 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v52, v52, 1, 1, 1, 1)), 0x8000000080000000);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 6) = trunc16_256(v50);
        }
        v54 = v_slt64x2(v48, u128(0x8000000000000384, 0x8000000000000384));
        v55 = zext256_128(v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v56 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v55, v55, 1, 1, 1, 1)), 0x8000000080000000);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 4) = extract16_256(v50, 64);
        }
        v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), 0x8000000080000000);
        v58 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v4)), 0x8000000080000000);
        v59 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128));
        if (((uint8_t)(v59 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1) - 2) = extract16_256(v50, 128);
        }
        if (((uint8_t)(v59 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v7 << 1)) = extract16_256(v50, 192);
        }
        v60 = v_add64x4(v17, v256(0x10, 0x10, 0x10, 0x10));
        v61 = v_add64x4(v26, v256(0x10, 0x10, 0x10, 0x10));
        v62 = v_add64x4(v37, v256(0x10, 0x10, 0x10, 0x10));
        v63 = v_add64x4(v49, v256(0x10, 0x10, 0x10, 0x10));
        v5 = trunc128_256(v60);
        v6 = extract128_256(v60, 128);
        v7 = v7 + 16;
        v8 = trunc128_256(v61);
        v9 = extract128_256(v61, 128);
        v10 = trunc128_256(v62);
        v11 = extract128_256(v62, 128);
        v12 = trunc128_256(v63);
        v13 = extract128_256(v63, 128);
    } while (v7 != 8132);
    this->f0x465c_32 = 0;
    this->vt = ((struct class_1462b0640_vtbl *)((void *)&g_1462b0690));
    this->f0x4677_8 = 0;
    this->f0x4670_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x4660) = 0;
    v64 = 0x4688;
    do {
        *(uint64_u *)(((char *)((void *)this)) + v64) = 0;
        v64 = v64 + 16;
    } while (v64 != 0x7ec8);
    v65 = v_eq32x4(v2, v2);
    v66 = v_eq32x8(v4, v4);
    this->f0x7ec0_16 = 0;
    v67 = u128(0x1, 0x0);
    v68 = u128(0x3, 0x2);
    v69 = 0x3f70;
    v70 = u128(0x5, 0x4);
    v71 = u128(0x7, 0x6);
    v72 = u128(0x9, 0x8);
    v73 = u128(0xb, 0xa);
    v74 = u128(0xd, 0xc);
    v75 = u128(0xf, 0xe);
    do {
        v76 = v_truncsats32to16x4(v_sgt64x2(v67 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v77 = v_truncsats32to16x4((((uint128_t)v76 << 64) | v76) ^ v65);
        v78 = v_truncsats16to8x8(((uint128_t)v77 << 64) | v77);
        v79 = concat256_128(v68, v67);
        v80 = v_sub64x4(v79, v66);
        if (((uint8_t)v78 & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 30) = trunc16_256(v80);
        }
        if (((uint8_t)(v78 >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 28) = extract16_256(v80, 64);
        }
        v81 = xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v82 = v_slt64x4(v81, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v83 = extract32_256(v_shuffle16x16(v82, v82, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v84 = v_truncsats32to16x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v84 << 64) | v84) >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 26) = extract16_256(v80, 128);
        }
        v85 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v81, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v86 = v_truncsats32to16x4((((uint128_t)v85 << 64) | v85) ^ v65);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 24) = extract16_256(v80, 192);
        }
        v87 = v70 ^ u128(0x8000000000000000, 0x8000000000000000);
        v88 = concat256_128(v71, v70);
        v89 = v_sub64x4(v88, v66);
        v90 = v_truncsats32to16x4(v_sgt64x2(v87, u128(0x8000000000000383, 0x8000000000000383)));
        v91 = zext256_128((((uint128_t)v90 << 64) | v90) ^ v65);
        v92 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)));
        if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128)) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 22) = trunc16_256(v89);
        }
        v93 = v_slt64x2(v87, u128(0x8000000000000384, 0x8000000000000384));
        v94 = zext256_128(v_shuffle16x8(v93, v93, 0, 1, 2, 3, 4, 5, 4, 6));
        v95 = concat256_128(0x8000000080000000, v_truncsats32to16x8(v_shuffle64x4(v94, v94, 1, 1, 1, 1)));
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 20) = extract16_256(v89, 64);
        }
        v96 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v88, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), 0x8000000080000000);
        v97 = concat256_128(0x8000000080000000, v_truncsats32to16x8(xor256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), v66)));
        v98 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128));
        if (((uint8_t)(v98 >> 16) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 18) = extract16_256(v89, 128);
        }
        if (((uint8_t)(v98 >> 24) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 16) = extract16_256(v89, 192);
        }
        v99 = concat256_128(v73, v72);
        v100 = v_sub64x4(v99, v66);
        v101 = v_truncsats32to16x4(v_sgt64x2(v72 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000383, 0x8000000000000383)));
        v102 = v_truncsats32to16x4((((uint128_t)v101 << 64) | v101) ^ v65);
        v103 = v_truncsats16to8x8(((uint128_t)v102 << 64) | v102);
        if (((uint8_t)(v103 >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 14) = trunc16_256(v100);
        }
        if (((uint8_t)(v103 >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 12) = extract16_256(v100, 64);
        }
        v104 = xor256(v99, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v105 = v_slt64x4(v104, v256(0x8000000000000384, 0x8000000000000384, 0x8000000000000384, 0x8000000000000384));
        v106 = extract32_256(v_shuffle16x16(v105, v105, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v107 = v_truncsats32to16x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0));
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v107 << 64) | v107) >> 48) & 1) != 0), 0)) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 10) = extract16_256(v100, 128);
        }
        v108 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v104, v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383)), 128));
        v109 = v_truncsats32to16x4((((uint128_t)v108 << 64) | v108) ^ v65);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v109 << 64) | v109) >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 8) = extract16_256(v100, 192);
        }
        v110 = v74 ^ u128(0x8000000000000000, 0x8000000000000000);
        v111 = concat256_128(v75, v74);
        v112 = v_sub64x4(v111, v66);
        v113 = v_truncsats32to16x4(v_sgt64x2(v110, u128(0x8000000000000383, 0x8000000000000383)));
        v114 = zext256_128((((uint128_t)v113 << 64) | v113) ^ v65);
        v115 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), 0x8000000080000000);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 6) = trunc16_256(v112);
        }
        v116 = v_slt64x2(v110, u128(0x8000000000000384, 0x8000000000000384));
        v117 = zext256_128(v_shuffle16x8(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6));
        v118 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v117, v117, 1, 1, 1, 1)), 0x8000000080000000);
        if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 4) = extract16_256(v112, 64);
        }
        v119 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x8000000000000383, 0x8000000000000383, 0x8000000000000383, 0x8000000000000383))), 0x8000000080000000);
        v120 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), v66)), 0x8000000080000000);
        v121 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 128));
        if (((uint8_t)(v121 >> 48) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1) - 2) = extract16_256(v112, 128);
        }
        if (((uint8_t)(v121 >> 56) & 1) != 0) {
            *(uint16_u *)(((char *)((void *)this)) + (v69 << 1)) = extract16_256(v112, 192);
        }
        v122 = v_add64x4(v79, v256(0x10, 0x10, 0x10, 0x10));
        v123 = v_add64x4(v88, v256(0x10, 0x10, 0x10, 0x10));
        v124 = v_add64x4(v99, v256(0x10, 0x10, 0x10, 0x10));
        v125 = v_add64x4(v111, v256(0x10, 0x10, 0x10, 0x10));
        v67 = trunc128_256(v122);
        v68 = extract128_256(v122, 128);
        v69 = v69 + 16;
        v70 = trunc128_256(v123);
        v71 = extract128_256(v123, 128);
        v72 = trunc128_256(v124);
        v73 = extract128_256(v124, 128);
        v74 = trunc128_256(v125);
        v75 = extract128_256(v125, 128);
    } while (v69 != 0x4300);
    this->f0x8cd4_32 = 0;
    this->f0x4678_64 = (uint64_t)&g_1462b0710;
    this->f0x8ce0_64 = 127;
    this->f0x8cd8_64 = 0xffffffff00000000;
    this->f0x8ce8_32 = 0;
    this->f0x8cf4_32 = 1000;
    this->vt = ((struct class_1462b0640_vtbl *)((void *)&g_1462b0640));
    return this;
}
