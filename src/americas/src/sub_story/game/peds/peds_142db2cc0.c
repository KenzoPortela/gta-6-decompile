#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db2cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/peds/peds_1427c0400.h"
#include "americas/src/sub_story/game/peds/peds_1427cc380.h"
#include "americas/src/sub_story/game/animation/animation_142b7f010.h"
#include "americas/src/sub_story/game/peds/peds_142d756f0.h"
#include "americas/src/sub_story/game/peds/peds_142d75730.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/peds/peds_1439ad7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/peds/peds_14586a540.h"
#include "americas/src/sub_story/game/renderer/renderer_145963b60.h"
#include "americas/src/sub_story/game/animation/animation_145969750.h"
#include "americas/src/sub_story/game/peds/peds_1459d39c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2bf90.h"
#include "americas/src/sub_story/game/task/ai_145a654b0.h"
#include "americas/src/sub_story/game/peds/peds_145a78d60.h"
#include "americas/src/sub_story/game/network/network_145ab56b0.h"
#include "americas/src/sub_story/game/scene/scene_145b4c200.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbddc0.h"
#include "americas/src/sub_story/game/scene/scene_145bd4a70.h"
#include "americas/src/sub_story/game/scene/scene_145bd8bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c316f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c475c0.h"
#include "americas/src/sub_story/game/task/ai_145c56e20.h"
#include "americas/src/sub_story/game/peds/peds_145ccc100.h"
#include "americas/src/sub_story/game/peds/peds_145d5dc40.h"
#include "americas/src/sub_story/game/peds/peds_145d5e710.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c650.h"
#include "americas/src/sub_story/game/peds/peds_145d9a8a0.h"
#include "americas/src/sub_story/game/peds/peds_145da2380.h"
#include "americas/src/sub_story/game/peds/peds_145ebf080.h"
#include "americas/src/sub_story/game/peds/peds_145ecb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145ecb1b0.h"
#include "americas/src/sub_story/game/peds/peds_145ecb1e0.h"
#include "americas/src/sub_story/game/peds/peds_145ef43d0.h"
#include "americas/src/sub_story/game/peds/peds_145ef4bd0.h"
#include "americas/src/sub_story/game/peds/peds_145ef6ff0.h"
#include "americas/src/sub_story/game/peds/peds_145efc770.h"
#include "americas/src/sub_story/game/peds/peds_145efc870.h"
#include "americas/src/sub_story/game/peds/peds_145f02ed0.h"

void sub_142db2cc0(void)
{
    uint128_t xmm10;
    uint32_t v1, v2, v4, v75, v77;
    void *v3, *v8, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v44, *v45,
        *v46, *v47, *v76, *v78;
    uint64_t v5, v9, v10, v13;
    v256_t v6, v7, v11, v12, v42, v43, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;

    sub_145d8c650();
    sub_1427c0400();
    sub_145a2bf90();
    sub_145ccc100();
    sub_1435b85c0();
    sub_1435b8770();
    sub_145d5dc40();
    sub_1427cc700();
    sub_145d5e710();
    sub_145ef6ff0();
    sub_141d4c420();
    sub_145ef4bd0();
    sub_145832930();
    sub_145963b60();
    sub_145c475c0();
    sub_145bbddc0();
    sub_145969750();
    sub_145d9a8a0();
    sub_145c316f0();
    sub_1439ad7f0();
    sub_1459d39c0();
    sub_145a78d60();
    sub_145ef43d0();
    sub_145ebf080();
    sub_145bd4a70();
    sub_145efc770();
    sub_145bd8bd0();
    sub_145a654b0();
    sub_145efc870();
    sub_145c39fe0();
    sub_145ab56b0();
    sub_145b4c200();
    sub_145ecb0e0();
    sub_145ecb1b0();
    sub_145ecb1e0();
    sub_145c56e20();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    v2 = *(uint32_u *)&g_147c331c4;
    local_1b8 = v1;
    if (v2 >= v1) {
        v3 = *(ptr_u *)&g_147c331c8;
    } else {
        if (*(uint32_u *)&g_147c331c0 < v1) {
            sub_145ba7050(&g_147c331c0, v1);
            v4 = *(uint32_u *)&g_147c331c4;
        } else {
            v4 = v2;
        }
        v3 = *(ptr_u *)&g_147c331c8;
        if (v4 != v1) {
            local_f0 = (uint64_t)v3;
            v5 = v4;
            v6 = concat256_128(__clobbered_ymm10h, xmm10);
            v7 = v_eq32x8(v6, v6);
            v8 = v3 + v5;
            v9 = v1 - v5;
            v10 = (v9 + 31) & 0xffffffffffffffe0;
            local_f8 = v10;
            v11 = zext256_64(v9 - 1);
            v12 = xor256(v_shuffle64x4(v11, v11, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v13 = 0;
            do {
                v14 = v8 + v13;
                v15 = v14 + 3;
                v16 = v14 + 8;
                v17 = v14 + 2;
                v18 = v14 + 9;
                v19 = v14 + 1;
                v20 = v14 + 6;
                v21 = v14 + 7;
                v22 = v14 + 4;
                v23 = v14 + 5;
                v24 = v14 + 10;
                v25 = v14 + 11;
                v26 = v14 + 13;
                local_100 = (uint64_t)v16;
                local_108 = (uint64_t)v18;
                local_1b0 = (uint64_t)v15;
                local_1a8 = (uint64_t)v21;
                local_198 = (uint64_t)v25;
                local_1a0 = (uint64_t)v24;
                v27 = v14 + 14;
                v28 = v14 + 15;
                v29 = v14 + 30;
                local_150 = (uint64_t)v28;
                local_160 = (uint64_t)v27;
                local_170 = (uint64_t)v26;
                v30 = v14 + 17;
                v31 = v14 + 12;
                v32 = v14 + 19;
                local_178 = (uint64_t)v32;
                v33 = v14 + 18;
                local_188 = (uint64_t)v33;
                v34 = v14 + 16;
                v35 = v14 + 23;
                local_140 = (uint64_t)v35;
                v36 = v14 + 22;
                local_158 = (uint64_t)v36;
                v37 = v14 + 21;
                local_180 = (uint64_t)v37;
                v38 = v14 + 20;
                local_190 = (uint64_t)v38;
                v39 = v14 + 27;
                local_120 = (uint64_t)v39;
                v40 = v14 + 26;
                local_130 = (uint64_t)v40;
                v41 = v14 + 25;
                local_148 = (uint64_t)v41;
                v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)(uint64_t)v35, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v37, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v32, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0))));
                v43 = v_shuffle64x4(v42, v42, 0, 2, 1, 3);
                v44 = v14 + 24;
                local_168 = (uint64_t)v44;
                v45 = v14 + 31;
                local_110 = (uint64_t)v45;
                local_118 = (uint64_t)v29;
                v46 = v14 + 29;
                local_128 = (uint64_t)v46;
                v47 = v14 + 28;
                local_138 = (uint64_t)v47;
                v48 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
                v49 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)(uint64_t)v45, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v46, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v39, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v41, 0, 2)), v256(0, 0, 0, 0))));
                v50 = v_shuffle64x4(v49, v49, 0, 2, 1, 3);
                v51 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v50, v50, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v43, v43, 0, 2, 1, 3))));
                v52 = v_shuffle64x4(v51, v51, 0, 2, 1, 3);
                v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v26, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))));
                v54 = v_shuffle64x4(v53, v53, 0, 2, 1, 3);
                v55 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))));
                v56 = v_shuffle64x4(v55, v55, 0, 2, 1, 3);
                v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, *(v256_u *)&g_145fc3ce0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, *(v256_u *)&g_145fc3d00), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v58 = v_shuffle64x4(v57, v57, 0, 2, 1, 3);
                v59 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v54, v54, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v56, v56, 0, 2, 1, 3))));
                v60 = v_shuffle64x4(v59, v59, 0, 2, 1, 3);
                v61 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v52, v52, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
                v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v63 = v_shuffle64x4(v62, v62, 0, 2, 1, 3);
                v64 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v58, v58, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v63, v63, 0, 2, 1, 3))));
                v65 = v_shuffle64x4(v64, v64, 0, 2, 1, 3);
                v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, *(v256_u *)&g_145fc3ca0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, *(v256_u *)&g_145fc3cc0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v67 = v_shuffle64x4(v66, v66, 0, 2, 1, 3);
                v68 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, *(v256_u *)&g_145fc3c60), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v48, *(v256_u *)&g_145fc3c80), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
                v69 = v_shuffle64x4(v68, v68, 0, 2, 1, 3);
                v70 = concat256_128(v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v69, v69, 0, 2, 1, 3))), v_truncsats32to16x8(xor256(v7, v_shuffle64x4(v67, v67, 0, 2, 1, 3))));
                v71 = v_shuffle64x4(v70, v70, 0, 2, 1, 3);
                v72 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v71, v71, 0, 2, 1, 3)), v_truncsats16to8x16(v_shuffle64x4(v65, v65, 0, 2, 1, 3)));
                v73 = and256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v_shuffle64x4(v61, v61, 0, 2, 1, 3));
                if ((trunc8_256(v73) & 1) != 0) {
                    *(uint8_t *)v14 = 0;
                }
                v74 = v_shuffle64x4(v73, v73, 0, 2, 1, 3);
                if ((extract8_256(v74, 8) & 1) != 0) {
                    *(uint8_t *)v19 = 0;
                }
                if ((extract8_256(v74, 16) & 1) != 0) {
                    *(uint8_t *)v17 = 0;
                }
                if ((extract8_256(v74, 24) & 1) != 0) {
                    *(uint8_t *)v15 = 0;
                }
                if ((extract8_256(v74, 32) & 1) != 0) {
                    *(uint8_t *)v22 = 0;
                }
                if ((extract8_256(v74, 40) & 1) != 0) {
                    *(uint8_t *)v23 = 0;
                }
                if ((extract8_256(v74, 48) & 1) != 0) {
                    *(uint8_t *)v20 = 0;
                }
                if ((extract8_256(v74, 56) & 1) != 0) {
                    *(uint8_t *)v21 = 0;
                }
                if ((extract8_256(v74, 64) & 1) != 0) {
                    *(uint8_t *)v16 = 0;
                }
                if ((extract8_256(v74, 72) & 1) != 0) {
                    *(uint8_t *)v18 = 0;
                }
                if ((extract8_256(v74, 80) & 1) != 0) {
                    *(uint8_t *)v24 = 0;
                }
                if ((extract8_256(v74, 88) & 1) != 0) {
                    *(uint8_t *)v25 = 0;
                }
                if ((extract8_256(v74, 96) & 1) != 0) {
                    *(uint8_t *)v31 = 0;
                }
                if ((extract8_256(v74, 104) & 1) != 0) {
                    *(uint8_t *)v26 = 0;
                }
                if ((extract8_256(v74, 112) & 1) != 0) {
                    *(uint8_t *)v27 = 0;
                }
                if ((extract8_256(v74, 120) & 1) != 0) {
                    *(uint8_t *)v28 = 0;
                }
                if ((extract8_256(v74, 128) & 1) != 0) {
                    *(uint8_t *)v34 = 0;
                }
                if ((extract8_256(v74, 136) & 1) != 0) {
                    *(uint8_t *)v30 = 0;
                }
                if ((extract8_256(v74, 144) & 1) != 0) {
                    *(uint8_t *)v33 = 0;
                }
                if ((extract8_256(v74, 152) & 1) != 0) {
                    *(uint8_t *)v32 = 0;
                }
                if ((extract8_256(v74, 160) & 1) != 0) {
                    *(uint8_t *)v38 = 0;
                }
                if ((extract8_256(v74, 168) & 1) != 0) {
                    *(uint8_t *)v37 = 0;
                }
                if ((extract8_256(v74, 176) & 1) != 0) {
                    *(uint8_t *)v36 = 0;
                }
                if ((extract8_256(v74, 184) & 1) != 0) {
                    *(uint8_t *)v35 = 0;
                }
                if ((extract8_256(v74, 192) & 1) != 0) {
                    *(uint8_t *)v44 = 0;
                }
                if ((extract8_256(v74, 200) & 1) != 0) {
                    *(uint8_t *)v41 = 0;
                }
                if ((extract8_256(v74, 208) & 1) != 0) {
                    *(uint8_t *)v40 = 0;
                }
                if ((extract8_256(v74, 216) & 1) != 0) {
                    *(uint8_t *)v39 = 0;
                }
                if ((extract8_256(v74, 224) & 1) != 0) {
                    *(uint8_t *)v47 = 0;
                }
                if ((extract8_256(v74, 232) & 1) != 0) {
                    *(uint8_t *)v46 = 0;
                }
                if ((extract8_256(v74, 240) & 1) != 0) {
                    *(uint8_t *)v29 = 0;
                }
                if ((extract8_256(v74, 248) & 1) != 0) {
                    *(uint8_t *)v45 = 0;
                }
                v13 = v13 + 32;
            } while (v10 != v13);
        }
    }
    *(uint32_u *)&g_147c331c4 = v1;
    memset(v3, 0, v1);
    v75 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
    if (*(uint32_u *)&g_147c331d4 >= v75) {
        v76 = *(ptr_u *)&g_147c331d8;
    } else if (*(uint32_u *)&g_147c331d0 >= v75) {
        v76 = *(ptr_u *)&g_147c331d8;
    } else {
        v76 = (void *)sub_144d9c140(1, v75);
        v77 = *(uint32_u *)&g_147c331d4;
        v78 = *(ptr_u *)&g_147c331d8;
        if (v77 != 0) {
            memcpy(v76, v78, v77);
        }
        if (v78 != NULL) {
            sub_144d9c130(v78);
        }
        *(ptr_u *)&g_147c331d8 = v76;
        *(uint32_u *)&g_147c331d0 = v75;
    }
    *(uint32_u *)&g_147c331d4 = v75;
    memset(v76, 0, v75);
    sub_145f02ed0();
    sub_142b7f010();
    sub_14586a540();
    sub_145da2380(); return;
}
