#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1416ecc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/vfx/vfx_140293af0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"
#include "americas/src/sub_story/game/peds/peds_14523bd00.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"

void sub_1416ecc20(struct class_14646e660 *a1, struct s_14523c810_1 *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    struct s_14523c810_0 *v1;
    void *v2, *v13;
    uint8_t v3;
    struct s_1416ecc20_32 *v4;
    uint32_t v5;
    uint128_t v6, v15, v22, v27, v30, v32, v35, v43, v44, v48, v57, v76, v81, v85, v88, v96, v100, v109;
    v256_t v7, v8, v10, v11, v14, v16, v20, v21, v26, v29, v31, v33, v34, v36, v37, v40, v45, v46, v47,
        v50, v51, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v75,
        v80, v83, v84, v86, v87, v89, v90, v93, v97, v98, v99, v102, v103, v106, v107, v108, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122;
    uint64_t v9, v12, v17, v18, v19, v23, v24, v25, v28, v38, v39, v41, v42, v49, v52, v53, v58, v72,
        v73, v74, v77, v78, v79, v82, v91, v92, v94, v95, v101, v104, v105, v110;

    v1 = (struct s_14523c810_0 *)sub_144e586e0(a1);
    v2 = (void *)a1 + 2320;
    *(uint128_t *)v2 = 0;
    if (v1 == NULL) {
        v3 = 0;
    } else {
        sub_1416ed4d0(v1, v2);
        sub_14523c810(v1, a2);
        v3 = a1->f0x91c_8;
        ymm12h = __clobbered_ymm12h;
    }
    v4 = (struct s_1416ecc20_32 *)a1->f0x3a0_64;
    v4->f0x63_8 = v3;
    v5 = a1->f0x648_32;
    if (v5 <= 1) {
        return;
    }
    v6 = v_eq32x4(xmm10, xmm10);
    v7 = concat256_128(ymm12h, xmm12);
    v8 = v_eq32x8(v7, v7);
    v9 = ((uint64_t)v5 + 30) & 0xffffffffffffffe0;
    v10 = zext256_64((uint64_t)v5 - 2);
    v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
    v12 = 0;
    v13 = (void *)v4 + 4195;
    do {
        v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
        v15 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v16 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
        v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v18 = v_truncsats32to16x4(v6 ^ (((uint128_t)v17 << 64) | v17));
        v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint8_t *)(v13 - 3968) = 0;
        }
        if (((uint8_t)(v19 >> 8) & 1) != 0) {
            *(uint8_t *)(v13 - 3840) = 0;
        }
        v20 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v22 = extract32_256(v_shuffle16x16(v21, v21, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v23 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v22, v22, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v23 << 64) | v23) >> 16) & 1) != 0) {
            *(uint8_t *)(v13 - 3712) = 0;
        }
        v24 = v_truncsats32to16x4(extract128_256(v21, 128));
        v25 = v_truncsats32to16x4(v6 ^ (((uint128_t)v24 << 64) | v24));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v25 << 64) | v25) >> 24) & 1) != 0) {
            *(uint8_t *)(v13 - 3584) = 0;
        }
        v26 = or256(v14, v256(0x7, 0x6, 0x5, 0x4));
        v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        v28 = v_truncsats32to16x4(v27);
        v29 = zext256_128(v6 ^ (((uint128_t)v28 << 64) | v28));
        v30 = v_truncsats32to16x8(v11);
        v31 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v29, v29, 1, 1, 1, 1)));
        v32 = extract16_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(v13 - 3456) = 0;
        }
        v33 = zext256_128(v6 ^ v_shuffle16x8(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6));
        v34 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
        v35 = extract32_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(v13 - 3328) = 0;
        }
        v36 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v37 = concat256_128(v_truncsats32to16x8(v36), v30);
        v38 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 48) & 1) != 0) {
            *(uint8_t *)(v13 - 3200) = 0;
        }
        v39 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v39 << 64) | v39) >> 56) & 1) != 0) {
            *(uint8_t *)(v13 - 3072) = 0;
        }
        v40 = or256(v14, v256(0xb, 0xa, 0x9, 0x8));
        v41 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v40) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v42 = v_truncsats32to16x4(v6 ^ (((uint128_t)v41 << 64) | v41));
        v43 = ((uint128_t)v42 << 64) | v42;
        v44 = v_truncsats16to8x16(v11);
        v45 = concat256_128(v44, v_truncsats16to8x16(v_zext16to32x8(v43)));
        if ((extract8_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(v13 - 2944) = 0;
        }
        v46 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v43), zext256_128(v43), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(v13 - 2816) = 0;
        }
        v47 = v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v48 = extract32_256(v_shuffle16x16(v47, v47, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v49 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v48, v48, 0, 0, 0, 0));
        v50 = zext256_128(((uint128_t)v49 << 64) | v49);
        v51 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v50, v50, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(v13 - 2688) = 0;
        }
        v52 = v_truncsats32to16x4(extract128_256(v47, 128));
        v53 = v_truncsats32to16x4(v6 ^ (((uint128_t)v52 << 64) | v52));
        v54 = zext256_128(((uint128_t)v53 << 64) | v53);
        v55 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v54, v54, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(v13 - 2560) = 0;
        }
        v56 = or256(v14, v256(0xf, 0xe, 0xd, 0xc));
        v57 = v_sgt64x2(trunc128_256(v56) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        v58 = v_truncsats32to16x4(v57);
        v59 = zext256_128(v6 ^ (((uint128_t)v58 << 64) | v58));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v30);
        v61 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(v13 - 2432) = 0;
        }
        v62 = zext256_128(v6 ^ v_shuffle16x8(v57, v57, 0, 1, 2, 3, 4, 5, 4, 6));
        v63 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v62, v62, 1, 1, 1, 1)), v30);
        v64 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v63, v63, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(v13 - 2304) = 0;
        }
        v65 = v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v66 = concat256_128(v_truncsats32to16x8(v65), v30);
        v67 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle64x4(v66, v66, 0, 2, 1, 3))), v30);
        v68 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(v13 - 2176) = 0;
        }
        v69 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle16x16(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v30);
        v70 = concat256_128(v44, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(v13 - 2048) = 0;
        }
        v71 = or256(v14, v256(0x13, 0x12, 0x11, 0x10));
        v72 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v71) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v73 = v_truncsats32to16x4(v6 ^ (((uint128_t)v72 << 64) | v72));
        v74 = v_truncsats16to8x8(((uint128_t)v73 << 64) | v73);
        if (((uint8_t)v74 & 1) != 0) {
            *(uint8_t *)(v13 - 1920) = 0;
        }
        if (((uint8_t)(v74 >> 8) & 1) != 0) {
            *(uint8_t *)(v13 - 1792) = 0;
        }
        v75 = v_sgt64x4(xor256(v71, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v76 = extract32_256(v_shuffle16x16(v75, v75, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v77 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v76, v76, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v77 << 64) | v77) >> 16) & 1) != 0) {
            *(uint8_t *)(v13 - 1664) = 0;
        }
        v78 = v_truncsats32to16x4(extract128_256(v75, 128));
        v79 = v_truncsats32to16x4(v6 ^ (((uint128_t)v78 << 64) | v78));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v79 << 64) | v79) >> 24) & 1) != 0) {
            *(uint8_t *)(v13 - 1536) = 0;
        }
        v80 = or256(v14, v256(0x17, 0x16, 0x15, 0x14));
        v81 = v_sgt64x2(trunc128_256(v80) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        v82 = v_truncsats32to16x4(v81);
        v83 = zext256_128(v6 ^ (((uint128_t)v82 << 64) | v82));
        v84 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract16_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(v13 - 1408) = 0;
        }
        v86 = zext256_128(v6 ^ v_shuffle16x8(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6));
        v87 = concat256_128(v30, v_truncsats32to16x8(v_shuffle64x4(v86, v86, 1, 1, 1, 1)));
        v88 = extract32_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v88, v88, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(v13 - 1280) = 0;
        }
        v89 = v_sgt64x4(xor256(v80, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v90 = concat256_128(v_truncsats32to16x8(v89), v30);
        v91 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle64x4(v90, v90, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 48) & 1) != 0) {
            *(uint8_t *)(v13 - 1152) = 0;
        }
        v92 = v_truncsats32to16x4(v6 ^ extract128_256(v_shuffle16x16(v89, v89, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v92 << 64) | v92) >> 56) & 1) != 0) {
            *(uint8_t *)(v13 - 1024) = 0;
        }
        v93 = or256(v14, *(v256_u *)&g_145fc3c80);
        v94 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v93) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
        v95 = v_truncsats32to16x4(v6 ^ (((uint128_t)v94 << 64) | v94));
        v96 = ((uint128_t)v95 << 64) | v95;
        v97 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v96)), v44);
        if ((extract8_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(v13 - 896) = 0;
        }
        v98 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v96), zext256_128(v96), 1, 1, 1, 1)), v44);
        if ((extract8_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(v13 - 768) = 0;
        }
        v99 = v_sgt64x4(xor256(v93, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v100 = extract32_256(v_shuffle16x16(v99, v99, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v101 = v_truncsats32to16x4(v6 ^ v_shuffle32x4(v100, v100, 0, 0, 0, 0));
        v102 = zext256_128(((uint128_t)v101 << 64) | v101);
        v103 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v102, v102, 1, 1, 1, 1)), v44);
        if ((extract8_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(v13 - 640) = 0;
        }
        v104 = v_truncsats32to16x4(extract128_256(v99, 128));
        v105 = v_truncsats32to16x4(v6 ^ (((uint128_t)v104 << 64) | v104));
        v106 = zext256_128(((uint128_t)v105 << 64) | v105);
        v107 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v106, v106, 1, 1, 1, 1)), v44);
        if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(v13 - 512) = 0;
        }
        v108 = or256(v14, *(v256_u *)&g_145fc3c60);
        v109 = v_sgt64x2(trunc128_256(v108) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
        v110 = v_truncsats32to16x4(v109);
        v111 = zext256_128(v6 ^ (((uint128_t)v110 << 64) | v110));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v30);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v44);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(v13 - 384) = 0;
        }
        v114 = zext256_128(v6 ^ v_shuffle16x8(v109, v109, 0, 1, 2, 3, 4, 5, 4, 6));
        v115 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v30);
        v116 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v115, v115, 0, 2, 1, 3)), v44);
        if ((extract8_256(v_shuffle64x4(v116, v116, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(v13 - 256) = 0;
        }
        v117 = v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20);
        v118 = concat256_128(v_truncsats32to16x8(v117), v30);
        v119 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle64x4(v118, v118, 0, 2, 1, 3))), v30);
        v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v44);
        if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(v13 - 128) = 0;
        }
        v121 = concat256_128(v_truncsats32to16x8(xor256(v8, v_shuffle16x16(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v30);
        v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 0, 2, 1, 3)), v44);
        if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v13 = 0;
        }
        v12 = v12 + 32;
        v13 = v13 + 4096;
    } while (v9 != v12);
    return;
}

void sub_1416ed4d0(void *a1, struct s_14523c6f0_0 *a2)
{
    sub_1416ed4f0(a2, a1 + 480); return;
}

void sub_1416ed4f0(struct s_14523c6f0_0 *a1, void *a2)
{
    sub_14523c6f0(a1, a2, 0); return;
}
