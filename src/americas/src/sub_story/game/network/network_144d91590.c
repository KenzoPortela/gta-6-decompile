#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d91590.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd00.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"
#include "americas/src/sub_story/game/network/network_144d92180.h"
#include "americas/src/sub_story/game/network/network_144d921e0.h"
#include "americas/src/sub_story/game/network/network_144d92250.h"

void sub_144d91590(struct s_144d91590_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    struct s_144d91590_32 *v1;
    int32_t v2, v4, v5, v127, v131;
    void *v3, *v17, *v130;
    uint64_t v6, v7, v8, v13, v16, v21, v22, v23, v27, v28, v29, v32, v42, v43, v45, v46, v53, v56, v57,
        v62, v76, v77, v78, v81, v82, v83, v86, v95, v96, v98, v99, v105, v108, v109, v114, v128, v129;
    int32_t v9;
    uint128_t v10, v19, v26, v31, v34, v36, v39, v47, v48, v52, v61, v80, v85, v89, v92, v100, v104, v113;
    v256_t v11, v12, v14, v15, v18, v20, v24, v25, v30, v33, v35, v37, v38, v40, v41, v44, v49, v50, v51,
        v54, v55, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v79,
        v84, v87, v88, v90, v91, v93, v94, v97, v101, v102, v103, v106, v107, v110, v111, v112, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126;

    v1 = (struct s_144d91590_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 48);
    a1->f0x248_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_140004380;
    v2 = a1->f0x3c_32;
    if (v2 - 2 < 2) {
        if (a1->f0x38_32 == 3) goto L_b6;
    } else if (v2 - 4 > 1) {
        if (v2 != 1) {
            if ((int32_t)a1->f0x38_32 > 0) goto L_b6;
        } else if (a1->f0x38_32 == 1) goto L_b6;
    } else if (a1->f0x38_32 == 4) goto L_b6;
    v3 = (void *)a1->f0x0_64;
    *(uint32_u *)(v3 + 40) = 10;
    VTCALL(v3, 0)(a1, sub_140004380);
L_b6:
    v4 = a1->f0x40_32;
    if (__builtin_expect(!!(v4 == 4), 0)) {
        a1->f0x7c_32 = 4;
        v5 = a1->f0x3c_32;
        if (v5 == 4) {
            v6 = (uint64_t)sub_144d921e0;
            v1->f0x8_64 = v6;
            goto L_b94;
        }
        if (v5 != 5) goto L_144d91eb2;
        v7 = (uint64_t)sub_144d92250;
    } else {
        if (v4 != 2) {
            if (__builtin_expect(!!(v4 != 1), 0)) {
                if (v4 != a1->f0x3c_32) goto L_144d91eb2;
                a1->f0x7c_32 = a1->f0x38_32;
                v8 = (uint64_t)sub_144d921e0;
                v1->f0x8_64 = v8;
                goto L_b94;
            }
            a1->f0x7c_32 = 1;
            if ((a1->f0x3c_32 | 2) != 3) goto L_144d91eb2;
            v1->f0x8_64 = (uint64_t)sub_144d91f50;
            v9 = a1->f0x38_32;
            if (v9 < 2) goto L_b94;
            v10 = v_eq32x4(xmm10, xmm10);
            v11 = concat256_128(__clobbered_ymm12h, xmm12);
            v12 = v_eq32x8(v11, v11);
            v13 = (uint32_t)(v9 + 30) & 0xffffffe0;
            v14 = zext256_64((uint64_t)((int64_t)v9 - 2));
            v15 = v_shuffle64x4(v14, v14, 0, 0, 0, 0);
            v16 = 0;
            v17 = (void *)(a1->f0x120_64 + 144);
            do {
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000);
                v20 = or256(v18, v256(0x3, 0x2, 0x1, 0x0));
                v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                v22 = v_truncsats32to16x4(v10 ^ (((uint128_t)v21 << 64) | v21));
                v23 = v_truncsats16to8x8(((uint128_t)v22 << 64) | v22);
                if (((uint8_t)v23 & 1) != 0) {
                    *(uint8_t *)v17 = 0;
                }
                if (((uint8_t)(v23 >> 8) & 1) != 0) {
                    *(uint8_t *)(v17 + 96) = 0;
                }
                v24 = xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v25 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v26 = extract32_256(v_shuffle16x16(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v27 = v_truncsats32to16x4(v10 ^ v_shuffle32x4(v26, v26, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v27 << 64) | v27) >> 16) & 1) != 0) {
                    *(uint8_t *)(v17 + 192) = 0;
                }
                v28 = v_truncsats32to16x4(extract128_256(v25, 128));
                v29 = v_truncsats32to16x4(v10 ^ (((uint128_t)v28 << 64) | v28));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v29 << 64) | v29) >> 24) & 1) != 0) {
                    *(uint8_t *)(v17 + 288) = 0;
                }
                v30 = or256(v18, v256(0x7, 0x6, 0x5, 0x4));
                v31 = v_sgt64x2(trunc128_256(v30) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
                v32 = v_truncsats32to16x4(v31);
                v33 = zext256_128(v10 ^ (((uint128_t)v32 << 64) | v32));
                v34 = v_truncsats32to16x8(v15);
                v35 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v33, v33, 1, 1, 1, 1)));
                v36 = extract16_256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v17 + 384) = 0;
                }
                v37 = zext256_128(v10 ^ v_shuffle16x8(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6));
                v38 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v37, v37, 1, 1, 1, 1)));
                v39 = extract32_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v17 + 480) = 0;
                }
                v40 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v41 = concat256_128(v_truncsats32to16x8(v40), v34);
                v42 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 48) & 1) != 0) {
                    *(uint8_t *)(v17 + 576) = 0;
                }
                v43 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle16x16(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v43 << 64) | v43) >> 56) & 1) != 0) {
                    *(uint8_t *)(v17 + 672) = 0;
                }
                v44 = or256(v18, v256(0xb, 0xa, 0x9, 0x8));
                v45 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v44) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                v46 = v_truncsats32to16x4(v10 ^ (((uint128_t)v45 << 64) | v45));
                v47 = ((uint128_t)v46 << 64) | v46;
                v48 = v_truncsats16to8x16(v15);
                v49 = concat256_128(v48, v_truncsats16to8x16(v_zext16to32x8(v47)));
                if ((extract8_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) & 1) != 0) {
                    *(uint8_t *)(v17 + 768) = 0;
                }
                v50 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v47), zext256_128(v47), 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 136) & 1) != 0) {
                    *(uint8_t *)(v17 + 864) = 0;
                }
                v51 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v52 = extract32_256(v_shuffle16x16(v51, v51, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v53 = v_truncsats32to16x4(v10 ^ v_shuffle32x4(v52, v52, 0, 0, 0, 0));
                v54 = zext256_128(((uint128_t)v53 << 64) | v53);
                v55 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v54, v54, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 144) & 1) != 0) {
                    *(uint8_t *)(v17 + 960) = 0;
                }
                v56 = v_truncsats32to16x4(extract128_256(v51, 128));
                v57 = v_truncsats32to16x4(v10 ^ (((uint128_t)v56 << 64) | v56));
                v58 = zext256_128(((uint128_t)v57 << 64) | v57);
                v59 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 1, 1, 1, 1)));
                if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 152) & 1) != 0) {
                    *(uint8_t *)(v17 + 1056) = 0;
                }
                v60 = or256(v18, v256(0xf, 0xe, 0xd, 0xc));
                v61 = v_sgt64x2(trunc128_256(v60) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
                v62 = v_truncsats32to16x4(v61);
                v63 = zext256_128(v10 ^ (((uint128_t)v62 << 64) | v62));
                v64 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v63, v63, 1, 1, 1, 1)), v34);
                v65 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 160) & 1) != 0) {
                    *(uint8_t *)(v17 + 1152) = 0;
                }
                v66 = zext256_128(v10 ^ v_shuffle16x8(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6));
                v67 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v66, v66, 1, 1, 1, 1)), v34);
                v68 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 168) & 1) != 0) {
                    *(uint8_t *)(v17 + 1248) = 0;
                }
                v69 = v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v70 = concat256_128(v_truncsats32to16x8(v69), v34);
                v71 = concat256_128(v_truncsats32to16x8(xor256(v12, v_shuffle64x4(v70, v70, 0, 2, 1, 3))), v34);
                v72 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 176) & 1) != 0) {
                    *(uint8_t *)(v17 + 1344) = 0;
                }
                v73 = concat256_128(v_truncsats32to16x8(xor256(v12, v_shuffle16x16(v69, v69, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v34);
                v74 = concat256_128(v48, v_truncsats16to8x16(v_shuffle64x4(v73, v73, 0, 2, 1, 3)));
                if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 184) & 1) != 0) {
                    *(uint8_t *)(v17 + 1440) = 0;
                }
                v75 = or256(v18, v256(0x13, 0x12, 0x11, 0x10));
                v76 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v75) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                v77 = v_truncsats32to16x4(v10 ^ (((uint128_t)v76 << 64) | v76));
                v78 = v_truncsats16to8x8(((uint128_t)v77 << 64) | v77);
                if (((uint8_t)v78 & 1) != 0) {
                    *(uint8_t *)(v17 + 1536) = 0;
                }
                if (((uint8_t)(v78 >> 8) & 1) != 0) {
                    *(uint8_t *)(v17 + 1632) = 0;
                }
                v79 = v_sgt64x4(xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v80 = extract32_256(v_shuffle16x16(v79, v79, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v81 = v_truncsats32to16x4(v10 ^ v_shuffle32x4(v80, v80, 0, 0, 0, 0));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v81 << 64) | v81) >> 16) & 1) != 0) {
                    *(uint8_t *)(v17 + 1728) = 0;
                }
                v82 = v_truncsats32to16x4(extract128_256(v79, 128));
                v83 = v_truncsats32to16x4(v10 ^ (((uint128_t)v82 << 64) | v82));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v83 << 64) | v83) >> 24) & 1) != 0) {
                    *(uint8_t *)(v17 + 1824) = 0;
                }
                v84 = or256(v18, v256(0x17, 0x16, 0x15, 0x14));
                v85 = v_sgt64x2(trunc128_256(v84) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
                v86 = v_truncsats32to16x4(v85);
                v87 = zext256_128(v10 ^ (((uint128_t)v86 << 64) | v86));
                v88 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v87, v87, 1, 1, 1, 1)));
                v89 = extract16_256(v_shuffle64x4(v88, v88, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                    *(uint8_t *)(v17 + 1920) = 0;
                }
                v90 = zext256_128(v10 ^ v_shuffle16x8(v85, v85, 0, 1, 2, 3, 4, 5, 4, 6));
                v91 = concat256_128(v34, v_truncsats32to16x8(v_shuffle64x4(v90, v90, 1, 1, 1, 1)));
                v92 = extract32_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128);
                if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v92, v92, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                    *(uint8_t *)(v17 + 2016) = 0;
                }
                v93 = v_sgt64x4(xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v94 = concat256_128(v_truncsats32to16x8(v93), v34);
                v95 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v95 << 64) | v95) >> 48) & 1) != 0) {
                    *(uint8_t *)(v17 + 2112) = 0;
                }
                v96 = v_truncsats32to16x4(v10 ^ extract128_256(v_shuffle16x16(v93, v93, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v96 << 64) | v96) >> 56) & 1) != 0) {
                    *(uint8_t *)(v17 + 2208) = 0;
                }
                v97 = or256(v18, *(v256_u *)&g_145fc3c80);
                v98 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v97) ^ u128(0x8000000000000000, 0x8000000000000000), v19));
                v99 = v_truncsats32to16x4(v10 ^ (((uint128_t)v98 << 64) | v98));
                v100 = ((uint128_t)v99 << 64) | v99;
                v101 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v100)), v48);
                if ((extract8_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 192) & 1) != 0) {
                    *(uint8_t *)(v17 + 2304) = 0;
                }
                v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v100), zext256_128(v100), 1, 1, 1, 1)), v48);
                if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 200) & 1) != 0) {
                    *(uint8_t *)(v17 + 2400) = 0;
                }
                v103 = v_sgt64x4(xor256(v97, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v104 = extract32_256(v_shuffle16x16(v103, v103, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v105 = v_truncsats32to16x4(v10 ^ v_shuffle32x4(v104, v104, 0, 0, 0, 0));
                v106 = zext256_128(((uint128_t)v105 << 64) | v105);
                v107 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v106, v106, 1, 1, 1, 1)), v48);
                if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 208) & 1) != 0) {
                    *(uint8_t *)(v17 + 2496) = 0;
                }
                v108 = v_truncsats32to16x4(extract128_256(v103, 128));
                v109 = v_truncsats32to16x4(v10 ^ (((uint128_t)v108 << 64) | v108));
                v110 = zext256_128(((uint128_t)v109 << 64) | v109);
                v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v48);
                if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 216) & 1) != 0) {
                    *(uint8_t *)(v17 + 2592) = 0;
                }
                v112 = or256(v18, *(v256_u *)&g_145fc3c60);
                v113 = v_sgt64x2(trunc128_256(v112) ^ u128(0x8000000000000000, 0x8000000000000000), v19);
                v114 = v_truncsats32to16x4(v113);
                v115 = zext256_128(v10 ^ (((uint128_t)v114 << 64) | v114));
                v116 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v115, v115, 1, 1, 1, 1)), v34);
                v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v48);
                if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 224) & 1) != 0) {
                    *(uint8_t *)(v17 + 2688) = 0;
                }
                v118 = zext256_128(v10 ^ v_shuffle16x8(v113, v113, 0, 1, 2, 3, 4, 5, 4, 6));
                v119 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v118, v118, 1, 1, 1, 1)), v34);
                v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v48);
                if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 232) & 1) != 0) {
                    *(uint8_t *)(v17 + 2784) = 0;
                }
                v121 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v122 = concat256_128(v_truncsats32to16x8(v121), v34);
                v123 = concat256_128(v_truncsats32to16x8(xor256(v12, v_shuffle64x4(v122, v122, 0, 2, 1, 3))), v34);
                v124 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v123, v123, 0, 2, 1, 3)), v48);
                if ((extract8_256(v_shuffle64x4(v124, v124, 0, 2, 1, 3), 240) & 1) != 0) {
                    *(uint8_t *)(v17 + 2880) = 0;
                }
                v125 = concat256_128(v_truncsats32to16x8(xor256(v12, v_shuffle16x16(v121, v121, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v34);
                v126 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v125, v125, 0, 2, 1, 3)), v48);
                if ((extract8_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 248) & 1) != 0) {
                    *(uint8_t *)(v17 + 2976) = 0;
                }
                v16 = v16 + 32;
                v17 = v17 + 3072;
            } while (v13 != v16);
            goto L_b94;
        }
        a1->f0x7c_32 = 3;
        v127 = a1->f0x3c_32;
        if (v127 == 1) {
            v128 = (uint64_t)sub_144d92180;
            v1->f0x8_64 = v128;
            goto L_b94;
        }
        if (v127 == 2) {
            v129 = (uint64_t)sub_144d921e0;
            v1->f0x8_64 = v129;
            goto L_b94;
        }
        if (v127 != 3) goto L_144d91eb2;
        v7 = (uint64_t)sub_144d91f80;
    }
    v1->f0x8_64 = v7;
    sub_144d920a0(a1);
    goto L_b94;
L_144d91eb2:
    v130 = (void *)a1->f0x0_64;
    *(uint32_u *)(v130 + 40) = 27;
    VTCALL(v130, 0)(a1);
L_b94:
    if (a1->f0x62_8 != 0) {
        v131 = 1;
    } else {
        v131 = a1->f0x7c_32;
    }
    a1->f0x80_32 = v131;
    return;
}

void sub_144d91f50(struct s_144d91f50_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    sub_1400fdd00(*(uint64_u *)a2, a3, a4, 0, a5, a1->f0x74_32);
    return;
}

int32_t sub_144d91f80(struct s_144d91f80_0 *a1, struct s_144d91f80_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;
    struct s_144d91f80_32 *v3;
    uint64_t v4, v9, v10, v14, v16, v17, v18, v19, v20;
    void *v5, *v6, *v7, *v8, *v11, *v12, *v13, *v15;

    v1 = a5;
    if (v1 < 1) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v3 = (struct s_144d91f80_32 *)a1->f0x248_64;
    v4 = a1->f0x188_64;
    v5 = (void *)v3->f0x10_64;
    v6 = (void *)v3->f0x18_64;
    v7 = (void *)v3->f0x20_64;
    v8 = (void *)v3->f0x28_64;
    v9 = (uint32_t)v1;
    for (;;) {
        v10 = (uint64_t)(uint32_t)a3 << 3;
        v11 = *(ptr_u *)(a2->f0x0_64 + v10);
        v12 = *(ptr_u *)(a2->f0x8_64 + v10);
        v13 = *(ptr_u *)(a2->f0x10_64 + v10);
        v14 = 0;
        v15 = *(ptr_u *)a4;
        do {
            v16 = *(uint8_t *)(v11 + v14);
            v17 = v14 + 1;
            v18 = (uint32_t)*(uint8_t *)(v13 + v14) << 2;
            v19 = (uint32_t)*(uint8_t *)(v12 + v14) << 2;
            *(uint8_t *)v15 = *(uint8_t *)(v4 + (*(int32_u *)(v5 + v18) + v16));
            *(uint8_t *)(v15 + 1) = *(uint8_t *)(v4 + (((int32_t)(*(uint32_u *)(v7 + v18) + *(uint32_u *)(v8 + v19)) >> 16) + v16));
            *(uint8_t *)(v15 + 2) = *(uint8_t *)(v4 + (*(int32_u *)(v6 + v19) + v16));
            v14 = v17;
            v15 = v15 + 3;
        } while (v2 != v14);
        v20 = (uint32_t)(v9 - 1);
        if ((int32_t)v9 > 1) {
            a3 = (uint32_t)a3 + 1;
            v9 = v20;
            a4 = a4 + 8;
        } else {
            break;
        }
    }
    return v20;
}

void sub_144d920a0(struct s_144d920a0_0 *a1)
{
    struct s_144d920a0_32 *v1;
    uint64_t v2, v7;
    void *v3, *v4, *v5;
    int32_t v6, v8;
    uint32_t v9, v10;

    v1 = (struct s_144d920a0_32 *)a1->f0x248_64;
    v1->f0x10_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x18_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x20_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v2 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x28_64 = v2;
    v3 = (void *)v1->f0x10_64;
    v4 = (void *)v1->f0x18_64;
    v5 = (void *)v1->f0x20_64;
    v6 = 0xff4d0b80;
    v7 = 0;
    v8 = 0xff1daf00;
    v9 = 0x5b6900;
    v10 = 0x2c8d00;
    do {
        *(uint32_u *)(v3 + v7) = v6 >> 16;
        *(uint32_u *)(v4 + v7) = v8 >> 16;
        *(uint32_u *)(v5 + v7) = v9;
        *(uint32_u *)(v2 + v7) = v10;
        v6 = v6 + 91881;
        v7 = v7 + 4;
        v8 = v8 + 116130;
        v10 = v10 - 0x581a;
        v9 = v9 - 0xb6d2;
    } while (v7 != 1024);
    return;
}
