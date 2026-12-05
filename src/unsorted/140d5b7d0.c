#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d5b7d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140524a00.h"
#include "unsorted/1454bd4d0.h"

void sub_140d5b7d0(struct s_140d5b7d0_0 *a1)
{
    uint128_t xmm10;
    uint32_t v1;
    uint128_t v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v29,
        v33, v36, v38, v41, v49, v50, v55, v63, v83, v87, v91, v94, v102, v107, v115;
    v256_t v3, v4, v26, v27, v28, v35, v37, v39, v40, v42, v43, v44, v51, v52, v53, v54, v57, v58, v61,
        v62, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v81, v82, v89, v90, v92,
        v93, v95, v96, v97, v103, v104, v105, v106, v109, v110, v113, v114, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137;
    uint64_t v6, v23, v24, v25, v30, v31, v32, v34, v45, v46, v47, v48, v56, v59, v60, v64, v78, v79,
        v80, v84, v85, v86, v88, v98, v99, v100, v101, v108, v111, v112, v116;

    v1 = a1->f0x84_32;
    if (v1 == 0) {
        return;
    }
    v2 = v_eq32x4(xmm10, xmm10);
    v3 = zext256_64((uint64_t)v1 - 1);
    v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
    v5 = u128(0x1, 0x0);
    v6 = 0;
    v7 = u128(0x3, 0x2);
    v8 = u128(0x5, 0x4);
    v9 = u128(0x7, 0x6);
    v10 = u128(0x9, 0x8);
    v11 = u128(0xb, 0xa);
    v12 = u128(0xd, 0xc);
    v13 = u128(0xf, 0xe);
    v14 = u128(0x11, 0x10);
    v15 = u128(0x13, 0x12);
    v16 = u128(0x15, 0x14);
    v17 = u128(0x17, 0x16);
    v18 = u128(0x19, 0x18);
    v19 = u128(0x1b, 0x1a);
    v20 = u128(0x1d, 0x1c);
    v21 = u128(0x1f, 0x1e);
    do {
        v22 = trunc128_256(v4) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = v_truncsats32to16x4(v_sgt64x2(v5 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
        v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v2);
        v25 = v_truncsats16to8x8(((uint128_t)v24 << 64) | v24);
        if (((uint8_t)v25 & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 444) = 0;
        }
        if (((uint8_t)(v25 >> 8) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 748) = 0;
        }
        v26 = xor256(v4, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = concat256_128(v7, v5);
        v28 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
        v29 = extract32_256(v_shuffle16x16(v28, v28, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v30 = v_truncsats32to16x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v30 << 64) | v30) >> 16) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 1052) = 0;
        }
        v31 = v_truncsats32to16x4(extract128_256(v28, 128));
        v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 24) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 1356) = 0;
        }
        v33 = v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
        v34 = v_truncsats32to16x4(v33);
        v35 = zext256_128((((uint128_t)v34 << 64) | v34) ^ v2);
        v36 = v_truncsats32to16x8(v4);
        v37 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v35, v35, 1, 1, 1, 1)));
        v38 = extract16_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 1660) = 0;
        }
        v39 = zext256_128(v_shuffle16x8(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v40 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v39, v39, 1, 1, 1, 1)));
        v41 = extract32_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v41, v41, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 1964) = 0;
        }
        v42 = concat256_128(v9, v8);
        v43 = v_sgt64x4(xor256(v42, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
        v44 = concat256_128(v_truncsats32to16x8(v43), v36);
        v45 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 48) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 2268) = 0;
        }
        v46 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v43, v43, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 56) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 2572) = 0;
        }
        v47 = v_truncsats32to16x4(v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
        v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v2);
        v49 = ((uint128_t)v48 << 64) | v48;
        v50 = v_truncsats16to8x16(v4);
        v51 = concat256_128(v50, v_truncsats16to8x16(v_zext16to32x8(v49)));
        if ((extract8_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 2876) = 0;
        }
        v52 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v49), zext256_128(v49), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 3180) = 0;
        }
        v53 = concat256_128(v11, v10);
        v54 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
        v55 = extract32_256(v_shuffle16x16(v54, v54, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v56 = v_truncsats32to16x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0) ^ v2);
        v57 = zext256_128(((uint128_t)v56 << 64) | v56);
        v58 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 3484) = 0;
        }
        v59 = v_truncsats32to16x4(extract128_256(v54, 128));
        v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v2);
        v61 = zext256_128(((uint128_t)v60 << 64) | v60);
        v62 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v61, v61, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 3788) = 0;
        }
        v63 = v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
        v64 = v_truncsats32to16x4(v63);
        v65 = zext256_128((((uint128_t)v64 << 64) | v64) ^ v2);
        v66 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v65, v65, 1, 1, 1, 1)), v36);
        v67 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 4092) = 0;
        }
        v68 = zext256_128(v_shuffle16x8(v63, v63, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v69 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v68, v68, 1, 1, 1, 1)), v36);
        v70 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 4396) = 0;
        }
        v71 = concat256_128(v13, v12);
        v72 = v_sgt64x4(xor256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
        v73 = concat256_128(v_truncsats32to16x8(v72), v36);
        v74 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v36);
        v75 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v74, v74, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 4700) = 0;
        }
        v76 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v72, v72, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v36);
        v77 = concat256_128(v50, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 5004) = 0;
        }
        v78 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
        v79 = v_truncsats32to16x4((((uint128_t)v78 << 64) | v78) ^ v2);
        v80 = v_truncsats16to8x8(((uint128_t)v79 << 64) | v79);
        if (((uint8_t)v80 & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 5308) = 0;
        }
        if (((uint8_t)(v80 >> 8) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 5612) = 0;
        }
        v81 = concat256_128(v15, v14);
        v82 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
        v83 = extract32_256(v_shuffle16x16(v82, v82, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v84 = v_truncsats32to16x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v84 << 64) | v84) >> 16) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 5916) = 0;
        }
        v85 = v_truncsats32to16x4(extract128_256(v82, 128));
        v86 = v_truncsats32to16x4((((uint128_t)v85 << 64) | v85) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 24) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 6220) = 0;
        }
        v87 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
        v88 = v_truncsats32to16x4(v87);
        v89 = zext256_128((((uint128_t)v88 << 64) | v88) ^ v2);
        v90 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v89, v89, 1, 1, 1, 1)));
        v91 = extract16_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 6524) = 0;
        }
        v92 = zext256_128(v_shuffle16x8(v87, v87, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v93 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
        v94 = extract32_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 6828) = 0;
        }
        v95 = concat256_128(v17, v16);
        v96 = v_sgt64x4(xor256(v95, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
        v97 = concat256_128(v_truncsats32to16x8(v96), v36);
        v98 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v98 << 64) | v98) >> 48) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 7132) = 0;
        }
        v99 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v96, v96, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 56) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 7436) = 0;
        }
        v100 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v22));
        v101 = v_truncsats32to16x4((((uint128_t)v100 << 64) | v100) ^ v2);
        v102 = ((uint128_t)v101 << 64) | v101;
        v103 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v102)), v50);
        if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 7740) = 0;
        }
        v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v102), zext256_128(v102), 1, 1, 1, 1)), v50);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 8044) = 0;
        }
        v105 = concat256_128(v19, v18);
        v106 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
        v107 = extract32_256(v_shuffle16x16(v106, v106, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v108 = v_truncsats32to16x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0) ^ v2);
        v109 = zext256_128(((uint128_t)v108 << 64) | v108);
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 1, 1, 1, 1)), v50);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 8348) = 0;
        }
        v111 = v_truncsats32to16x4(extract128_256(v106, 128));
        v112 = v_truncsats32to16x4((((uint128_t)v111 << 64) | v111) ^ v2);
        v113 = zext256_128(((uint128_t)v112 << 64) | v112);
        v114 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v113, v113, 1, 1, 1, 1)), v50);
        if ((extract8_256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 8652) = 0;
        }
        v115 = v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
        v116 = v_truncsats32to16x4(v115);
        v117 = zext256_128((((uint128_t)v116 << 64) | v116) ^ v2);
        v118 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v117, v117, 1, 1, 1, 1)), v36);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v50);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 8956) = 0;
        }
        v120 = zext256_128(v_shuffle16x8(v115, v115, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v121 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v120, v120, 1, 1, 1, 1)), v36);
        v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 0, 2, 1, 3)), v50);
        if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 9260) = 0;
        }
        v123 = concat256_128(v21, v20);
        v124 = v_sgt64x4(xor256(v123, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26);
        v125 = concat256_128(v_truncsats32to16x8(v124), v36);
        v126 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v36);
        v127 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v126, v126, 0, 2, 1, 3)), v50);
        if ((extract8_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 9564) = 0;
        }
        v128 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v124, v124, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v36);
        v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 0, 2, 1, 3)), v50);
        if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)((void *)a1 + v6 + 9868) = 0;
        }
        v130 = v_add64x4(v27, v256(0x20, 0x20, 0x20, 0x20));
        v131 = v_add64x4(v42, v256(0x20, 0x20, 0x20, 0x20));
        v132 = v_add64x4(v53, v256(0x20, 0x20, 0x20, 0x20));
        v133 = v_add64x4(v71, v256(0x20, 0x20, 0x20, 0x20));
        v134 = v_add64x4(v81, v256(0x20, 0x20, 0x20, 0x20));
        v135 = v_add64x4(v95, v256(0x20, 0x20, 0x20, 0x20));
        v136 = v_add64x4(v105, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v123, v256(0x20, 0x20, 0x20, 0x20));
        v6 = v6 + 9728;
        v5 = trunc128_256(v130);
        v7 = extract128_256(v130, 128);
        v8 = trunc128_256(v131);
        v9 = extract128_256(v131, 128);
        v10 = trunc128_256(v132);
        v11 = extract128_256(v132, 128);
        v12 = trunc128_256(v133);
        v13 = extract128_256(v133, 128);
        v14 = trunc128_256(v134);
        v15 = extract128_256(v134, 128);
        v16 = trunc128_256(v135);
        v17 = extract128_256(v135, 128);
        v18 = trunc128_256(v136);
        v19 = extract128_256(v136, 128);
        v20 = trunc128_256(v137);
        v21 = extract128_256(v137, 128);
    } while ((((uint64_t)v1 + 31) >> 5) * 9728 != v6);
    sub_1454bd4d0(a1); return;
}
