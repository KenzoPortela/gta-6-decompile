#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d2770.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"

void sub_1423d2770(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1, v120, v124, v144;
    uint128_t v2, v12, v19, v24, v27, v29, v32, v40, v41, v45, v54, v73, v78, v82, v85, v93, v97, v106,
        v122, v129;
    v256_t v3, v4, v7, v8, v11, v13, v17, v18, v23, v26, v28, v30, v31, v33, v34, v37, v42, v43, v44,
        v47, v48, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72,
        v77, v80, v81, v83, v84, v86, v87, v90, v94, v95, v96, v99, v100, v103, v104, v105, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v128, v130, v133, v134, v137, v139,
        v142, v143;
    uint64_t v5, v6, v9, v14, v15, v16, v20, v21, v22, v25, v35, v36, v38, v39, v46, v49, v50, v55, v69,
        v70, v71, v74, v75, v76, v79, v88, v89, v91, v92, v98, v101, v102, v107, v123, v125, v126, v127,
        v131, v135, v136, v138, v140, v141, v146, v147;
    void *v10, *v132, *v145, *v148, *v149;
    struct s_1423d2770_32 *v121;

    v1 = *(uint32_u *)&g_14752898c;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm10, xmm10);
        v3 = concat256_128(ymm12h, xmm12);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint64_t)v1 * 48 - 48;
        v6 = (v5 / 48 + 32) & 0xffffffffffffffe0;
        v7 = zext256_64(mulhi_u64(v5, 0xaaaaaaaaaaaaaaab));
        v8 = v_lshr64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), 5);
        v9 = 0;
        v10 = (void *)(*(uint64_u *)&g_147528990 + 1532);
        do {
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
            v13 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v15 = v_truncsats32to16x4(v2 ^ (((uint128_t)v14 << 64) | v14));
            v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
            if (((uint8_t)v16 & 1) != 0) {
                *(uint8_t *)(v10 - 1488) = 1;
            }
            if (((uint8_t)(v16 >> 8) & 1) != 0) {
                *(uint8_t *)(v10 - 1440) = 1;
            }
            v17 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v18 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v20 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v19, v19, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
                *(uint8_t *)(v10 - 1392) = 1;
            }
            v21 = v_truncsats32to16x4(extract128_256(v18, 128));
            v22 = v_truncsats32to16x4(v2 ^ (((uint128_t)v21 << 64) | v21));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
                *(uint8_t *)(v10 - 1344) = 1;
            }
            v23 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
            v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v25 = v_truncsats32to16x4(v24);
            v26 = zext256_128(v2 ^ (((uint128_t)v25 << 64) | v25));
            v27 = v_truncsats32to16x8(v8);
            v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
            v29 = extract16_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v10 - 1296) = 1;
            }
            v30 = zext256_128(v2 ^ v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6));
            v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
            v32 = extract32_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v10 - 1248) = 1;
            }
            v33 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v34 = concat256_128(v_truncsats32to16x8(v33), v27);
            v35 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
                *(uint8_t *)(v10 - 1200) = 1;
            }
            v36 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 56) & 1) != 0) {
                *(uint8_t *)(v10 - 1152) = 1;
            }
            v37 = or256(v11, v256(0xb, 0xa, 0x9, 0x8));
            v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v39 = v_truncsats32to16x4(v2 ^ (((uint128_t)v38 << 64) | v38));
            v40 = ((uint128_t)v39 << 64) | v39;
            v41 = v_truncsats16to8x16(v8);
            v42 = concat256_128(v41, v_truncsats16to8x16(v_zext16to32x8(v40)));
            if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) & 1) != 0) {
                *(uint8_t *)(v10 - 1104) = 1;
            }
            v43 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v40), zext256_128(v40), 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 136) & 1) != 0) {
                *(uint8_t *)(v10 - 1056) = 1;
            }
            v44 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v46 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v45, v45, 0, 0, 0, 0));
            v47 = zext256_128(((uint128_t)v46 << 64) | v46);
            v48 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 144) & 1) != 0) {
                *(uint8_t *)(v10 - 1008) = 1;
            }
            v49 = v_truncsats32to16x4(extract128_256(v44, 128));
            v50 = v_truncsats32to16x4(v2 ^ (((uint128_t)v49 << 64) | v49));
            v51 = zext256_128(((uint128_t)v50 << 64) | v50);
            v52 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
            if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 152) & 1) != 0) {
                *(uint8_t *)(v10 - 960) = 1;
            }
            v53 = or256(v11, v256(0xf, 0xe, 0xd, 0xc));
            v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v55 = v_truncsats32to16x4(v54);
            v56 = zext256_128(v2 ^ (((uint128_t)v55 << 64) | v55));
            v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v27);
            v58 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 160) & 1) != 0) {
                *(uint8_t *)(v10 - 912) = 1;
            }
            v59 = zext256_128(v2 ^ v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
            v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v27);
            v61 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 168) & 1) != 0) {
                *(uint8_t *)(v10 - 864) = 1;
            }
            v62 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v63 = concat256_128(v_truncsats32to16x8(v62), v27);
            v64 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v63, v63, 0, 2, 1, 3))), v27);
            v65 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 176) & 1) != 0) {
                *(uint8_t *)(v10 - 816) = 1;
            }
            v66 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
            v67 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
            if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 184) & 1) != 0) {
                *(uint8_t *)(v10 - 768) = 1;
            }
            v68 = or256(v11, v256(0x13, 0x12, 0x11, 0x10));
            v69 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v70 = v_truncsats32to16x4(v2 ^ (((uint128_t)v69 << 64) | v69));
            v71 = v_truncsats16to8x8(((uint128_t)v70 << 64) | v70);
            if (((uint8_t)v71 & 1) != 0) {
                *(uint8_t *)(v10 - 720) = 1;
            }
            if (((uint8_t)(v71 >> 8) & 1) != 0) {
                *(uint8_t *)(v10 - 672) = 1;
            }
            v72 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v74 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v73, v73, 0, 0, 0, 0));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 16) & 1) != 0) {
                *(uint8_t *)(v10 - 624) = 1;
            }
            v75 = v_truncsats32to16x4(extract128_256(v72, 128));
            v76 = v_truncsats32to16x4(v2 ^ (((uint128_t)v75 << 64) | v75));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 24) & 1) != 0) {
                *(uint8_t *)(v10 - 576) = 1;
            }
            v77 = or256(v11, v256(0x17, 0x16, 0x15, 0x14));
            v78 = v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v79 = v_truncsats32to16x4(v78);
            v80 = zext256_128(v2 ^ (((uint128_t)v79 << 64) | v79));
            v81 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
            v82 = extract16_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                *(uint8_t *)(v10 - 528) = 1;
            }
            v83 = zext256_128(v2 ^ v_shuffle16x8(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6));
            v84 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
            v85 = extract32_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
            if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                *(uint8_t *)(v10 - 480) = 1;
            }
            v86 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v87 = concat256_128(v_truncsats32to16x8(v86), v27);
            v88 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 48) & 1) != 0) {
                *(uint8_t *)(v10 - 432) = 1;
            }
            v89 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 56) & 1) != 0) {
                *(uint8_t *)(v10 - 384) = 1;
            }
            v90 = or256(v11, *(v256_u *)&g_145fc3c80);
            v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v92 = v_truncsats32to16x4(v2 ^ (((uint128_t)v91 << 64) | v91));
            v93 = ((uint128_t)v92 << 64) | v92;
            v94 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v93)), v41);
            if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 192) & 1) != 0) {
                *(uint8_t *)(v10 - 336) = 1;
            }
            v95 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v93), zext256_128(v93), 1, 1, 1, 1)), v41);
            if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 200) & 1) != 0) {
                *(uint8_t *)(v10 - 288) = 1;
            }
            v96 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v97 = extract32_256(v_shuffle16x16(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v98 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v97, v97, 0, 0, 0, 0));
            v99 = zext256_128(((uint128_t)v98 << 64) | v98);
            v100 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v99, v99, 1, 1, 1, 1)), v41);
            if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 208) & 1) != 0) {
                *(uint8_t *)(v10 - 240) = 1;
            }
            v101 = v_truncsats32to16x4(extract128_256(v96, 128));
            v102 = v_truncsats32to16x4(v2 ^ (((uint128_t)v101 << 64) | v101));
            v103 = zext256_128(((uint128_t)v102 << 64) | v102);
            v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v41);
            if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 216) & 1) != 0) {
                *(uint8_t *)(v10 - 192) = 1;
            }
            v105 = or256(v11, *(v256_u *)&g_145fc3c60);
            v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v107 = v_truncsats32to16x4(v106);
            v108 = zext256_128(v2 ^ (((uint128_t)v107 << 64) | v107));
            v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v27);
            v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 0, 2, 1, 3)), v41);
            if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 224) & 1) != 0) {
                *(uint8_t *)(v10 - 144) = 1;
            }
            v111 = zext256_128(v2 ^ v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6));
            v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v27);
            v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v41);
            if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 232) & 1) != 0) {
                *(uint8_t *)(v10 - 96) = 1;
            }
            v114 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v115 = concat256_128(v_truncsats32to16x8(v114), v27);
            v116 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v115, v115, 0, 2, 1, 3))), v27);
            v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v41);
            if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 240) & 1) != 0) {
                *(uint8_t *)(v10 - 48) = 1;
            }
            v118 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
            v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v41);
            if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 248) & 1) != 0) {
                *(uint8_t *)v10 = 1;
            }
            v9 = v9 + 32;
            v10 = v10 + 1536;
        } while (v6 != v9);
        a4 = u128(0x15, 0x14);
    }
    v120 = *(uint32_u *)&g_14752899c;
    if (v120 != 0) {
        v121 = *(ptr_u *)&g_1475289a0;
        v122 = v_eq32x4(a4, a4);
        v123 = ((uint64_t)v120 << 5) + (uint64_t)v121;
        do {
            v124 = v121->f0x4_32;
            if (v124 == 0) goto continue_1423d31b1;
            v125 = (uint64_t)v124 + 0x3ffffffffffffff;
            v126 = v125 & 0x3ffffffffffffff;
            v127 = v126 - ((uint32_t)v125 & 7) + 8;
            v128 = v_shuffle64x4(zext256_64(v126), zext256_64(v126), 0, 0, 0, 0);
            v129 = trunc128_256(v128) | u128(0x8000000000000000, 0x8000000000000000);
            v130 = or256(v128, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v131 = 0;
            v132 = (void *)(v121->f0x8_64 + 500);
            do {
                v133 = v_shuffle64x4(zext256_64(v131), zext256_64(v131), 0, 0, 0, 0);
                v134 = or256(v133, v256(0x3, 0x2, 0x1, 0x0));
                v135 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v134) ^ u128(0x8000000000000000, 0x8000000000000000), v129));
                v136 = v_truncsats32to16x4((((uint128_t)v135 << 64) | v135) ^ v122);
                if (((uint8_t)v136 & 1) != 0) {
                    *(uint32_u *)(v132 - 448) = 0xffffffff;
                }
                if (((uint8_t)(v136 >> 16) & 1) != 0) {
                    *(uint32_u *)(v132 - 384) = 0xffffffff;
                }
                v137 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v134, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v130)));
                v138 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), 128) ^ v122);
                if (((uint8_t)v138 & 1) != 0) {
                    *(uint32_u *)(v132 - 320) = 0xffffffff;
                }
                if (((uint8_t)(v138 >> 16) & 1) != 0) {
                    *(uint32_u *)(v132 - 256) = 0xffffffff;
                }
                v139 = or256(v133, v256(0x7, 0x6, 0x5, 0x4));
                v140 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v139) ^ u128(0x8000000000000000, 0x8000000000000000), v129));
                v141 = v_truncsats32to16x4((((uint128_t)v140 << 64) | v140) ^ v122);
                if (((uint8_t)(v141 >> 32) & 1) != 0) {
                    *(uint32_u *)(v132 - 192) = 0xffffffff;
                }
                if (((uint8_t)(v141 >> 48) & 1) != 0) {
                    *(uint32_u *)(v132 - 128) = 0xffffffff;
                }
                v142 = v_sgt64x4(xor256(v139, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v130);
                v143 = concat256_128(v_truncsats32to16x8(v142), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v143, v143, 0, 2, 1, 3), 128) ^ v122) >> 32) & 1) != 0) {
                    *(uint32_u *)(v132 - 64) = 0xffffffff;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v142, v142, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v122) >> 48) & 1) != 0) {
                    *(uint32_u *)v132 = 0xffffffff;
                }
                v131 = v131 + 8;
                v132 = v132 + 512;
            } while (v127 != v131);
        continue_1423d31b1:
            v121 = (void *)v121 + 32;
        } while ((uint64_t)v121 != v123);
    }
    v144 = *(uint32_u *)&g_1475289ac;
    if (v144 != 0) {
        v145 = *(ptr_u *)&g_1475289b0;
        v146 = ((uint64_t)v144 << 3) + ((uint64_t)v144 << 4);
        v147 = 0;
        do {
            v148 = v145 + v147;
            *(uint32_u *)(v148 + 12) = 0;
            v149 = v148 + 20;
            *(uint8_t *)v149 = *(uint8_t *)v149 & 0xfd;
            v147 = v147 + 24;
        } while (v146 != v147);
    }
    return;
}
