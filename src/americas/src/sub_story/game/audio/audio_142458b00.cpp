#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142458b00.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"

int32_t class_1461da2d0::vf5()
{
    return this->vf25();
}

int32_t class_1461da2d0::vf25()
{
    uint128_t xmm10;
    void *v1, *v3, *v6;
    v256_t v2, v4, v10, v11, v33, v34, v35, v42, v44, v46, v47, v49, v50, v51, v58, v59, v60, v61, v64,
        v65, v68, v69, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v88, v89, v96,
        v97, v99, v100, v102, v103, v104, v110, v111, v112, v113, v116, v117, v120, v121, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144;
    uint32_t v5;
    uint128_t v7, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v36, v40, v43, v45, v48, v56, v57, v62, v70, v90, v94, v98, v101, v109, v114, v122;
    uint64_t v8, v9, v13, v30, v31, v32, v37, v38, v39, v41, v52, v53, v54, v55, v63, v66, v67, v71, v85,
        v86, v87, v91, v92, v93, v95, v105, v106, v107, v108, v115, v118, v119, v123;
    uint8_t local_208[309];

    sub_140ca9410(this);
    sub_140ca93c0(this);
    this->f0x220_8 = 1;
    this->f0x270_8 = 1;
    this->f0x2c0_8 = 1;
    v1 = (void *)this->f0xb8_64;
    if (v1 != NULL) {
        memset(local_208, 0, 264);
        v2 = *(v256_t *)&g_14615be80;
        *(uint64_u *)&local_208[264] = 0x3f35c28f;
        *(v256_u *)&local_208[272] = v2;
        *(uint32_u *)&local_208[304] = 0;
        *(uint8_t *)&local_208[308] = 1;
        VCALL(v1, 21)(v1, local_208);
        this->f0xb8_64 = 0;
    }
    this->f0x310_8 = 1;
    this->f0x360_8 = 1;
    this->f0x3b0_8 = 1;
    v3 = (void *)this->f0xb0_64;
    if (v3 != NULL) {
        memset(local_208, 0, 264);
        v4 = *(v256_t *)&g_14615be80;
        *(uint64_u *)&local_208[264] = 0x3f35c28f;
        *(v256_u *)&local_208[272] = v4;
        *(uint32_u *)&local_208[304] = 0;
        *(uint8_t *)&local_208[308] = 1;
        VCALL(v3, 21)(v3, local_208);
        this->f0xb0_64 = 0;
    }
    v5 = this->f0x3bc_32;
    if (v5 == 0) {
        return sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)this)) + 216)));
    }
    v6 = (void *)this->f0x3c0_64;
    v7 = v_eq32x4(xmm10, xmm10);
    v8 = ((uint64_t)v5 + 31) >> 5;
    v9 = (v8 << 9) + (v8 << 11);
    v10 = zext256_64((uint64_t)v5 - 1);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = u128(0x1, 0x0);
    v13 = 0;
    v14 = u128(0x3, 0x2);
    v15 = u128(0x5, 0x4);
    v16 = u128(0x7, 0x6);
    v17 = u128(0x9, 0x8);
    v18 = u128(0xb, 0xa);
    v19 = u128(0xd, 0xc);
    v20 = u128(0xf, 0xe);
    v21 = u128(0x11, 0x10);
    v22 = u128(0x13, 0x12);
    v23 = u128(0x15, 0x14);
    v24 = u128(0x17, 0x16);
    v25 = u128(0x19, 0x18);
    v26 = u128(0x1b, 0x1a);
    v27 = u128(0x1d, 0x1c);
    v28 = u128(0x1f, 0x1e);
    do {
        v29 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v30 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v29));
        v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v7);
        v32 = v_truncsats16to8x8(((uint128_t)v31 << 64) | v31);
        if (((uint8_t)v32 & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 72) = 1;
        }
        if (((uint8_t)(v32 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 152) = 1;
        }
        v33 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v34 = concat256_128(v14, v12);
        v35 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v36 = extract32_256(v_shuffle16x16(v35, v35, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v37 = v_truncsats32to16x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 232) = 1;
        }
        v38 = v_truncsats32to16x4(extract128_256(v35, 128));
        v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v39 << 64) | v39) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 312) = 1;
        }
        v40 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v29);
        v41 = v_truncsats32to16x4(v40);
        v42 = zext256_128((((uint128_t)v41 << 64) | v41) ^ v7);
        v43 = v_truncsats32to16x8(v11);
        v44 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
        v45 = extract16_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 392) = 1;
        }
        v46 = zext256_128(v_shuffle16x8(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v47 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v46, v46, 1, 1, 1, 1)));
        v48 = extract32_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 472) = 1;
        }
        v49 = concat256_128(v16, v15);
        v50 = v_sgt64x4(xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v51 = concat256_128(v_truncsats32to16x8(v50), v43);
        v52 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 552) = 1;
        }
        v53 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 632) = 1;
        }
        v54 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v29));
        v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v7);
        v56 = ((uint128_t)v55 << 64) | v55;
        v57 = v_truncsats16to8x16(v11);
        v58 = concat256_128(v57, v_truncsats16to8x16(v_zext16to32x8(v56)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 712) = 1;
        }
        v59 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v56), zext256_128(v56), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 792) = 1;
        }
        v60 = concat256_128(v18, v17);
        v61 = v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v62 = extract32_256(v_shuffle16x16(v61, v61, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v63 = v_truncsats32to16x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0) ^ v7);
        v64 = zext256_128(((uint128_t)v63 << 64) | v63);
        v65 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 872) = 1;
        }
        v66 = v_truncsats32to16x4(extract128_256(v61, 128));
        v67 = v_truncsats32to16x4((((uint128_t)v66 << 64) | v66) ^ v7);
        v68 = zext256_128(((uint128_t)v67 << 64) | v67);
        v69 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 952) = 1;
        }
        v70 = v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v29);
        v71 = v_truncsats32to16x4(v70);
        v72 = zext256_128((((uint128_t)v71 << 64) | v71) ^ v7);
        v73 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v72, v72, 1, 1, 1, 1)), v43);
        v74 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v73, v73, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1032) = 1;
        }
        v75 = zext256_128(v_shuffle16x8(v70, v70, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v76 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v75, v75, 1, 1, 1, 1)), v43);
        v77 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1112) = 1;
        }
        v78 = concat256_128(v20, v19);
        v79 = v_sgt64x4(xor256(v78, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v80 = concat256_128(v_truncsats32to16x8(v79), v43);
        v81 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v43);
        v82 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v81, v81, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1192) = 1;
        }
        v83 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v43);
        v84 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v83, v83, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1272) = 1;
        }
        v85 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v29));
        v86 = v_truncsats32to16x4((((uint128_t)v85 << 64) | v85) ^ v7);
        v87 = v_truncsats16to8x8(((uint128_t)v86 << 64) | v86);
        if (((uint8_t)v87 & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1352) = 1;
        }
        if (((uint8_t)(v87 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1432) = 1;
        }
        v88 = concat256_128(v22, v21);
        v89 = v_sgt64x4(xor256(v88, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v90 = extract32_256(v_shuffle16x16(v89, v89, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v91 = v_truncsats32to16x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1512) = 1;
        }
        v92 = v_truncsats32to16x4(extract128_256(v89, 128));
        v93 = v_truncsats32to16x4((((uint128_t)v92 << 64) | v92) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v93 << 64) | v93) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1592) = 1;
        }
        v94 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v29);
        v95 = v_truncsats32to16x4(v94);
        v96 = zext256_128((((uint128_t)v95 << 64) | v95) ^ v7);
        v97 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v96, v96, 1, 1, 1, 1)));
        v98 = extract16_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1672) = 1;
        }
        v99 = zext256_128(v_shuffle16x8(v94, v94, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v100 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v99, v99, 1, 1, 1, 1)));
        v101 = extract32_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1752) = 1;
        }
        v102 = concat256_128(v24, v23);
        v103 = v_sgt64x4(xor256(v102, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v104 = concat256_128(v_truncsats32to16x8(v103), v43);
        v105 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v105 << 64) | v105) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1832) = 1;
        }
        v106 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v103, v103, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v106 << 64) | v106) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1912) = 1;
        }
        v107 = v_truncsats32to16x4(v_sgt64x2(v25 ^ u128(0x8000000000000000, 0x8000000000000000), v29));
        v108 = v_truncsats32to16x4((((uint128_t)v107 << 64) | v107) ^ v7);
        v109 = ((uint128_t)v108 << 64) | v108;
        v110 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v109)), v57);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 1992) = 1;
        }
        v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v109), zext256_128(v109), 1, 1, 1, 1)), v57);
        if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 2072) = 1;
        }
        v112 = concat256_128(v26, v25);
        v113 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v114 = extract32_256(v_shuffle16x16(v113, v113, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v115 = v_truncsats32to16x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0) ^ v7);
        v116 = zext256_128(((uint128_t)v115 << 64) | v115);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 1, 1, 1, 1)), v57);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 2152) = 1;
        }
        v118 = v_truncsats32to16x4(extract128_256(v113, 128));
        v119 = v_truncsats32to16x4((((uint128_t)v118 << 64) | v118) ^ v7);
        v120 = zext256_128(((uint128_t)v119 << 64) | v119);
        v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 1, 1, 1, 1)), v57);
        if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 2232) = 1;
        }
        v122 = v_sgt64x2(v27 ^ u128(0x8000000000000000, 0x8000000000000000), v29);
        v123 = v_truncsats32to16x4(v122);
        v124 = zext256_128((((uint128_t)v123 << 64) | v123) ^ v7);
        v125 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v124, v124, 1, 1, 1, 1)), v43);
        v126 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v125, v125, 0, 2, 1, 3)), v57);
        if ((extract8_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 2312) = 1;
        }
        v127 = zext256_128(v_shuffle16x8(v122, v122, 0, 1, 2, 3, 4, 5, 4, 6) ^ v7);
        v128 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v127, v127, 1, 1, 1, 1)), v43);
        v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 0, 2, 1, 3)), v57);
        if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 2392) = 1;
        }
        v130 = concat256_128(v28, v27);
        v131 = v_sgt64x4(xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
        v132 = concat256_128(v_truncsats32to16x8(v131), v43);
        v133 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v43);
        v134 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v133, v133, 0, 2, 1, 3)), v57);
        if ((extract8_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 2472) = 1;
        }
        v135 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v43);
        v136 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v135, v135, 0, 2, 1, 3)), v57);
        if ((extract8_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v6)) + v13 + 2552) = 1;
        }
        v137 = v_add64x4(v34, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v49, v256(0x20, 0x20, 0x20, 0x20));
        v139 = v_add64x4(v60, v256(0x20, 0x20, 0x20, 0x20));
        v140 = v_add64x4(v78, v256(0x20, 0x20, 0x20, 0x20));
        v141 = v_add64x4(v88, v256(0x20, 0x20, 0x20, 0x20));
        v142 = v_add64x4(v102, v256(0x20, 0x20, 0x20, 0x20));
        v143 = v_add64x4(v112, v256(0x20, 0x20, 0x20, 0x20));
        v144 = v_add64x4(v130, v256(0x20, 0x20, 0x20, 0x20));
        v13 = v13 + 2560;
        v12 = trunc128_256(v137);
        v14 = extract128_256(v137, 128);
        v15 = trunc128_256(v138);
        v16 = extract128_256(v138, 128);
        v17 = trunc128_256(v139);
        v18 = extract128_256(v139, 128);
        v19 = trunc128_256(v140);
        v20 = extract128_256(v140, 128);
        v21 = trunc128_256(v141);
        v22 = extract128_256(v141, 128);
        v23 = trunc128_256(v142);
        v24 = extract128_256(v142, 128);
        v25 = trunc128_256(v143);
        v26 = extract128_256(v143, 128);
        v27 = trunc128_256(v144);
        v28 = extract128_256(v144, 128);
    } while (v9 != v13);
    return sub_141045dc0(((struct s_141045dc0_0 *)(((char *)((void *)this)) + 216)));
}
