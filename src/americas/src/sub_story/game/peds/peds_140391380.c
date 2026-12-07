#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3010.h"
#include "americas/src/sub_story/game/peds/peds_140392420.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9ea0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144e4f5a0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/peds/peds_14522e040.h"
#include "americas/src/sub_story/game/peds/peds_14522e080.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"

void sub_140391380(struct s_140391380_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint8_t v1;
    uint32_t v2, v6, v10, v14, v133;
    void *v3, *v7, *v23, *v134;
    uint64_t v4, v5, v8, v9, v12, v13, v18, v19, v22, v27, v28, v29, v33, v34, v35, v38, v48, v49, v51,
        v52, v59, v62, v63, v68, v82, v83, v84, v87, v88, v89, v92, v101, v102, v104, v105, v111, v114,
        v115, v120, v135, v136;
    struct s_14522e040_0 *v11;
    uint128_t v15, v25, v32, v37, v40, v42, v45, v53, v54, v58, v67, v86, v91, v95, v98, v106, v110, v119;
    v256_t v16, v17, v20, v21, v24, v26, v30, v31, v36, v39, v41, v43, v44, v46, v47, v50, v55, v56, v57,
        v60, v61, v64, v65, v66, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v85,
        v90, v93, v94, v96, v97, v99, v100, v103, v107, v108, v109, v112, v113, v116, v117, v118, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132;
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
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                sub_140391ec0(a1, *(uint64_u *)(v3 + v5), 0);
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        a1->f0x3a2_8 = a1->f0x3a2_8 & 0xf7;
    }
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        v6 = a1->f0x2ac_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = (void *)a1->f0x2b0_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                sub_140391ec0(a1, *(uint64_u *)(v7 + v9), 1);
                v9 = v9 + 8;
            } while (v8 != v9);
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
        v10 = a1->f0x2c_32;
        if (v10 != 0) {
            v11 = (struct s_14522e040_0 *)a1->f0x30_64;
            v12 = (uint64_t)v10 * 80 + (uint64_t)v11;
            do {
                sub_14522e040(v11);
                sub_14522e040((void *)v11 + 24);
                sub_14522e040((void *)v11 + 48);
                v11 = (void *)v11 + 80;
            } while ((uint64_t)v11 != v12);
        }
        v13 = a1->f0xa8_64;
        if (v13 != 0) {
            *(uint64_u *)local_108 = v13;
            *(uint8_t *)&local_108[8] = 1;
            sub_140391df0(local_108);
            a1->f0xa8_64 = 0;
        }
        a1->f0x3a2_8 = a1->f0x3a2_8 & 0xfd;
        v14 = a1->f0x1c_32;
        if (v14 != 0) {
            v15 = v_eq32x4(xmm10, xmm10);
            v16 = concat256_128(__clobbered_ymm12h, xmm12);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v14 * 272 - 272;
            v19 = (v18 / 272 + 32) & 0xffffffffffffffe0;
            v20 = zext256_64(mulhi_u64(v18, 0xf0f0f0f0f0f0f0f1));
            v21 = v_lshr64x4(v_shuffle64x4(v20, v20, 0, 0, 0, 0), 8);
            v22 = 0;
            v23 = (void *)(a1->f0x20_64 + 8470);
            do {
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = trunc128_256(v21) | u128(0x8000000000000000, 0x8000000000000000);
                v26 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
                v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
                v28 = v_truncsats32to16x4(v15 ^ (((uint128_t)v27 << 64) | v27));
                v29 = v_truncsats16to8x8(((uint128_t)v28 << 64) | v28);
                if (((uint8_t)v29 & 1) != 0) {
                    *(uint8_t *)(v23 - 8432) = 0;
                }
                if (((uint8_t)(v29 >> 8) & 1) != 0) {
                    *(uint8_t *)(v23 - 8160) = 0;
                }
                v30 = or256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v31 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v32 = extract32_256(v_shuffle16x16(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v33 = v_truncsats32to16x4(v15 ^ v_shuffle32x4(v32, v32, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 16) & 1) != 0) {
                    *(uint8_t *)(v23 - 7888) = 0;
                }
                v34 = v_truncsats32to16x4(extract128_256(v31, 128));
                v35 = v_truncsats32to16x4(v15 ^ (((uint128_t)v34 << 64) | v34));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 24) & 1) != 0) {
                    *(uint8_t *)(v23 - 7616) = 0;
                }
                v36 = or256(v24, v256(0x7, 0x6, 0x5, 0x4));
                v37 = v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
                v38 = v_truncsats32to16x4(v37);
                v39 = zext256_128(v15 ^ (((uint128_t)v38 << 64) | v38));
                v40 = v_truncsats32to16x8(v21);
                v41 = concat256_128(v40, v_truncsats32to16x8(v_shuffle64x4(v39, v39, 1, 1, 1, 1)));
                v42 = extract16_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v23 - 7344) = 0;
                }
                v43 = zext256_128(v15 ^ v_shuffle16x8(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6));
                v44 = concat256_128(v40, v_truncsats32to16x8(v_shuffle64x4(v43, v43, 1, 1, 1, 1)));
                v45 = extract32_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v23 - 7072) = 0;
                }
                v46 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v47 = concat256_128(v_truncsats32to16x8(v46), v40);
                v48 = v_truncsats32to16x4(v15 ^ extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 48) & 1) != 0) {
                    *(uint8_t *)(v23 - 6800) = 0;
                }
                v49 = v_truncsats32to16x4(v15 ^ extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
                    *(uint8_t *)(v23 - 6528) = 0;
                }
                v50 = or256(v24, v256(0xb, 0xa, 0x9, 0x8));
                v51 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v50) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
                v52 = v_truncsats32to16x4(v15 ^ (((uint128_t)v51 << 64) | v51));
                v53 = ((uint128_t)v52 << 64) | v52;
                v54 = v_truncsats16to8x16(v21);
                v55 = concat256_128(v54, v_truncsats16to8x16(v_zext16to32x8(v53)));
                if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(v23 - 6256) = 0;
                }
                v56 = concat256_128(v54, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v53), zext256_128(v53), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(v23 - 5984) = 0;
                }
                v57 = v_sgt64x4(xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v58 = extract32_256(v_shuffle16x16(v57, v57, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v59 = v_truncsats32to16x4(v15 ^ v_shuffle32x4(v58, v58, 0, 0, 0, 0));
                v60 = zext256_128(((uint128_t)v59 << 64) | v59);
                v61 = concat256_128(v54, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(v23 - 5712) = 0;
                }
                v62 = v_truncsats32to16x4(extract128_256(v57, 128));
                v63 = v_truncsats32to16x4(v15 ^ (((uint128_t)v62 << 64) | v62));
                v64 = zext256_128(((uint128_t)v63 << 64) | v63);
                v65 = concat256_128(v54, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(v23 - 5440) = 0;
                }
                v66 = or256(v24, v256(0xf, 0xe, 0xd, 0xc));
                v67 = v_sgt64x2(trunc128_256(v66) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
                v68 = v_truncsats32to16x4(v67);
                v69 = zext256_128(v15 ^ (((uint128_t)v68 << 64) | v68));
                v70 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v69, v69, 1, 1, 1, 1)), v40);
                v71 = concat256_128(v54, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(v23 - 5168) = 0;
                }
                v72 = zext256_128(v15 ^ v_shuffle16x8(v67, v67, 0, 1, 2, 3, 4, 5, 4, 6));
                v73 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v72, v72, 1, 1, 1, 1)), v40);
                v74 = concat256_128(v54, v_truncsats16to8x16(v_shuffle64x4(v73, v73, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(v23 - 4896) = 0;
                }
                v75 = v_sgt64x4(xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v76 = concat256_128(v_truncsats32to16x8(v75), v40);
                v77 = concat256_128(v_truncsats32to16x8(xor256(v17, v_shuffle64x4(v76, v76, 0, 2, 1, 3))), v40);
                v78 = concat256_128(v54, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(v23 - 4624) = 0;
                }
                v79 = concat256_128(v_truncsats32to16x8(xor256(v17, v_shuffle16x16(v75, v75, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v40);
                v80 = concat256_128(v54, v_truncsats16to8x16(v_shuffle64x4(v79, v79, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(v23 - 4352) = 0;
                }
                v81 = or256(v24, v256(0x13, 0x12, 0x11, 0x10));
                v82 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v81) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
                v83 = v_truncsats32to16x4(v15 ^ (((uint128_t)v82 << 64) | v82));
                v84 = v_truncsats16to8x8(((uint128_t)v83 << 64) | v83);
                if (((uint8_t)v84 & 1) != 0) {
                    *(uint8_t *)(v23 - 4080) = 0;
                }
                if (((uint8_t)(v84 >> 8) & 1) != 0) {
                    *(uint8_t *)(v23 - 3808) = 0;
                }
                v85 = v_sgt64x4(xor256(v81, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v86 = extract32_256(v_shuffle16x16(v85, v85, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v87 = v_truncsats32to16x4(v15 ^ v_shuffle32x4(v86, v86, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 16) & 1) != 0) {
                    *(uint8_t *)(v23 - 3536) = 0;
                }
                v88 = v_truncsats32to16x4(extract128_256(v85, 128));
                v89 = v_truncsats32to16x4(v15 ^ (((uint128_t)v88 << 64) | v88));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 24) & 1) != 0) {
                    *(uint8_t *)(v23 - 3264) = 0;
                }
                v90 = or256(v24, v256(0x17, 0x16, 0x15, 0x14));
                v91 = v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
                v92 = v_truncsats32to16x4(v91);
                v93 = zext256_128(v15 ^ (((uint128_t)v92 << 64) | v92));
                v94 = concat256_128(v40, v_truncsats32to16x8(v_shuffle64x4(v93, v93, 1, 1, 1, 1)));
                v95 = extract16_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v23 - 2992) = 0;
                }
                v96 = zext256_128(v15 ^ v_shuffle16x8(v91, v91, 0, 1, 2, 3, 4, 5, 4, 6));
                v97 = concat256_128(v40, v_truncsats32to16x8(v_shuffle64x4(v96, v96, 1, 1, 1, 1)));
                v98 = extract32_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v23 - 2720) = 0;
                }
                v99 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v100 = concat256_128(v_truncsats32to16x8(v99), v40);
                v101 = v_truncsats32to16x4(v15 ^ extract128_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 48) & 1) != 0) {
                    *(uint8_t *)(v23 - 2448) = 0;
                }
                v102 = v_truncsats32to16x4(v15 ^ extract128_256(v_shuffle16x16(v99, v99, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 56) & 1) != 0) {
                    *(uint8_t *)(v23 - 2176) = 0;
                }
                v103 = or256(v24, *(v256_u *)&g_145fc3c80);
                v104 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v103) ^ u128(0x8000000000000000, 0x8000000000000000), v25));
                v105 = v_truncsats32to16x4(v15 ^ (((uint128_t)v104 << 64) | v104));
                v106 = ((uint128_t)v105 << 64) | v105;
                v107 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v106)), v54);
                if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(v23 - 1904) = 0;
                }
                v108 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v106), zext256_128(v106), 1, 1, 1, 1)), v54);
                if ((extract8_256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(v23 - 1632) = 0;
                }
                v109 = v_sgt64x4(xor256(v103, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v110 = extract32_256(v_shuffle16x16(v109, v109, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v111 = v_truncsats32to16x4(v15 ^ v_shuffle32x4(v110, v110, 0, 0, 0, 0));
                v112 = zext256_128(((uint128_t)v111 << 64) | v111);
                v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), v54);
                if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(v23 - 1360) = 0;
                }
                v114 = v_truncsats32to16x4(extract128_256(v109, 128));
                v115 = v_truncsats32to16x4(v15 ^ (((uint128_t)v114 << 64) | v114));
                v116 = zext256_128(((uint128_t)v115 << 64) | v115);
                v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 1, 1, 1, 1)), v54);
                if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(v23 - 1088) = 0;
                }
                v118 = or256(v24, *(v256_u *)&g_145fc3c60);
                v119 = v_sgt64x2(trunc128_256(v118) ^ u128(0x8000000000000000, 0x8000000000000000), v25);
                v120 = v_truncsats32to16x4(v119);
                v121 = zext256_128(v15 ^ (((uint128_t)v120 << 64) | v120));
                v122 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v121, v121, 1, 1, 1, 1)), v40);
                v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 0, 2, 1, 3)), v54);
                if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(v23 - 816) = 0;
                }
                v124 = zext256_128(v15 ^ v_shuffle16x8(v119, v119, 0, 1, 2, 3, 4, 5, 4, 6));
                v125 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v124, v124, 1, 1, 1, 1)), v40);
                v126 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v125, v125, 0, 2, 1, 3)), v54);
                if ((extract8_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(v23 - 544) = 0;
                }
                v127 = v_sgt64x4(xor256(v118, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30);
                v128 = concat256_128(v_truncsats32to16x8(v127), v40);
                v129 = concat256_128(v_truncsats32to16x8(xor256(v17, v_shuffle64x4(v128, v128, 0, 2, 1, 3))), v40);
                v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v54);
                if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(v23 - 272) = 0;
                }
                v131 = concat256_128(v_truncsats32to16x8(xor256(v17, v_shuffle16x16(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v40);
                v132 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v131, v131, 0, 2, 1, 3)), v54);
                if ((extract8_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)v23 = 0;
                }
                v22 = v22 + 32;
                v23 = v23 + 8704;
            } while (v19 != v22);
        }
    }
    if ((v1 & 1) == 0) {
        return;
    }
    *(ptr_u *)local_118 = a1;
    *(uint8_t *)&local_118[8] = 8;
    sub_140391e50(local_118, 7);
    v133 = a1->f0x2ac_32;
    if (v133 != 0) {
        v134 = (void *)a1->f0x2b0_64;
        v135 = (uint64_t)v133 << 3;
        v136 = 0;
        do {
            sub_140391ec0(a1, *(uint64_u *)(v134 + v136), 3);
            v136 = v136 + 8;
        } while (v135 != v136);
    }
    a1->f0x2ac_32 = 0;
    a1->f0x3a2_8 = 0;
    return;
}

void sub_140391df0(void *a1)
{
    struct s_140391df0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5;

    v1 = (struct s_140391df0_32 *)sub_14522e080();
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == v1->f0x0_32), 0)) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458073f0)(v1, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = v1->f0x4_32;
    } else {
        v4 = v2;
    }
    v5 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v4 + 1;
    *(uint128_u *)(v5 + ((uint64_t)(uint32_t)v4 << 4)) = *(uint128_u *)a1;
    return;
}

void sub_140391e50(struct s_140391e50_0 *a1, uint8_t a2)
{
    struct s_140391e50_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5;

    a1->f0x8_8 = a2;
    v1 = (struct s_140391e50_32 *)sub_14522e080();
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == v1->f0x0_32), 0)) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458073f0)(v1, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = v1->f0x4_32;
    } else {
        v4 = v2;
    }
    v5 = (void *)v1->f0x8_64;
    v1->f0x4_32 = v4 + 1;
    *(uint128_u *)(v5 + ((uint64_t)(uint32_t)v4 << 4)) = *(uint128_u *)a1;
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
    uint8_t v1, v2, v5, v8;
    uint32_t v3, v7;
    uint64_t v4, v10, v11, v14, v15;
    bool v6;
    int32_t v9;
    uint16_t v12;
    void *v13;
    struct s_1407a9ea0_0 *v16;

    v1 = a2 & 0xc;
    if (v1 == 0) {
        return;
    }
    v2 = ~v1;
    v3 = (rbx & 0xffffffffffffff00) | a1->f0x3ad_8;
    for (;;) {
        v4 = v3;
        v5 = atomic_cas8((uint64_t)&a1->f0x3ad_8, (uint8_t)v3, (uint8_t)v3 & v2);
        v6 = (uint8_t)v3 == v5;
        v7 = v6 ? v4 : (v4 & 0xffffffffffffff00) | v5;
        if ((uint8_t)v3 != v5) {
            v3 = v7;
        } else {
            break;
        }
    }
    v8 = (uint8_t)v7 & v1;
    if (v8 == 0) {
        return;
    }
    v9 = a1->f0x1c_32;
    if (v9 < 1) {
        return;
    }
    v10 = 0;
    do {
        if (!((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 900) >> ((uint32_t)v10 & 0x1f)) & 1)) goto continue_b12;
        v11 = a1->f0xe0_64 + (v10 << 4);
        v12 = *(uint16_u *)(v11 + 8);
        if (v12 == 0) goto continue_b12;
        v13 = *(ptr_u *)v11;
        v14 = (uint32_t)v12 << 2;
        v15 = 0;
        do {
            v16 = (struct s_1407a9ea0_0 *)sub_144e4f780(*(uint32_u *)(v13 + v15));
            if (v16 != NULL) {
                sub_1407a9ea0(v16, v8);
            }
            v15 = v15 + 4;
        } while (v14 != v15);
    continue_b12:
        v10 = v10 + 1;
    } while (v10 != (uint64_t)v9);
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
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5;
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
    v6 = v3 + v5;
    while (*(uint64_u *)v3 != v4) {
        if (v5 == 8) {
            sub_140522430(v1);
            return;
        }
        v3 = v3 + 8;
        v5 = v5 - 8;
    }
    v7 = v3 + 8;
    memmove(v3, v7, v6 - (uint64_t)v7);
    a1->f0x2c_32 = a1->f0x2c_32 - 1;
    VCALL(a1, 1)(a1);
    sub_140522430(v1);
    return;
}

void sub_1403920e0(struct s_1403920e0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7;

    sub_1403921f0(a1);
    v1 = a1->f0x2ac_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2b0_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_140391ec0(a1, *(uint64_u *)(v2 + v4), 2);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x2bc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x2c0_64;
        v7 = (uint64_t)v5 << 2;
        do {
            sub_144e3af50(v6);
            v6 = v6 + 4;
            v7 = v7 - 4;
        } while (v7 != 0);
    }
    a1->f0x2bc_32 = 0;
    return;
}

void sub_140392160(struct s_140392160_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5;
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
    v6 = v3 + v5;
    while (*(uint64_u *)v3 != v4) {
        if (v5 == 8) {
            sub_140522430(v1);
            return;
        }
        v3 = v3 + 8;
        v5 = v5 - 8;
    }
    v7 = v3 + 8;
    memmove(v3, v7, v6 - (uint64_t)v7);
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
    uint64_t v7, v8, v9;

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
    v7 = (int64_t)v6 << 3;
    v8 = 0;
    do {
        v9 = *(uint64_u *)((void *)a1 + v8 + 288);
        if (v9 != 0) {
            sub_1403923b0(v9);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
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
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 240);
    sub_144d9dab0(&g_1478abec0); return;
}

void sub_140392360(struct s_140392370_0 *a1)
{
    sub_140392370(a1); return;
}

void sub_140392370(struct s_140392370_0 *a1)
{
    sub_144faf600(a1->f0x1d8_64);
    sub_144faf600(a1->f0x1e0_64);
    *(uint128_u *)&a1->f0x1d8_64 = 0;
    return;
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
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_1478ac010, __noarg); return;
}
