#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14523bd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"

void sub_14523bd00(struct class_14646e990 *a1, struct s_14523c810_1 *a2, struct s_14523c810_0 *a3)
{
    uint128_t xmm10;
    void *v1, *v3, *v142, *v145;
    uint32_t v2, v141;
    uint128_t v4, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v32, v36, v39, v41, v44, v52, v53, v58, v66, v86, v90, v94, v97, v105, v110, v118;
    uint64_t v5, v9, v26, v27, v28, v33, v34, v35, v37, v48, v49, v50, v51, v59, v62, v63, v67, v81, v82,
        v83, v87, v88, v89, v91, v101, v102, v103, v104, v111, v114, v115, v119, v143, v144;
    v256_t v6, v7, v29, v30, v31, v38, v40, v42, v43, v45, v46, v47, v54, v55, v56, v57, v60, v61, v64,
        v65, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84, v85, v92, v93, v95,
        v96, v98, v99, v100, v106, v107, v108, v109, v112, v113, v116, v117, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140;

    *(v256_u *)((void *)a1 + 2208) = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 2176;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    if (a3 == NULL) {
        v2 = a1->f0x5a8_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a1->f0x300_64;
        v4 = v_eq32x4(xmm10, xmm10);
        v5 = ((uint64_t)v2 + 31) >> 5 << 12;
        v6 = zext256_64((uint64_t)v2 - 1);
        v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
        v8 = u128(0x1, 0x0);
        v9 = 0;
        v10 = u128(0x3, 0x2);
        v11 = u128(0x5, 0x4);
        v12 = u128(0x7, 0x6);
        v13 = u128(0x9, 0x8);
        v14 = u128(0xb, 0xa);
        v15 = u128(0xd, 0xc);
        v16 = u128(0xf, 0xe);
        v17 = u128(0x11, 0x10);
        v18 = u128(0x13, 0x12);
        v19 = u128(0x15, 0x14);
        v20 = u128(0x17, 0x16);
        v21 = u128(0x19, 0x18);
        v22 = u128(0x1b, 0x1a);
        v23 = u128(0x1d, 0x1c);
        v24 = u128(0x1f, 0x1e);
        do {
            v25 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
            v26 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v4);
            v28 = v_truncsats16to8x8(((uint128_t)v27 << 64) | v27);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 99) = 0;
            }
            if (((uint8_t)(v28 >> 8) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 227) = 0;
            }
            v29 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = concat256_128(v10, v8);
            v31 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v32 = extract32_256(v_shuffle16x16(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v33 = v_truncsats32to16x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0) ^ v4);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 16) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 355) = 0;
            }
            v34 = v_truncsats32to16x4(extract128_256(v31, 128));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v4);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 24) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 483) = 0;
            }
            v36 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
            v37 = v_truncsats32to16x4(v36);
            v38 = zext256_128((((uint128_t)v37 << 64) | v37) ^ v4);
            v39 = v_truncsats32to16x8(v7);
            v40 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
            v41 = extract16_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 611) = 0;
            }
            v42 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6) ^ v4);
            v43 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
            v44 = extract32_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 739) = 0;
            }
            v45 = concat256_128(v12, v11);
            v46 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v47 = concat256_128(v_truncsats32to16x8(v46), v39);
            v48 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v4);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 48) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 867) = 0;
            }
            v49 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 995) = 0;
            }
            v50 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v4);
            v52 = ((uint128_t)v51 << 64) | v51;
            v53 = v_truncsats16to8x16(v7);
            v54 = concat256_128(v53, v_truncsats16to8x16(v_zext16to32x8(v52)));
            if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 1123) = 0;
            }
            v55 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v52), zext256_128(v52), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 1251) = 0;
            }
            v56 = concat256_128(v14, v13);
            v57 = v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v58 = extract32_256(v_shuffle16x16(v57, v57, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v59 = v_truncsats32to16x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0) ^ v4);
            v60 = zext256_128(((uint128_t)v59 << 64) | v59);
            v61 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 1379) = 0;
            }
            v62 = v_truncsats32to16x4(extract128_256(v57, 128));
            v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v4);
            v64 = zext256_128(((uint128_t)v63 << 64) | v63);
            v65 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 1507) = 0;
            }
            v66 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
            v67 = v_truncsats32to16x4(v66);
            v68 = zext256_128((((uint128_t)v67 << 64) | v67) ^ v4);
            v69 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v68, v68, 1, 1, 1, 1)), v39);
            v70 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 1635) = 0;
            }
            v71 = zext256_128(v_shuffle16x8(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6) ^ v4);
            v72 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v71, v71, 1, 1, 1, 1)), v39);
            v73 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v72, v72, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 1763) = 0;
            }
            v74 = concat256_128(v16, v15);
            v75 = v_sgt64x4(xor256(v74, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v76 = concat256_128(v_truncsats32to16x8(v75), v39);
            v77 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v39);
            v78 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 1891) = 0;
            }
            v79 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v75, v75, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v39);
            v80 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v79, v79, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 2019) = 0;
            }
            v81 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ v4);
            v83 = v_truncsats16to8x8(((uint128_t)v82 << 64) | v82);
            if (((uint8_t)v83 & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 2147) = 0;
            }
            if (((uint8_t)(v83 >> 8) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 2275) = 0;
            }
            v84 = concat256_128(v18, v17);
            v85 = v_sgt64x4(xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v86 = extract32_256(v_shuffle16x16(v85, v85, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v87 = v_truncsats32to16x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0) ^ v4);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 16) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 2403) = 0;
            }
            v88 = v_truncsats32to16x4(extract128_256(v85, 128));
            v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ v4);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 24) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 2531) = 0;
            }
            v90 = v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
            v91 = v_truncsats32to16x4(v90);
            v92 = zext256_128((((uint128_t)v91 << 64) | v91) ^ v4);
            v93 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
            v94 = extract16_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 2659) = 0;
            }
            v95 = zext256_128(v_shuffle16x8(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6) ^ v4);
            v96 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v95, v95, 1, 1, 1, 1)));
            v97 = extract32_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 2787) = 0;
            }
            v98 = concat256_128(v20, v19);
            v99 = v_sgt64x4(xor256(v98, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v100 = concat256_128(v_truncsats32to16x8(v99), v39);
            v101 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128) ^ v4);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 48) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 2915) = 0;
            }
            v102 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v99, v99, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 56) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 3043) = 0;
            }
            v103 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
            v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v4);
            v105 = ((uint128_t)v104 << 64) | v104;
            v106 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v105)), v53);
            if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 3171) = 0;
            }
            v107 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v105), zext256_128(v105), 1, 1, 1, 1)), v53);
            if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 3299) = 0;
            }
            v108 = concat256_128(v22, v21);
            v109 = v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v110 = extract32_256(v_shuffle16x16(v109, v109, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v111 = v_truncsats32to16x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0) ^ v4);
            v112 = zext256_128(((uint128_t)v111 << 64) | v111);
            v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), v53);
            if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 3427) = 0;
            }
            v114 = v_truncsats32to16x4(extract128_256(v109, 128));
            v115 = v_truncsats32to16x4((((uint128_t)v114 << 64) | v114) ^ v4);
            v116 = zext256_128(((uint128_t)v115 << 64) | v115);
            v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 1, 1, 1, 1)), v53);
            if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 3555) = 0;
            }
            v118 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
            v119 = v_truncsats32to16x4(v118);
            v120 = zext256_128((((uint128_t)v119 << 64) | v119) ^ v4);
            v121 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v120, v120, 1, 1, 1, 1)), v39);
            v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 0, 2, 1, 3)), v53);
            if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 3683) = 0;
            }
            v123 = zext256_128(v_shuffle16x8(v118, v118, 0, 1, 2, 3, 4, 5, 4, 6) ^ v4);
            v124 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v123, v123, 1, 1, 1, 1)), v39);
            v125 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v124, v124, 0, 2, 1, 3)), v53);
            if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 3811) = 0;
            }
            v126 = concat256_128(v24, v23);
            v127 = v_sgt64x4(xor256(v126, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
            v128 = concat256_128(v_truncsats32to16x8(v127), v39);
            v129 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v39);
            v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v53);
            if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 3939) = 0;
            }
            v131 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v39);
            v132 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v131, v131, 0, 2, 1, 3)), v53);
            if ((extract8_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)(v3 + v9 + 4067) = 0;
            }
            v133 = v_add64x4(v30, v256(0x20, 0x20, 0x20, 0x20));
            v134 = v_add64x4(v45, v256(0x20, 0x20, 0x20, 0x20));
            v135 = v_add64x4(v56, v256(0x20, 0x20, 0x20, 0x20));
            v136 = v_add64x4(v74, v256(0x20, 0x20, 0x20, 0x20));
            v137 = v_add64x4(v84, v256(0x20, 0x20, 0x20, 0x20));
            v138 = v_add64x4(v98, v256(0x20, 0x20, 0x20, 0x20));
            v139 = v_add64x4(v108, v256(0x20, 0x20, 0x20, 0x20));
            v140 = v_add64x4(v126, v256(0x20, 0x20, 0x20, 0x20));
            v9 = v9 + 4096;
            v8 = trunc128_256(v133);
            v10 = extract128_256(v133, 128);
            v11 = trunc128_256(v134);
            v12 = extract128_256(v134, 128);
            v13 = trunc128_256(v135);
            v14 = extract128_256(v135, 128);
            v15 = trunc128_256(v136);
            v16 = extract128_256(v136, 128);
            v17 = trunc128_256(v137);
            v18 = extract128_256(v137, 128);
            v19 = trunc128_256(v138);
            v20 = extract128_256(v138, 128);
            v21 = trunc128_256(v139);
            v22 = extract128_256(v139, 128);
            v23 = trunc128_256(v140);
            v24 = extract128_256(v140, 128);
        } while (v5 != v9);
    } else {
        sub_14523c670(a3, v1);
        sub_14523c810(a3, a2);
        v141 = a1->f0x5a8_32;
        if (v141 != 0) {
            v142 = (void *)a1->f0x300_64;
            v143 = (uint64_t)v141 << 7;
            v144 = 0;
            do {
                v145 = v142 + v144;
                *(uint8_t *)(v145 + 99) = *(uint8_t *)(v1 + ((uint32_t)*(uint8_t *)(v145 + 96) << 4) + 12);
                v144 = v144 + 128;
            } while (v143 != v144);
        }
    }
    return;
}

void sub_14523c670(void *a1, struct s_14523c6f0_0 *a2)
{
    sub_14523c690(a2, a1 + 480); return;
}

void sub_14523c690(struct s_14523c6f0_0 *a1, void *a2)
{
    sub_14523c6f0(a1, a2, 0);
    sub_14523c6f0((void *)a1 + 16, a2 + 16, 1);
    sub_14523c6f0((void *)a1 + 32, a2 + 32, 2);
    sub_14523c6f0((void *)a1 + 48, a2 + 48, 3); return;
}

void sub_14523c6f0(struct s_14523c6f0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v8, *v9;
    int32_t v2;
    uint32_t v3;
    uint64_t v4, v6, v7, v10;
    int64_t v5;
    uint128_t v11, v12;
    v256_t v13, v14, v15, v16;

    *(uint128_u *)a1 = 0;
    v1 = a2 + 12;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(g_148fc3178 + ((uint64_t)a3 << 2));
    v3 = v2 / 2 + v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v2;
    a1->f0x0_64 = sub_144e333d0(v3 << 2, 4, 1, 1);
    if (*(int32_u *)v1 < 1) {
        return;
    }
    v4 = (int64_t)v2 << 2;
    v5 = 0;
    v6 = 0;
    do {
        v7 = sub_144daafc0(*(uint32_u *)(a2 + (v5 << 2)));
        v8 = (void *)a1->f0x0_64;
        v9 = v8 + (v6 << 1);
        v10 = v4 + v6 + (uint64_t)v8;
        if (v7 == 0) {
            *(v256_u *)(v9 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v9 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v9 = v256(0, 0, 0, 0);
            *(v256_u *)(v10 + 32) = v256(0, 0, 0, 0);
            v11 = 0;
            v12 = 0;
        } else {
            v13 = *(v256_u *)v7;
            v14 = *(v256_u *)(v7 + 32);
            v15 = *(v256_u *)(v7 + 64);
            *(v256_u *)(v9 + 96) = *(v256_u *)(v7 + 96);
            *(v256_u *)(v9 + 64) = v15;
            *(v256_u *)(v9 + 32) = v14;
            *(v256_u *)v9 = v13;
            v16 = *(v256_u *)(v7 + 128);
            *(v256_u *)(v10 + 32) = *(v256_u *)(v7 + 160);
            v11 = trunc128_256(v16);
            v12 = extract128_256(v16, 128);
        }
        *(v256_u *)v10 = concat256_128(v12, v11);
        v5 = v5 + 1;
        v6 = v6 + 64;
    } while (v5 < *(int32_u *)v1);
    return;
}
