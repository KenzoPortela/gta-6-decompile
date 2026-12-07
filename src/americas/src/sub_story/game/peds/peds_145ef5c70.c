#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef5c70.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"

void sub_145ef5c70(void)
{
    uint128_t xmm10;
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v26, v30, v36,
        v38, v39, v42, v52, v53, v58, v66, v73, v91, v95, v101, v102, v105, v115, v120, v128, v134;
    uint64_t v4, v19, v20, v21, v27, v28, v29, v33, v45, v47, v50, v51, v59, v62, v63, v69, v86, v87,
        v88, v92, v93, v94, v98, v108, v110, v113, v114, v121, v124, v125, v130;
    v256_t v22, v23, v24, v25, v31, v32, v34, v35, v37, v40, v41, v43, v44, v46, v48, v49, v54, v55, v56,
        v57, v60, v61, v64, v65, v67, v68, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v89, v90, v96, v97, v99, v100, v103, v104, v106, v107, v109, v111, v112, v116,
        v117, v118, v119, v122, v123, v126, v127, v129, v131, v132, v133, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152;

    v1 = v_eq32x4(xmm10, xmm10);
    *(uint32_u *)&g_14aaf4628 = 256;
    v2 = u128(0x1, 0x0);
    v3 = u128(0x3, 0x2);
    v4 = 0;
    v5 = u128(0x5, 0x4);
    v6 = u128(0x7, 0x6);
    v7 = u128(0x1d, 0x1c);
    v8 = u128(0x1f, 0x1e);
    v9 = u128(0x9, 0x8);
    v10 = u128(0xb, 0xa);
    v11 = u128(0xd, 0xc);
    v12 = u128(0xf, 0xe);
    v13 = u128(0x11, 0x10);
    v14 = u128(0x13, 0x12);
    v15 = u128(0x15, 0x14);
    v16 = u128(0x17, 0x16);
    v17 = u128(0x19, 0x18);
    v18 = u128(0x1b, 0x1a);
    do {
        v19 = v_truncsats32to16x4(v_sgt64x2(v2 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000007e, 0x800000000000007e)));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v1);
        v21 = v_truncsats16to8x8(((uint128_t)v20 << 64) | v20);
        v22 = concat256_128(v3, v2);
        v23 = v_sub64x4(v22, *(v256_u *)&g_145fc7000);
        if (((uint8_t)v21 & 1) != 0) {
            *(uint8_t *)(g_14aaf462c + v4) = trunc8_256(v23);
        }
        if (__builtin_expect(!!(((uint8_t)(v21 >> 8) & 1) != 0), 0)) {
            *(uint8_t *)(g_14aaf462d + v4) = extract8_256(v23, 64);
        }
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = v_slt64x4(v24, v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f));
        v26 = extract32_256(v_shuffle16x16(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v27 = v_truncsats32to16x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 16) & 1) != 0) {
            *(uint8_t *)(g_14aaf462e + v4) = extract8_256(v23, 128);
        }
        v28 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v24, v256(0x800000000000007e, 0x800000000000007e, 0x800000000000007e, 0x800000000000007e)), 128));
        v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v29 << 64) | v29) >> 24) & 1) != 0) {
            *(uint8_t *)(g_14aaf462f + v4) = extract8_256(v23, 192);
        }
        v30 = v5 ^ u128(0x8000000000000000, 0x8000000000000000);
        v31 = concat256_128(v6, v5);
        v32 = v_sub64x4(v31, *(v256_u *)&g_145fc7000);
        v33 = v_truncsats32to16x4(v_sgt64x2(v30, u128(0x800000000000007e, 0x800000000000007e)));
        v34 = zext256_128((((uint128_t)v33 << 64) | v33) ^ v1);
        v35 = concat256_128(v8, v7);
        v36 = v_truncsats32to16x8(v35);
        v37 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v34, v34, 1, 1, 1, 1)));
        v38 = extract16_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(g_14aaf4630 + v4) = trunc8_256(v32);
        }
        v39 = v_slt64x2(v30, u128(0x800000000000007f, 0x800000000000007f));
        v40 = zext256_128(v_shuffle16x8(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6));
        v41 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
        v42 = extract32_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(g_14aaf4631 + v4) = extract8_256(v32, 64);
        }
        v43 = xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v43, v256(0x800000000000007e, 0x800000000000007e, 0x800000000000007e, 0x800000000000007e))), v36);
        v45 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v45 << 64) | v45) >> 48) & 1) != 0) {
            *(uint8_t *)(g_14aaf4632 + v4) = extract8_256(v32, 128);
        }
        v46 = v_slt64x4(v43, v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f));
        v47 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 56) & 1) != 0) {
            *(uint8_t *)(g_14aaf4633 + v4) = extract8_256(v32, 192);
        }
        v48 = concat256_128(v10, v9);
        v49 = v_sub64x4(v48, *(v256_u *)&g_145fc7000);
        v50 = v_truncsats32to16x4(v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000007e, 0x800000000000007e)));
        v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v1);
        v52 = ((uint128_t)v51 << 64) | v51;
        v53 = v_truncsats16to8x16(v35);
        v54 = concat256_128(v53, v_truncsats16to8x16(v_zext16to32x8(v52)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(g_14aaf4634 + v4) = trunc8_256(v49);
        }
        v55 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v52), zext256_128(v52), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(g_14aaf4635 + v4) = extract8_256(v49, 64);
        }
        v56 = xor256(v48, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v57 = v_slt64x4(v56, v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f));
        v58 = extract32_256(v_shuffle16x16(v57, v57, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v59 = v_truncsats32to16x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0));
        v60 = zext256_128(((uint128_t)v59 << 64) | v59);
        v61 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(g_14aaf4636 + v4) = extract8_256(v49, 128);
        }
        v62 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v56, v256(0x800000000000007e, 0x800000000000007e, 0x800000000000007e, 0x800000000000007e)), 128));
        v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v1);
        v64 = zext256_128(((uint128_t)v63 << 64) | v63);
        v65 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(g_14aaf4637 + v4) = extract8_256(v49, 192);
        }
        v66 = v11 ^ u128(0x8000000000000000, 0x8000000000000000);
        v67 = concat256_128(v12, v11);
        v68 = v_sub64x4(v67, *(v256_u *)&g_145fc7000);
        v69 = v_truncsats32to16x4(v_sgt64x2(v66, u128(0x800000000000007e, 0x800000000000007e)));
        v70 = zext256_128((((uint128_t)v69 << 64) | v69) ^ v1);
        v71 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v70, v70, 1, 1, 1, 1)), v36);
        v72 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(g_14aaf4638 + v4) = trunc8_256(v68);
        }
        v73 = v_slt64x2(v66, u128(0x800000000000007f, 0x800000000000007f));
        v74 = zext256_128(v_shuffle16x8(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6));
        v75 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v74, v74, 1, 1, 1, 1)), v36);
        v76 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v75, v75, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(g_14aaf4639 + v4) = extract8_256(v68, 64);
        }
        v77 = xor256(v67, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v78 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v77, v256(0x800000000000007e, 0x800000000000007e, 0x800000000000007e, 0x800000000000007e))), v36);
        v79 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v36);
        v80 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v79, v79, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(g_14aaf463a + v4) = extract8_256(v68, 128);
        }
        v81 = v_slt64x4(v77, v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f));
        v82 = concat256_128(v_truncsats32to16x8(v_shuffle16x16(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14)), v36);
        v83 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v82, v82, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(g_14aaf463b + v4) = extract8_256(v68, 192);
        }
        v84 = concat256_128(v14, v13);
        v85 = v_sub64x4(v84, *(v256_u *)&g_145fc7000);
        v86 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000007e, 0x800000000000007e)));
        v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v1);
        v88 = v_truncsats16to8x8(((uint128_t)v87 << 64) | v87);
        if (((uint8_t)v88 & 1) != 0) {
            *(uint8_t *)(g_14aaf463c + v4) = trunc8_256(v85);
        }
        if (((uint8_t)(v88 >> 8) & 1) != 0) {
            *(uint8_t *)(g_14aaf463d + v4) = extract8_256(v85, 64);
        }
        v89 = xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v90 = v_slt64x4(v89, v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f));
        v91 = extract32_256(v_shuffle16x16(v90, v90, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v92 = v_truncsats32to16x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v92 << 64) | v92) >> 16) & 1) != 0) {
            *(uint8_t *)(g_14aaf463e + v4) = extract8_256(v85, 128);
        }
        v93 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v89, v256(0x800000000000007e, 0x800000000000007e, 0x800000000000007e, 0x800000000000007e)), 128));
        v94 = v_truncsats32to16x4((((uint128_t)v93 << 64) | v93) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v94 << 64) | v94) >> 24) & 1) != 0) {
            *(uint8_t *)(g_14aaf463f + v4) = extract8_256(v85, 192);
        }
        v95 = v15 ^ u128(0x8000000000000000, 0x8000000000000000);
        v96 = concat256_128(v16, v15);
        v97 = v_sub64x4(v96, *(v256_u *)&g_145fc7000);
        v98 = v_truncsats32to16x4(v_sgt64x2(v95, u128(0x800000000000007e, 0x800000000000007e)));
        v99 = zext256_128((((uint128_t)v98 << 64) | v98) ^ v1);
        v100 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v99, v99, 1, 1, 1, 1)));
        v101 = extract16_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v101, v101, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(g_14aaf4640 + v4) = trunc8_256(v97);
        }
        v102 = v_slt64x2(v95, u128(0x800000000000007f, 0x800000000000007f));
        v103 = zext256_128(v_shuffle16x8(v102, v102, 0, 1, 2, 3, 4, 5, 4, 6));
        v104 = concat256_128(v36, v_truncsats32to16x8(v_shuffle64x4(v103, v103, 1, 1, 1, 1)));
        v105 = extract32_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v105, v105, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(g_14aaf4641 + v4) = extract8_256(v97, 64);
        }
        v106 = xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v107 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v106, v256(0x800000000000007e, 0x800000000000007e, 0x800000000000007e, 0x800000000000007e))), v36);
        v108 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 128) ^ v1);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v108 << 64) | v108) >> 48) & 1) != 0) {
            *(uint8_t *)(g_14aaf4642 + v4) = extract8_256(v97, 128);
        }
        v109 = v_slt64x4(v106, v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f));
        v110 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v109, v109, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v110 << 64) | v110) >> 56) & 1) != 0) {
            *(uint8_t *)(g_14aaf4643 + v4) = extract8_256(v97, 192);
        }
        v111 = concat256_128(v18, v17);
        v112 = v_sub64x4(v111, *(v256_u *)&g_145fc7000);
        v113 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x800000000000007e, 0x800000000000007e)));
        v114 = v_truncsats32to16x4((((uint128_t)v113 << 64) | v113) ^ v1);
        v115 = ((uint128_t)v114 << 64) | v114;
        v116 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v115)), v53);
        if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(g_14aaf4644 + v4) = trunc8_256(v112);
        }
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v115), zext256_128(v115), 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(g_14aaf4645 + v4) = extract8_256(v112, 64);
        }
        v118 = xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v119 = v_slt64x4(v118, v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f));
        v120 = extract32_256(v_shuffle16x16(v119, v119, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v121 = v_truncsats32to16x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0));
        v122 = zext256_128(((uint128_t)v121 << 64) | v121);
        v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(g_14aaf4646 + v4) = extract8_256(v112, 128);
        }
        v124 = v_truncsats32to16x4(extract128_256(v_sgt64x4(v118, v256(0x800000000000007e, 0x800000000000007e, 0x800000000000007e, 0x800000000000007e)), 128));
        v125 = v_truncsats32to16x4((((uint128_t)v124 << 64) | v124) ^ v1);
        v126 = zext256_128(((uint128_t)v125 << 64) | v125);
        v127 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v126, v126, 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(g_14aaf4647 + v4) = extract8_256(v112, 192);
        }
        v128 = v7 ^ u128(0x8000000000000000, 0x8000000000000000);
        v129 = v_sub64x4(v35, *(v256_u *)&g_145fc7000);
        v130 = v_truncsats32to16x4(v_sgt64x2(v128, u128(0x800000000000007e, 0x800000000000007e)));
        v131 = zext256_128((((uint128_t)v130 << 64) | v130) ^ v1);
        v132 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v131, v131, 1, 1, 1, 1)), v36);
        v133 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v132, v132, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(g_14aaf4648 + v4) = trunc8_256(v129);
        }
        v134 = v_slt64x2(v128, u128(0x800000000000007f, 0x800000000000007f));
        v135 = zext256_128(v_shuffle16x8(v134, v134, 0, 1, 2, 3, 4, 5, 4, 6));
        v136 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v135, v135, 1, 1, 1, 1)), v36);
        v137 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v136, v136, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(g_14aaf4649 + v4) = extract8_256(v129, 64);
        }
        v138 = xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v139 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v138, v256(0x800000000000007e, 0x800000000000007e, 0x800000000000007e, 0x800000000000007e))), v36);
        v140 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v139, v139, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v36);
        v141 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v140, v140, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v141, v141, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(g_14aaf464a + v4) = extract8_256(v129, 128);
        }
        v142 = v_slt64x4(v138, v256(0x800000000000007f, 0x800000000000007f, 0x800000000000007f, 0x800000000000007f));
        v143 = concat256_128(v_truncsats32to16x8(v_shuffle16x16(v142, v142, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14)), v36);
        v144 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v143, v143, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v144, v144, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(g_14aaf464b + v4) = extract8_256(v129, 192);
        }
        v145 = v_add64x4(v22, v256(0x20, 0x20, 0x20, 0x20));
        v146 = v_add64x4(v31, v256(0x20, 0x20, 0x20, 0x20));
        v147 = v_add64x4(v48, v256(0x20, 0x20, 0x20, 0x20));
        v148 = v_add64x4(v67, v256(0x20, 0x20, 0x20, 0x20));
        v149 = v_add64x4(v84, v256(0x20, 0x20, 0x20, 0x20));
        v150 = v_add64x4(v96, v256(0x20, 0x20, 0x20, 0x20));
        v151 = v_add64x4(v111, v256(0x20, 0x20, 0x20, 0x20));
        v152 = v_add64x4(v35, v256(0x20, 0x20, 0x20, 0x20));
        v2 = trunc128_256(v145);
        v3 = extract128_256(v145, 128);
        v4 = v4 + 32;
        v5 = trunc128_256(v146);
        v6 = extract128_256(v146, 128);
        v7 = trunc128_256(v152);
        v8 = extract128_256(v152, 128);
        v9 = trunc128_256(v147);
        v10 = extract128_256(v147, 128);
        v11 = trunc128_256(v148);
        v12 = extract128_256(v148, 128);
        v13 = trunc128_256(v149);
        v14 = extract128_256(v149, 128);
        v15 = trunc128_256(v150);
        v16 = extract128_256(v150, 128);
        v17 = trunc128_256(v151);
        v18 = extract128_256(v151, 128);
    } while (v4 != 128);
    *(uint8_t *)&g_14aaf46ab = 255;
    return;
}
