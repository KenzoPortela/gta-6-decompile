#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140391380.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/140073760.h"
#include "unsorted/14007a980.h"
#include "unsorted/140092750.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1402e3010.h"
#include "unsorted/140392420.h"
#include "unsorted/14045ed90.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1407a9ea0.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144e4f5a0.h"
#include "unsorted/144faf600.h"
#include "unsorted/14522e040.h"
#include "unsorted/14522e080.h"
#include "unsorted/1458073f0.h"

void sub_140391380(struct s_140391380_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint8_t v1;
    uint32_t v2, v5, v8, v12, v131;
    void *v3, *v6, *v21, *v132;
    uint64_t v4, v7, v11, v16, v17, v20, v25, v26, v27, v31, v32, v33, v36, v46, v47, v49, v50, v57, v60,
        v61, v66, v80, v81, v82, v85, v86, v87, v90, v99, v100, v102, v103, v109, v112, v113, v118, v133;
    struct s_14522e040_0 *v9, *v10;
    uint128_t v13, v23, v30, v35, v38, v40, v43, v51, v52, v56, v65, v84, v89, v93, v96, v104, v108, v117;
    v256_t v14, v15, v18, v19, v22, v24, v28, v29, v34, v37, v39, v41, v42, v44, v45, v48, v53, v54, v55,
        v58, v59, v62, v63, v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83,
        v88, v91, v92, v94, v95, v97, v98, v101, v105, v106, v107, v110, v111, v114, v115, v116, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130;
    uint8_t local_118[9];
    uint8_t local_108[9];
    uint8_t local_f8[9];
    uint8_t local_e8[9];
    uint8_t local_d8[9];

    v1 = ((uint32_t)a1->f0x3a1_8 ^ 0xff) & a1->f0x3a2_8;
    sub_140391f00(a1, v1);
    if ((v1 & 8) != 0) {
        v2 = a1->f0x2ac_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (void *)a1->f0x2b0_64;
            v4 = 0;
            do {
                sub_140391ec0(a1, *(uint64_u *)(v3 + v4), 0);
                v4 = v4 + 8;
            } while ((uint64_t)v2 << 3 != v4);
        }
        a1->f0x3a2_8 = a1->f0x3a2_8 & 0xf7;
    }
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        v5 = a1->f0x2ac_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0x2b0_64;
            v7 = 0;
            do {
                sub_140391ec0(a1, *(uint64_u *)(v6 + v7), 1);
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        }
        a1->f0x3a2_8 = a1->f0x3a2_8 & 0xfb;
    }
    if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
        *(ptr_u *)local_d8 = a1;
        *(uint8_t *)&local_d8[8] = 8;
        sub_140391e50(local_d8, 3);
        *(ptr_u *)local_e8 = a1;
        *(uint8_t *)&local_e8[8] = 8;
        sub_140391e50(local_e8, 4);
        sub_1403920e0(a1);
        *(ptr_u *)local_f8 = a1;
        *(uint8_t *)&local_f8[8] = 8;
        sub_140391e50(local_f8, 5);
        v8 = a1->f0x2c_32;
        if (v8 != 0) {
            v9 = (struct s_14522e040_0 *)a1->f0x30_64;
            v10 = v9;
            do {
                sub_14522e040(v10);
                sub_14522e040((void *)v10 + 24);
                sub_14522e040((void *)v10 + 48);
                v10 = (void *)v10 + 80;
            } while ((uint64_t)v10 != (uint64_t)v8 * 80 + (uint64_t)v9);
        }
        v11 = a1->f0xa8_64;
        if (v11 != 0) {
            *(uint64_u *)local_108 = v11;
            *(uint8_t *)&local_108[8] = 1;
            sub_140391df0(local_108);
            a1->f0xa8_64 = 0;
        }
        a1->f0x3a2_8 = a1->f0x3a2_8 & 0xfd;
        v12 = a1->f0x1c_32;
        if (v12 != 0) {
            v13 = v_eq32x4(xmm10, xmm10);
            v14 = concat256_128(__clobbered_ymm12h, xmm12);
            v15 = v_eq32x8(v14, v14);
            v16 = (uint64_t)v12 * 272 - 272;
            v17 = (v16 / 272 + 32) & 0xffffffffffffffe0;
            v18 = zext256_64(mulhi_u64(v16, 0xf0f0f0f0f0f0f0f1));
            v19 = v_lshr64x4(v_shuffle64x4(v18, v18, 0, 0, 0, 0), 8);
            v20 = 0;
            v21 = (void *)(a1->f0x20_64 + 8470);
            do {
                v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v23 = trunc128_256(v19) | u128(0x8000000000000000, 0x8000000000000000);
                v24 = or256(v22, v256(0x3, 0x2, 0x1, 0x0));
                v25 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                v26 = v_truncsats32to16x4(v13 ^ (((uint128_t)v25 << 64) | v25));
                v27 = v_truncsats16to8x8(((uint128_t)v26 << 64) | v26);
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint8_t *)(v21 - 8432) = 0;
                }
                if (((uint8_t)(v27 >> 8) & 1) != 0) {
                    *(uint8_t *)(v21 - 8160) = 0;
                }
                v28 = or256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v29 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v30 = extract32_256(v_shuffle16x16(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v31 = v_truncsats32to16x4(v13 ^ v_shuffle32x4(v30, v30, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 16) & 1) != 0) {
                    *(uint8_t *)(v21 - 7888) = 0;
                }
                v32 = v_truncsats32to16x4(extract128_256(v29, 128));
                v33 = v_truncsats32to16x4(v13 ^ (((uint128_t)v32 << 64) | v32));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 24) & 1) != 0) {
                    *(uint8_t *)(v21 - 7616) = 0;
                }
                v34 = or256(v22, v256(0x7, 0x6, 0x5, 0x4));
                v35 = v_sgt64x2(trunc128_256(v34) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
                v36 = v_truncsats32to16x4(v35);
                v37 = zext256_128(v13 ^ (((uint128_t)v36 << 64) | v36));
                v38 = v_truncsats32to16x8(v19);
                v39 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
                v40 = extract16_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v21 - 7344) = 0;
                }
                v41 = zext256_128(v13 ^ v_shuffle16x8(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6));
                v42 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)));
                v43 = extract32_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v21 - 7072) = 0;
                }
                v44 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v45 = concat256_128(v_truncsats32to16x8(v44), v38);
                v46 = v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
                    *(uint8_t *)(v21 - 6800) = 0;
                }
                v47 = v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 56) & 1) != 0) {
                    *(uint8_t *)(v21 - 6528) = 0;
                }
                v48 = or256(v22, v256(0xb, 0xa, 0x9, 0x8));
                v49 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v48) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                v50 = v_truncsats32to16x4(v13 ^ (((uint128_t)v49 << 64) | v49));
                v51 = ((uint128_t)v50 << 64) | v50;
                v52 = v_truncsats16to8x16(v19);
                v53 = concat256_128(v52, v_truncsats16to8x16(v_zext16to32x8(v51)));
                if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(v21 - 6256) = 0;
                }
                v54 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(v21 - 5984) = 0;
                }
                v55 = v_sgt64x4(xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v56 = extract32_256(v_shuffle16x16(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v57 = v_truncsats32to16x4(v13 ^ v_shuffle32x4(v56, v56, 0, 0, 0, 0));
                v58 = zext256_128(((uint128_t)v57 << 64) | v57);
                v59 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(v21 - 5712) = 0;
                }
                v60 = v_truncsats32to16x4(extract128_256(v55, 128));
                v61 = v_truncsats32to16x4(v13 ^ (((uint128_t)v60 << 64) | v60));
                v62 = zext256_128(((uint128_t)v61 << 64) | v61);
                v63 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(v21 - 5440) = 0;
                }
                v64 = or256(v22, v256(0xf, 0xe, 0xd, 0xc));
                v65 = v_sgt64x2(trunc128_256(v64) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
                v66 = v_truncsats32to16x4(v65);
                v67 = zext256_128(v13 ^ (((uint128_t)v66 << 64) | v66));
                v68 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v67, v67, 1, 1, 1, 1)), v38);
                v69 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(v21 - 5168) = 0;
                }
                v70 = zext256_128(v13 ^ v_shuffle16x8(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6));
                v71 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v70, v70, 1, 1, 1, 1)), v38);
                v72 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(v21 - 4896) = 0;
                }
                v73 = v_sgt64x4(xor256(v64, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v74 = concat256_128(v_truncsats32to16x8(v73), v38);
                v75 = concat256_128(v_truncsats32to16x8(xor256(v15, v_shuffle64x4(v74, v74, 0, 2, 1, 3))), v38);
                v76 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v75, v75, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(v21 - 4624) = 0;
                }
                v77 = concat256_128(v_truncsats32to16x8(xor256(v15, v_shuffle16x16(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v38);
                v78 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(v21 - 4352) = 0;
                }
                v79 = or256(v22, v256(0x13, 0x12, 0x11, 0x10));
                v80 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                v81 = v_truncsats32to16x4(v13 ^ (((uint128_t)v80 << 64) | v80));
                v82 = v_truncsats16to8x8(((uint128_t)v81 << 64) | v81);
                if (((uint8_t)v82 & 1) != 0) {
                    *(uint8_t *)(v21 - 4080) = 0;
                }
                if (((uint8_t)(v82 >> 8) & 1) != 0) {
                    *(uint8_t *)(v21 - 3808) = 0;
                }
                v83 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v84 = extract32_256(v_shuffle16x16(v83, v83, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v85 = v_truncsats32to16x4(v13 ^ v_shuffle32x4(v84, v84, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v85 << 64) | v85) >> 16) & 1) != 0) {
                    *(uint8_t *)(v21 - 3536) = 0;
                }
                v86 = v_truncsats32to16x4(extract128_256(v83, 128));
                v87 = v_truncsats32to16x4(v13 ^ (((uint128_t)v86 << 64) | v86));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 24) & 1) != 0) {
                    *(uint8_t *)(v21 - 3264) = 0;
                }
                v88 = or256(v22, v256(0x17, 0x16, 0x15, 0x14));
                v89 = v_sgt64x2(trunc128_256(v88) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
                v90 = v_truncsats32to16x4(v89);
                v91 = zext256_128(v13 ^ (((uint128_t)v90 << 64) | v90));
                v92 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)));
                v93 = extract16_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v21 - 2992) = 0;
                }
                v94 = zext256_128(v13 ^ v_shuffle16x8(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6));
                v95 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v94, v94, 1, 1, 1, 1)));
                v96 = extract32_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v21 - 2720) = 0;
                }
                v97 = v_sgt64x4(xor256(v88, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v98 = concat256_128(v_truncsats32to16x8(v97), v38);
                v99 = v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 48) & 1) != 0) {
                    *(uint8_t *)(v21 - 2448) = 0;
                }
                v100 = v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle16x16(v97, v97, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 56) & 1) != 0) {
                    *(uint8_t *)(v21 - 2176) = 0;
                }
                v101 = or256(v22, *(v256_u *)&g_145fc3c80);
                v102 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v101) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
                v103 = v_truncsats32to16x4(v13 ^ (((uint128_t)v102 << 64) | v102));
                v104 = ((uint128_t)v103 << 64) | v103;
                v105 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v104)), v52);
                if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(v21 - 1904) = 0;
                }
                v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v104), zext256_128(v104), 1, 1, 1, 1)), v52);
                if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(v21 - 1632) = 0;
                }
                v107 = v_sgt64x4(xor256(v101, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v108 = extract32_256(v_shuffle16x16(v107, v107, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v109 = v_truncsats32to16x4(v13 ^ v_shuffle32x4(v108, v108, 0, 0, 0, 0));
                v110 = zext256_128(((uint128_t)v109 << 64) | v109);
                v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v52);
                if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(v21 - 1360) = 0;
                }
                v112 = v_truncsats32to16x4(extract128_256(v107, 128));
                v113 = v_truncsats32to16x4(v13 ^ (((uint128_t)v112 << 64) | v112));
                v114 = zext256_128(((uint128_t)v113 << 64) | v113);
                v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v52);
                if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(v21 - 1088) = 0;
                }
                v116 = or256(v22, *(v256_u *)&g_145fc3c60);
                v117 = v_sgt64x2(trunc128_256(v116) ^ u128(0x8000000000000000, 0x8000000000000000), v23);
                v118 = v_truncsats32to16x4(v117);
                v119 = zext256_128(v13 ^ (((uint128_t)v118 << 64) | v118));
                v120 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v119, v119, 1, 1, 1, 1)), v38);
                v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v52);
                if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(v21 - 816) = 0;
                }
                v122 = zext256_128(v13 ^ v_shuffle16x8(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6));
                v123 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v122, v122, 1, 1, 1, 1)), v38);
                v124 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v123, v123, 0, 2, 1, 3)), v52);
                if ((extract8_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(v21 - 544) = 0;
                }
                v125 = v_sgt64x4(xor256(v116, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
                v126 = concat256_128(v_truncsats32to16x8(v125), v38);
                v127 = concat256_128(v_truncsats32to16x8(xor256(v15, v_shuffle64x4(v126, v126, 0, 2, 1, 3))), v38);
                v128 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v127, v127, 0, 2, 1, 3)), v52);
                if ((extract8_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(v21 - 272) = 0;
                }
                v129 = concat256_128(v_truncsats32to16x8(xor256(v15, v_shuffle16x16(v125, v125, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v38);
                v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v52);
                if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)v21 = 0;
                }
                v20 = v20 + 32;
                v21 = v21 + 8704;
            } while (v17 != v20);
        }
    }
    if ((v1 & 1) == 0) {
        return;
    }
    *(ptr_u *)local_118 = a1;
    *(uint8_t *)&local_118[8] = 8;
    sub_140391e50(local_118, 7);
    v131 = a1->f0x2ac_32;
    if (v131 != 0) {
        v132 = (void *)a1->f0x2b0_64;
        v133 = 0;
        do {
            sub_140391ec0(a1, *(uint64_u *)(v132 + v133), 3);
            v133 = v133 + 8;
        } while ((uint64_t)v131 << 3 != v133);
    }
    a1->f0x2ac_32 = 0;
    a1->f0x3a2_8 = 0;
    return;
}

void sub_140391df0(void *a1)
{
    struct s_140391df0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_140391df0_32 *)sub_14522e080();
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == v1->f0x0_32), 0)) {
        sub_1458073f0(v1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = v1->f0x4_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v3 + 1;
    *(uint128_u *)(v4 + ((uint64_t)(uint32_t)v3 << 4)) = *(uint128_u *)a1;
    return;
}

void sub_140391e50(struct s_140391e50_0 *a1, uint8_t a2)
{
    struct s_140391e50_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    a1->f0x8_8 = a2;
    v1 = (struct s_140391e50_32 *)sub_14522e080();
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == v1->f0x0_32), 0)) {
        sub_1458073f0(v1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = v1->f0x4_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v3 + 1;
    *(uint128_u *)(v4 + ((uint64_t)(uint32_t)v3 << 4)) = *(uint128_u *)a1;
    return;
}

uint64_t sub_140391ec0(void *a1, struct s_140391fc0_0 *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2;

    v1 = (uint8_t)a3;
    v2 = *(int32_u *)(g_146750ba8 + (v1 << 2)) + (uint64_t)g_146750ba8;
    switch (v1) {
    case 0:
        return ((uint64_t (*)(FD_ANYARGS))sub_140392420)(a2, a1);
    case 1:
        return ((uint64_t (*)(FD_ANYARGS))sub_140392160)(a2, a1);
    case 2:
        return ((uint64_t (*)(FD_ANYARGS))sub_140392060)(a2, a1);
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_140391fc0)(a2, a1);
    default:
        __indirect_jump(__undef64(),   a2,   v2,   a1,   a3,   g_146750ba8,   r10,   r11);
    }
}

void sub_140391f00(struct s_140391f00_0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint8_t v1, v4, v7;
    uint32_t v2, v6;
    uint64_t v3, v9, v10, v13;
    bool v5;
    int32_t v8;
    uint16_t v11;
    void *v12;
    struct s_1407a9ea0_0 *v14;

    v1 = a2 & 0xc;
    if (v1 == 0) {
        return;
    }
    v2 = (rbx & 0xffffffffffffff00) | a1->f0x3ad_8;
    for (;;) {
        v3 = v2;
        v4 = a1->f0x3ad_8;
        v5 = (uint8_t)v2 == v4;
        a1->f0x3ad_8 = v5 ? (uint8_t)v2 & ~v1 : v4;
        v6 = v5 ? v3 : (v3 & 0xffffffffffffff00) | v4;
        if ((uint8_t)v2 != v4) {
            v2 = v6;
        } else {
            break;
        }
    }
    v7 = (uint8_t)v6 & v1;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x1c_32;
    if (v8 < 1) {
        return;
    }
    v9 = 0;
    do {
        if (!((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v9 >> 5) << 2) + 900) >> ((uint32_t)v9 & 0x1f)) & 1)) goto continue_b12;
        v10 = a1->f0xe0_64 + (v9 << 4);
        v11 = *(uint16_u *)(v10 + 8);
        if (v11 == 0) goto continue_b12;
        v12 = *(ptr_u *)v10;
        v13 = 0;
        do {
            v14 = (struct s_1407a9ea0_0 *)sub_144e4f780(*(uint32_u *)(v12 + v13));
            if (v14 != NULL) {
                sub_1407a9ea0(v14, v7);
            }
            v13 = v13 + 4;
        } while ((uint32_t)v11 << 2 != v13);
    continue_b12:
        v9 = v9 + 1;
    } while (v9 != (uint64_t)v8);
    return;
}

void sub_140391fc0(struct s_140391fc0_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v4, *v7, *v8;
    uint32_t v3;
    uint64_t v5, v6;
    uint64_t local_20;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    sub_140092750(&local_20, a2);
    v2 = (void *)a1->f0x418_64;
    v3 = a1->f0x414_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = v2;
    } else {
        v5 = local_20;
        v4 = v2;
        v6 = (uint64_t)v3 << 3;
        while (*(uint64_u *)v4 != v5) {
            if (v6 == 8) {
                sub_140522430(v1);
                return;
            }
            v4 = v4 + 8;
            v6 = v6 - 8;
        }
    }
    v7 = v2 + ((uint64_t)v3 << 3);
    if (v4 != v7) {
        v8 = v4 + 8;
        memmove(v4, v8, v7 - (uint64_t)v8);
        a1->f0x414_32 = a1->f0x414_32 - 1;
        VCALL(a1, 1)(a1);
    }
    sub_140522430(v1);
    return;
}

void sub_140392060(struct s_140392060_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2;
    uint64_t v4, v5, v7;
    uint64_t local_20;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    sub_140092750(&local_20, a2);
    v2 = a1->f0x2c_32;
    if (v2 == 0) {
        sub_140522430(v1);
        return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = local_20;
    v5 = (uint64_t)v2 << 3;
    v6 = v3;
    v7 = v5;
    while (*(uint64_u *)v6 != v4) {
        if (v7 == 8) {
            sub_140522430(v1);
            return;
        }
        v6 = v6 + 8;
        v7 = v7 - 8;
    }
    v8 = v6 + 8;
    memmove(v6, v8, v3 + v5 - (uint64_t)v8);
    a1->f0x2c_32 = a1->f0x2c_32 - 1;
    VCALL(a1, 1)(a1);
    sub_140522430(v1);
    return;
}

void sub_1403920e0(struct s_1403920e0_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    sub_1403921f0(a1);
    v1 = a1->f0x2ac_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2b0_64;
        v3 = 0;
        do {
            sub_140391ec0(a1, *(uint64_u *)(v2 + v3), 2);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v4 = a1->f0x2bc_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x2c0_64;
        v6 = (uint64_t)v4 << 2;
        do {
            sub_144e3af50(v5);
            v5 = v5 + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
    }
    a1->f0x2bc_32 = 0;
    return;
}

void sub_140392160(struct s_140392160_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2;
    uint64_t v4, v5, v7;
    uint64_t local_20;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    sub_140092750(&local_20, a2);
    v2 = a1->f0x454_32;
    if (v2 == 0) {
        sub_140522430(v1);
        return;
    }
    v3 = (void *)a1->f0x458_64;
    v4 = local_20;
    v5 = (uint64_t)v2 << 3;
    v6 = v3;
    v7 = v5;
    while (*(uint64_u *)v6 != v4) {
        if (v7 == 8) {
            sub_140522430(v1);
            return;
        }
        v6 = v6 + 8;
        v7 = v7 - 8;
    }
    v8 = v6 + 8;
    memmove(v6, v8, v3 + v5 - (uint64_t)v8);
    a1->f0x454_32 = a1->f0x454_32 - 1;
    VCALL(a1, 1)(a1);
    sub_140522430(v1);
    return;
}

void sub_1403921f0(struct s_1403921f0_0 *a1)
{
    struct s_140392370_0 *v1;
    struct s_140392370_0 *v2;
    struct s_140392370_0 *v3;
    struct s_140392370_0 *v4;
    struct s_140392370_0 *v5;
    int32_t v6;
    uint64_t v7, v8;

    v1 = (struct s_140392370_0 *)a1->f0x220_64;
    if (v1 != NULL) {
        sub_140392320(v1);
        a1->f0x220_64 = 0;
    }
    v2 = (struct s_140392370_0 *)a1->f0x228_64;
    if (v2 != NULL) {
        sub_140392320(v2);
        a1->f0x228_64 = 0;
    }
    v3 = (struct s_140392370_0 *)a1->f0x230_64;
    if (v3 != NULL) {
        sub_140392320(v3);
        a1->f0x230_64 = 0;
    }
    v4 = (struct s_140392370_0 *)a1->f0x238_64;
    if (v4 != NULL) {
        sub_140392320(v4);
        a1->f0x238_64 = 0;
    }
    v5 = (struct s_140392370_0 *)a1->f0x240_64;
    if (v5 != NULL) {
        sub_140392320(v5);
        a1->f0x240_64 = 0;
    }
    a1->f0x24c_32 = 0;
    a1->f0x25c_32 = 0;
    sub_140392300(a1->f0x2e0_32);
    sub_140392300(a1->f0x2e4_32);
    a1->f0x2e0_64 = 0;
    v6 = a1->f0x148_32;
    if (v6 == 0) {
        a1->f0x148_32 = 0;
        return;
    }
    v7 = 0;
    do {
        v8 = *(uint64_u *)((void *)a1 + v7 + 288);
        if (v8 != 0) {
            sub_1403923b0(v8);
        }
        v7 = v7 + 8;
    } while ((uint64_t)((int64_t)v6 << 3) != v7);
    a1->f0x148_32 = 0;
    return;
}

int32_t sub_140392300(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_1427bfa90(a1);
    if ((uint32_t)v1 != -1) {
        *(uint8_t *)&g_1478abb80 = 1;
    }
    return v1;
}

void sub_140392320(struct s_140392370_0 *a1)
{
    sub_140004b40(&g_1478abec0);
    sub_140392360(a1);
    sub_144d9c130(a1);
    sub_144d9dab0(&g_1478abec0); return;
}

void sub_140392360(struct s_140392370_0 *a1)
{
    sub_140392370(a1); return;
}

uint128_t sub_140392370(struct s_140392370_0 *a1)
{
    sub_144faf600(a1->f0x1d8_64);
    sub_144faf600(a1->f0x1e0_64);
    *(uint128_u *)&a1->f0x1d8_64 = 0;
    return 0;
}

void sub_1403923b0(uint64_t a1)
{
    void *v1, *v2, *v5;
    uint16_t v3;
    uint64_t v4;

    sub_140004b40(&g_1478ac010);
    v1 = (void *)(*(uint64_u *)&g_14a9d7b08 + ((uint64_t)*(uint32_u *)&g_14a9d766c << 4));
    v2 = v1 + 8;
    v3 = *(uint16_u *)v2;
    if (__builtin_expect(!!(v3 == *(uint16_u *)(v1 + 10)), 0)) {
        sub_14045f0d0(v1, (uint64_t)v3 + 16, v3);
        v4 = *(uint16_u *)v2;
    } else {
        v4 = v3;
    }
    v5 = *(ptr_u *)v1;
    *(uint16_u *)v2 = v4 + 1;
    *(uint64_u *)(v5 + ((uint64_t)(uint16_t)v4 << 3)) = a1;
    sub_144d9dab0(&g_1478ac010); return;
}
