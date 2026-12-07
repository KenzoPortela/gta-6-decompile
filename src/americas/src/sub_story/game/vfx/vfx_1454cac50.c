#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cac50.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/scene/scene_140ec2b90.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb640.h"

void sub_1454cac50(struct s_1454cac50_0 *a1)
{
    uint128_t xmm10;
    uint32_t v1, v145, v151;
    void *v2, *v147;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v31,
        v35, v38, v40, v43, v51, v52, v57, v65, v85, v89, v93, v96, v104, v109, v117;
    uint64_t v4, v8, v25, v26, v27, v32, v33, v34, v36, v47, v48, v49, v50, v58, v61, v62, v66, v80, v81,
        v82, v86, v87, v88, v90, v100, v101, v102, v103, v110, v113, v114, v118, v143, v144, v146, v148,
        v149, v150;
    v256_t v5, v6, v28, v29, v30, v37, v39, v41, v42, v44, v45, v46, v53, v54, v55, v56, v59, v60, v63,
        v64, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v83, v84, v91, v92, v94,
        v95, v97, v98, v99, v105, v106, v107, v108, v111, v112, v115, v116, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139;
    struct s_1454cac50_32 *v140;
    struct s_1454cac50_33 *v141;
    int32_t v142;
    uint8_t local_118[45];

    v1 = a1->f0x5a8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x300_64;
        v3 = v_eq32x4(xmm10, xmm10);
        v4 = ((uint64_t)v1 + 31) >> 5 << 12;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = v_shuffle64x4(v5, v5, 0, 0, 0, 0);
        v7 = u128(0x1, 0x0);
        v8 = 0;
        v9 = u128(0x3, 0x2);
        v10 = u128(0x5, 0x4);
        v11 = u128(0x7, 0x6);
        v12 = u128(0x9, 0x8);
        v13 = u128(0xb, 0xa);
        v14 = u128(0xd, 0xc);
        v15 = u128(0xf, 0xe);
        v16 = u128(0x11, 0x10);
        v17 = u128(0x13, 0x12);
        v18 = u128(0x15, 0x14);
        v19 = u128(0x17, 0x16);
        v20 = u128(0x19, 0x18);
        v21 = u128(0x1b, 0x1a);
        v22 = u128(0x1d, 0x1c);
        v23 = u128(0x1f, 0x1e);
        do {
            v24 = trunc128_256(v6) ^ u128(0x8000000000000000, 0x8000000000000000);
            v25 = v_truncsats32to16x4(v_sgt64x2(v7 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v3);
            v27 = v_truncsats16to8x8(((uint128_t)v26 << 64) | v26);
            if (((uint8_t)v27 & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 100) = 255;
            }
            if (((uint8_t)(v27 >> 8) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 228) = 255;
            }
            v28 = xor256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v29 = concat256_128(v9, v7);
            v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v31 = extract32_256(v_shuffle16x16(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v32 = v_truncsats32to16x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v32 << 64) | v32) >> 16) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 356) = 255;
            }
            v33 = v_truncsats32to16x4(extract128_256(v30, 128));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 24) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 484) = 255;
            }
            v35 = v_sgt64x2(v10 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
            v36 = v_truncsats32to16x4(v35);
            v37 = zext256_128((((uint128_t)v36 << 64) | v36) ^ v3);
            v38 = v_truncsats32to16x8(v6);
            v39 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
            v40 = extract16_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 612) = 255;
            }
            v41 = zext256_128(v_shuffle16x8(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v42 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v41, v41, 1, 1, 1, 1)));
            v43 = extract32_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 740) = 255;
            }
            v44 = concat256_128(v11, v10);
            v45 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v46 = concat256_128(v_truncsats32to16x8(v45), v38);
            v47 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 48) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 868) = 255;
            }
            v48 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v45, v45, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 56) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 996) = 255;
            }
            v49 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v50 = v_truncsats32to16x4((((uint128_t)v49 << 64) | v49) ^ v3);
            v51 = ((uint128_t)v50 << 64) | v50;
            v52 = v_truncsats16to8x16(v6);
            v53 = concat256_128(v52, v_truncsats16to8x16(v_zext16to32x8(v51)));
            if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 1124) = 255;
            }
            v54 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 1252) = 255;
            }
            v55 = concat256_128(v13, v12);
            v56 = v_sgt64x4(xor256(v55, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v57 = extract32_256(v_shuffle16x16(v56, v56, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v58 = v_truncsats32to16x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0) ^ v3);
            v59 = zext256_128(((uint128_t)v58 << 64) | v58);
            v60 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v59, v59, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 1380) = 255;
            }
            v61 = v_truncsats32to16x4(extract128_256(v56, 128));
            v62 = v_truncsats32to16x4((((uint128_t)v61 << 64) | v61) ^ v3);
            v63 = zext256_128(((uint128_t)v62 << 64) | v62);
            v64 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 1508) = 255;
            }
            v65 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
            v66 = v_truncsats32to16x4(v65);
            v67 = zext256_128((((uint128_t)v66 << 64) | v66) ^ v3);
            v68 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v67, v67, 1, 1, 1, 1)), v38);
            v69 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 1636) = 255;
            }
            v70 = zext256_128(v_shuffle16x8(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v71 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v70, v70, 1, 1, 1, 1)), v38);
            v72 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 1764) = 255;
            }
            v73 = concat256_128(v15, v14);
            v74 = v_sgt64x4(xor256(v73, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v75 = concat256_128(v_truncsats32to16x8(v74), v38);
            v76 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v38);
            v77 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 1892) = 255;
            }
            v78 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v74, v74, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v38);
            v79 = concat256_128(v52, v_truncsats16to8x16(v_shuffle64x4(v78, v78, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 2020) = 255;
            }
            v80 = v_truncsats32to16x4(v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v81 = v_truncsats32to16x4((((uint128_t)v80 << 64) | v80) ^ v3);
            v82 = v_truncsats16to8x8(((uint128_t)v81 << 64) | v81);
            if (((uint8_t)v82 & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 2148) = 255;
            }
            if (((uint8_t)(v82 >> 8) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 2276) = 255;
            }
            v83 = concat256_128(v17, v16);
            v84 = v_sgt64x4(xor256(v83, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v85 = extract32_256(v_shuffle16x16(v84, v84, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v86 = v_truncsats32to16x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 16) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 2404) = 255;
            }
            v87 = v_truncsats32to16x4(extract128_256(v84, 128));
            v88 = v_truncsats32to16x4((((uint128_t)v87 << 64) | v87) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 24) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 2532) = 255;
            }
            v89 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
            v90 = v_truncsats32to16x4(v89);
            v91 = zext256_128((((uint128_t)v90 << 64) | v90) ^ v3);
            v92 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v91, v91, 1, 1, 1, 1)));
            v93 = extract16_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 2660) = 255;
            }
            v94 = zext256_128(v_shuffle16x8(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v95 = concat256_128(v38, v_truncsats32to16x8(v_shuffle64x4(v94, v94, 1, 1, 1, 1)));
            v96 = extract32_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 2788) = 255;
            }
            v97 = concat256_128(v19, v18);
            v98 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v99 = concat256_128(v_truncsats32to16x8(v98), v38);
            v100 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 48) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 2916) = 255;
            }
            v101 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v98, v98, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 56) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 3044) = 255;
            }
            v102 = v_truncsats32to16x4(v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v24));
            v103 = v_truncsats32to16x4((((uint128_t)v102 << 64) | v102) ^ v3);
            v104 = ((uint128_t)v103 << 64) | v103;
            v105 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v104)), v52);
            if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 3172) = 255;
            }
            v106 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v104), zext256_128(v104), 1, 1, 1, 1)), v52);
            if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 3300) = 255;
            }
            v107 = concat256_128(v21, v20);
            v108 = v_sgt64x4(xor256(v107, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v109 = extract32_256(v_shuffle16x16(v108, v108, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v110 = v_truncsats32to16x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0) ^ v3);
            v111 = zext256_128(((uint128_t)v110 << 64) | v110);
            v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v52);
            if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 3428) = 255;
            }
            v113 = v_truncsats32to16x4(extract128_256(v108, 128));
            v114 = v_truncsats32to16x4((((uint128_t)v113 << 64) | v113) ^ v3);
            v115 = zext256_128(((uint128_t)v114 << 64) | v114);
            v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), v52);
            if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 3556) = 255;
            }
            v117 = v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v24);
            v118 = v_truncsats32to16x4(v117);
            v119 = zext256_128((((uint128_t)v118 << 64) | v118) ^ v3);
            v120 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v119, v119, 1, 1, 1, 1)), v38);
            v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 0, 2, 1, 3)), v52);
            if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 3684) = 255;
            }
            v122 = zext256_128(v_shuffle16x8(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
            v123 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v122, v122, 1, 1, 1, 1)), v38);
            v124 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v123, v123, 0, 2, 1, 3)), v52);
            if ((extract8_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 3812) = 255;
            }
            v125 = concat256_128(v23, v22);
            v126 = v_sgt64x4(xor256(v125, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28);
            v127 = concat256_128(v_truncsats32to16x8(v126), v38);
            v128 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v38);
            v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 0, 2, 1, 3)), v52);
            if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 3940) = 255;
            }
            v130 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v126, v126, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v38);
            v131 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v130, v130, 0, 2, 1, 3)), v52);
            if ((extract8_256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(v2 + v8 + 4068) = 255;
            }
            v132 = v_add64x4(v29, v256(0x20, 0x20, 0x20, 0x20));
            v133 = v_add64x4(v44, v256(0x20, 0x20, 0x20, 0x20));
            v134 = v_add64x4(v55, v256(0x20, 0x20, 0x20, 0x20));
            v135 = v_add64x4(v73, v256(0x20, 0x20, 0x20, 0x20));
            v136 = v_add64x4(v83, v256(0x20, 0x20, 0x20, 0x20));
            v137 = v_add64x4(v97, v256(0x20, 0x20, 0x20, 0x20));
            v138 = v_add64x4(v107, v256(0x20, 0x20, 0x20, 0x20));
            v139 = v_add64x4(v125, v256(0x20, 0x20, 0x20, 0x20));
            v8 = v8 + 4096;
            v7 = trunc128_256(v132);
            v9 = extract128_256(v132, 128);
            v10 = trunc128_256(v133);
            v11 = extract128_256(v133, 128);
            v12 = trunc128_256(v134);
            v13 = extract128_256(v134, 128);
            v14 = trunc128_256(v135);
            v15 = extract128_256(v135, 128);
            v16 = trunc128_256(v136);
            v17 = extract128_256(v136, 128);
            v18 = trunc128_256(v137);
            v19 = extract128_256(v137, 128);
            v20 = trunc128_256(v138);
            v21 = extract128_256(v138, 128);
            v22 = trunc128_256(v139);
            v23 = extract128_256(v139, 128);
        } while (v4 != v8);
    }
    v140 = (struct s_1454cac50_32 *)sub_1454cb640(a1);
    v141 = (struct s_1454cac50_33 *)VCALL(a1, 36)(a1);
    if (((v140 == NULL) | (v141 == NULL)) != 0) {
        return;
    }
    *(uint8_t *)&local_118[44] = 255;
    *(uint32_u *)&local_118[40] = 0xffffffff;
    v142 = v141->f0x1c_32;
    if (v142 < 1) {
        return;
    }
    v143 = 0;
    v144 = 11;
    do {
        if (v143 >= (uint64_t)v142) goto continue_1454cb55a;
        v145 = ((uint32_t)*(uint8_t *)(v141->f0x10_64 + v144) >> 4) & 7;
        if (v145 == 5) goto continue_1454cb55a;
        if ((uint8_t)sub_140ec2b90(v140->f0x124_32, v140->f0x128_64, (uint32_t)v143) == 0) goto continue_1454cb55a;
        v146 = (uint64_t)local_118 + v145 + 40;
        if (*(uint8_t *)v146 == 255) {
            *(uint8_t *)v146 = v143;
        }
    continue_1454cb55a:
        v143 = v143 + 1;
        v144 = v144 + 16;
    } while ((uint64_t)v142 != v143);
    v147 = (void *)a1->f0x300_64;
    v148 = (int64_t)v142 << 4;
    v149 = 0;
    v150 = 0;
    do {
        if (v149 >= (uint64_t)v142) goto continue_1454cb5c3;
        v151 = ((uint32_t)*(uint8_t *)(v141->f0x10_64 + v150 + 11) >> 4) & 7;
        if (v151 != 5) {
            *(uint8_t *)(v147 + (v150 << 3) + 100) = *(uint8_t *)(local_118 + v151 + 40);
        }
    continue_1454cb5c3:
        v150 = v150 + 16;
        v149 = v149 + 1;
    } while (v148 != v150);
    return;
}
