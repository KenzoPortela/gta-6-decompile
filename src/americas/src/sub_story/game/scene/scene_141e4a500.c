#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e4a500.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400750d0.h"
#include "americas/src/sub_story/game/network/network_140090900.h"
#include "americas/src/sub_story/game/network/network_140119f70.h"
#include "americas/src/sub_story/game/network/network_14011b820.h"
#include "americas/src/sub_story/game/renderer/renderer_140180bb0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcb60.h"
#include "americas/src/sub_story/game/physics/physics_1402ea9b0.h"
#include "americas/src/sub_story/game/task/ai_1402eaa20.h"
#include "americas/src/sub_story/game/task/ai_1402eaa90.h"
#include "americas/src/sub_story/game/task/ai_1402eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_140348410.h"
#include "americas/src/sub_story/game/renderer/renderer_140348480.h"
#include "americas/src/sub_story/game/peds/peds_140395a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/vfx/vfx_140418170.h"
#include "americas/src/sub_story/game/vfx/vfx_1404181e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140418350.h"
#include "americas/src/sub_story/game/vfx/vfx_1404183c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140418430.h"
#include "americas/src/sub_story/game/renderer/renderer_140438d30.h"
#include "americas/src/sub_story/game/camera/camera_14049b820.h"
#include "americas/src/sub_story/game/stats/stats_1404e6910.h"
#include "americas/src/sub_story/game/stats/stats_1404e6980.h"
#include "americas/src/sub_story/game/task/ai_140690f90.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/scene/scene_1408a5920.h"
#include "americas/src/sub_story/game/script/script_1408a5bc0.h"
#include "americas/src/sub_story/game/script/script_1408a62f0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/network/network_140d51950.h"
#include "americas/src/sub_story/game/network/network_140d519c0.h"
#include "americas/src/sub_story/game/network/network_140d51a30.h"
#include "americas/src/sub_story/game/network/network_140d51aa0.h"
#include "americas/src/sub_story/game/physics/physics_1412467f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141364520.h"
#include "americas/src/sub_story/game/network/network_141648a90.h"
#include "americas/src/sub_story/game/peds/peds_141653dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd720.h"
#include "americas/src/sub_story/game/network/network_1417fc310.h"
#include "americas/src/sub_story/game/task/ai_141abc130.h"
#include "americas/src/sub_story/game/task/ai_141abc1a0.h"
#include "americas/src/sub_story/game/network/network_141b724b0.h"
#include "americas/src/sub_story/game/scene/scene_144057c10.h"
#include "americas/src/sub_story/game/audio/audio_144057c30.h"
#include "americas/src/sub_story/game/scene/scene_14405b0c0.h"
#include "americas/src/sub_story/game/scene/scene_14405b0e0.h"
#include "americas/src/sub_story/game/scene/scene_14405b100.h"
#include "americas/src/sub_story/game/scene/scene_14405b120.h"
#include "americas/src/sub_story/game/scene/scene_14405b140.h"
#include "americas/src/sub_story/game/scene/scene_14405b160.h"
#include "americas/src/sub_story/game/scene/scene_14405b180.h"
#include "americas/src/sub_story/game/scene/scene_14405b210.h"
#include "americas/src/sub_story/game/scene/scene_14405b230.h"
#include "americas/src/sub_story/game/scene/scene_14405b250.h"
#include "americas/src/sub_story/game/scene/scene_14405b290.h"
#include "americas/src/sub_story/game/scene/scene_14405b2b0.h"
#include "americas/src/sub_story/game/scene/scene_14405b2d0.h"
#include "americas/src/sub_story/game/scene/scene_14405b2f0.h"
#include "americas/src/sub_story/game/scene/scene_14405b310.h"
#include "americas/src/sub_story/game/scene/scene_14405b330.h"
#include "americas/src/sub_story/game/system/system_14405b350.h"
#include "americas/src/sub_story/game/scene/scene_14405b370.h"
#include "americas/src/sub_story/game/scene/scene_14405b390.h"
#include "americas/src/sub_story/game/scene/scene_14405b3b0.h"
#include "americas/src/sub_story/game/scene/scene_14405b3f0.h"
#include "americas/src/sub_story/game/scene/scene_14405b460.h"
#include "americas/src/sub_story/game/system/system_14405b4b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e4a500(void)
{
    struct s_141e4a500_32 *v1;
    uint32_t v2;
    struct s_141e4a500_33 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v8;
    float v7, v9;
    int32_t v10, v12;
    bool v11;

    if (*(uint16_u *)&g_149e2d468 == 0) {
        return;
    }
    v1 = (struct s_141e4a500_32 *)&g_149e2d458;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
        v4 = v3->f0x18_16;
        if (v4 == 0) goto continue_b5;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 * 112;
        v7 = v3->f0xc_f32;
        v8 = 0;
        do {
            v9 = f32_max_x86(v7, *(float_u *)(v5 + v8 + 48));
            v8 = v8 + 112;
            v3->f0xc_f32 = v9;
            v7 = v9;
        } while (v6 != v8);
    continue_b5:
        v10 = v2 + 1;
        v11 = v10 >= v1->f0x10_16;
        v12 = v11 ? 0 : v10;
        v1 = v11 ? NULL : v1;
        v2 = v12;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

void sub_141e4a580(struct s_141e4a580_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4a580_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d348;
            v6 = *(ptr_u *)&g_149e2d340;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d338 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b0c0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d338 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d34a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d34a = v19;
                *(ptr_u *)&g_149e2d340 = v20;
                v18 = *(uint16_u *)&g_149e2d348;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d348 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d338 == 0) {
        v66 = *(uint16_u *)&g_149e2d348;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d340;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d338 = 1;
    }
    return;
}

void sub_141e4aae0(struct s_141e4aae0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4aae0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d360;
            v6 = *(ptr_u *)&g_149e2d358;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d350 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b0e0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d350 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d362), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d362 = v19;
                *(ptr_u *)&g_149e2d358 = v20;
                v18 = *(uint16_u *)&g_149e2d360;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d360 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d350 == 0) {
        v66 = *(uint16_u *)&g_149e2d360;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d358;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d350 = 1;
    }
    return;
}

void sub_141e4b040(struct s_141e4b040_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4b040_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d378;
            v6 = *(ptr_u *)&g_149e2d370;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d368 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b0e0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d368 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d37a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d37a = v19;
                *(ptr_u *)&g_149e2d370 = v20;
                v18 = *(uint16_u *)&g_149e2d378;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d378 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d368 == 0) {
        v66 = *(uint16_u *)&g_149e2d378;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d370;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d368 = 1;
    }
    return;
}

void sub_141e4b5a0(struct s_141e4b5a0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4b5a0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d390;
            v6 = *(ptr_u *)&g_149e2d388;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d380 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b100)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d380 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d392), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d392 = v19;
                *(ptr_u *)&g_149e2d388 = v20;
                v18 = *(uint16_u *)&g_149e2d390;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d390 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d380 == 0) {
        v66 = *(uint16_u *)&g_149e2d390;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d388;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d380 = 1;
    }
    return;
}

void sub_141e4bb00(struct s_141e4bb00_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4bb00_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d3a8;
            v6 = *(ptr_u *)&g_149e2d3a0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d398 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d398 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d3aa), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d3aa = v19;
                *(ptr_u *)&g_149e2d3a0 = v20;
                v18 = *(uint16_u *)&g_149e2d3a8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d3a8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d398 == 0) {
        v66 = *(uint16_u *)&g_149e2d3a8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d3a0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d398 = 1;
    }
    return;
}

void sub_141e4c060(struct s_141e4c060_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4c060_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d3c0;
            v6 = *(ptr_u *)&g_149e2d3b8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d3b0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d3b0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d3c2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d3c2 = v19;
                *(ptr_u *)&g_149e2d3b8 = v20;
                v18 = *(uint16_u *)&g_149e2d3c0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d3c0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d3b0 == 0) {
        v66 = *(uint16_u *)&g_149e2d3c0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d3b8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d3b0 = 1;
    }
    return;
}

void sub_141e4c5c0(struct s_141e4c5c0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4c5c0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d3d8;
            v6 = *(ptr_u *)&g_149e2d3d0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d3c8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d3c8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d3da), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d3da = v19;
                *(ptr_u *)&g_149e2d3d0 = v20;
                v18 = *(uint16_u *)&g_149e2d3d8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d3d8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d3c8 == 0) {
        v66 = *(uint16_u *)&g_149e2d3d8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d3d0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d3c8 = 1;
    }
    return;
}

void sub_141e4cb20(struct s_141e4cb20_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4cb20_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d3f0;
            v6 = *(ptr_u *)&g_149e2d3e8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d3e0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d3e0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d3f2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d3f2 = v19;
                *(ptr_u *)&g_149e2d3e8 = v20;
                v18 = *(uint16_u *)&g_149e2d3f0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d3f0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d3e0 == 0) {
        v66 = *(uint16_u *)&g_149e2d3f0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d3e8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d3e0 = 1;
    }
    return;
}

void sub_141e4d080(struct s_141e4d080_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4d080_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d408;
            v6 = *(ptr_u *)&g_149e2d400;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d3f8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d3f8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d40a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d40a = v19;
                *(ptr_u *)&g_149e2d400 = v20;
                v18 = *(uint16_u *)&g_149e2d408;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d408 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d3f8 == 0) {
        v66 = *(uint16_u *)&g_149e2d408;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d400;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d3f8 = 1;
    }
    return;
}

void sub_141e4d5e0(struct s_141e4d5e0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4d5e0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d420;
            v6 = *(ptr_u *)&g_149e2d418;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d410 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d410 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d422), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d422 = v19;
                *(ptr_u *)&g_149e2d418 = v20;
                v18 = *(uint16_u *)&g_149e2d420;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d420 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d410 == 0) {
        v66 = *(uint16_u *)&g_149e2d420;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d418;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d410 = 1;
    }
    return;
}

void sub_141e4db40(struct s_141e4db40_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4db40_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d438;
            v6 = *(ptr_u *)&g_149e2d430;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d428 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b160)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d428 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d43a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d43a = v19;
                *(ptr_u *)&g_149e2d430 = v20;
                v18 = *(uint16_u *)&g_149e2d438;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d438 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d428 == 0) {
        v66 = *(uint16_u *)&g_149e2d438;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d430;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d428 = 1;
    }
    return;
}

void sub_141e4e0a0(struct s_141e4e0a0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4e0a0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d450;
            v6 = *(ptr_u *)&g_149e2d448;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d440 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b100)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d440 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d452), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d452 = v19;
                *(ptr_u *)&g_149e2d448 = v20;
                v18 = *(uint16_u *)&g_149e2d450;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d450 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d440 == 0) {
        v66 = *(uint16_u *)&g_149e2d450;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d448;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d440 = 1;
    }
    return;
}

void sub_141e4e600(struct s_141e4e600_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4e600_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d468;
            v6 = *(ptr_u *)&g_149e2d460;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d458 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b180)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d458 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d46a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d46a = v19;
                *(ptr_u *)&g_149e2d460 = v20;
                v18 = *(uint16_u *)&g_149e2d468;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d468 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d458 == 0) {
        v66 = *(uint16_u *)&g_149e2d468;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d460;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d458 = 1;
    }
    return;
}

void sub_141e4eb60(struct s_141e4eb60_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4eb60_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d498;
            v6 = *(ptr_u *)&g_149e2d490;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d488 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d488 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d49a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d49a = v19;
                *(ptr_u *)&g_149e2d490 = v20;
                v18 = *(uint16_u *)&g_149e2d498;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d498 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d488 == 0) {
        v66 = *(uint16_u *)&g_149e2d498;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d490;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d488 = 1;
    }
    return;
}

void sub_141e4f0c0(struct s_141e4f0c0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4f0c0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d4b0;
            v6 = *(ptr_u *)&g_149e2d4a8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d4a0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b230)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d4a0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d4b2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d4b2 = v19;
                *(ptr_u *)&g_149e2d4a8 = v20;
                v18 = *(uint16_u *)&g_149e2d4b0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d4b0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d4a0 == 0) {
        v66 = *(uint16_u *)&g_149e2d4b0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d4a8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d4a0 = 1;
    }
    return;
}

void sub_141e4f620(struct s_141e4f620_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4f620_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d480;
            v6 = *(ptr_u *)&g_149e2d478;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d470 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_144057c10)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d470 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d482), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d482 = v19;
                *(ptr_u *)&g_149e2d478 = v20;
                v18 = *(uint16_u *)&g_149e2d480;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d480 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d470 == 0) {
        v66 = *(uint16_u *)&g_149e2d480;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d478;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d470 = 1;
    }
    return;
}

void sub_141e4fb80(struct s_141e4fb80_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e4fb80_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d4c8;
            v6 = *(ptr_u *)&g_149e2d4c0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d4b8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b100)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d4b8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d4ca), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d4ca = v19;
                *(ptr_u *)&g_149e2d4c0 = v20;
                v18 = *(uint16_u *)&g_149e2d4c8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d4c8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d4b8 == 0) {
        v66 = *(uint16_u *)&g_149e2d4c8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d4c0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d4b8 = 1;
    }
    return;
}

void sub_141e500e0(struct s_141e500e0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e500e0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d4e0;
            v6 = *(ptr_u *)&g_149e2d4d8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d4d0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d4d0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d4e2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d4e2 = v19;
                *(ptr_u *)&g_149e2d4d8 = v20;
                v18 = *(uint16_u *)&g_149e2d4e0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d4e0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d4d0 == 0) {
        v66 = *(uint16_u *)&g_149e2d4e0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d4d8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d4d0 = 1;
    }
    return;
}

void sub_141e50640(struct s_141e50640_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e50640_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d4f8;
            v6 = *(ptr_u *)&g_149e2d4f0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d4e8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d4e8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d4fa), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d4fa = v19;
                *(ptr_u *)&g_149e2d4f0 = v20;
                v18 = *(uint16_u *)&g_149e2d4f8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d4f8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d4e8 == 0) {
        v66 = *(uint16_u *)&g_149e2d4f8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d4f0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d4e8 = 1;
    }
    return;
}

void sub_141e50ba0(struct s_141e50ba0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e50ba0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d510;
            v6 = *(ptr_u *)&g_149e2d508;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d500 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b230)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d500 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d512), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d512 = v19;
                *(ptr_u *)&g_149e2d508 = v20;
                v18 = *(uint16_u *)&g_149e2d510;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d510 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d500 == 0) {
        v66 = *(uint16_u *)&g_149e2d510;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d508;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d500 = 1;
    }
    return;
}

void sub_141e51100(struct s_141e51100_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e51100_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d528;
            v6 = *(ptr_u *)&g_149e2d520;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d518 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d518 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d52a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d52a = v19;
                *(ptr_u *)&g_149e2d520 = v20;
                v18 = *(uint16_u *)&g_149e2d528;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d528 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d518 == 0) {
        v66 = *(uint16_u *)&g_149e2d528;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d520;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d518 = 1;
    }
    return;
}

void sub_141e51660(struct s_141e51660_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e51660_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d540;
            v6 = *(ptr_u *)&g_149e2d538;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d530 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d530 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d542), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d542 = v19;
                *(ptr_u *)&g_149e2d538 = v20;
                v18 = *(uint16_u *)&g_149e2d540;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d540 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d530 == 0) {
        v66 = *(uint16_u *)&g_149e2d540;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d538;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d530 = 1;
    }
    return;
}

void sub_141e51bc0(struct s_141e51bc0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e51bc0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d558;
            v6 = *(ptr_u *)&g_149e2d550;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d548 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b250)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d548 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d55a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d55a = v19;
                *(ptr_u *)&g_149e2d550 = v20;
                v18 = *(uint16_u *)&g_149e2d558;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d558 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d548 == 0) {
        v66 = *(uint16_u *)&g_149e2d558;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d550;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d548 = 1;
    }
    return;
}

void sub_141e52120(struct s_141e52120_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e52120_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d570;
            v6 = *(ptr_u *)&g_149e2d568;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d560 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d560 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d572), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d572 = v19;
                *(ptr_u *)&g_149e2d568 = v20;
                v18 = *(uint16_u *)&g_149e2d570;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d570 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d560 == 0) {
        v66 = *(uint16_u *)&g_149e2d570;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d568;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d560 = 1;
    }
    return;
}

void sub_141e52680(struct s_141e52680_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e52680_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d588;
            v6 = *(ptr_u *)&g_149e2d580;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d578 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b0e0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d578 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d58a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d58a = v19;
                *(ptr_u *)&g_149e2d580 = v20;
                v18 = *(uint16_u *)&g_149e2d588;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d588 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d578 == 0) {
        v66 = *(uint16_u *)&g_149e2d588;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d580;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d578 = 1;
    }
    return;
}

void sub_141e52be0(struct s_141e52be0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e52be0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d5a0;
            v6 = *(ptr_u *)&g_149e2d598;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d590 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d590 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d5a2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d5a2 = v19;
                *(ptr_u *)&g_149e2d598 = v20;
                v18 = *(uint16_u *)&g_149e2d5a0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d5a0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d590 == 0) {
        v66 = *(uint16_u *)&g_149e2d5a0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d598;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d590 = 1;
    }
    return;
}

void sub_141e53140(struct s_141e53140_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e53140_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d5b8;
            v6 = *(ptr_u *)&g_149e2d5b0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d5a8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d5a8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d5ba), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d5ba = v19;
                *(ptr_u *)&g_149e2d5b0 = v20;
                v18 = *(uint16_u *)&g_149e2d5b8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d5b8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d5a8 == 0) {
        v66 = *(uint16_u *)&g_149e2d5b8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d5b0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d5a8 = 1;
    }
    return;
}

void sub_141e536a0(struct s_141e536a0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e536a0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d5d0;
            v6 = *(ptr_u *)&g_149e2d5c8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d5c0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d5c0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d5d2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d5d2 = v19;
                *(ptr_u *)&g_149e2d5c8 = v20;
                v18 = *(uint16_u *)&g_149e2d5d0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d5d0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d5c0 == 0) {
        v66 = *(uint16_u *)&g_149e2d5d0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d5c8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d5c0 = 1;
    }
    return;
}

void sub_141e53c00(struct s_141e53c00_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e53c00_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d5e8;
            v6 = *(ptr_u *)&g_149e2d5e0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d5d8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d5d8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d5ea), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d5ea = v19;
                *(ptr_u *)&g_149e2d5e0 = v20;
                v18 = *(uint16_u *)&g_149e2d5e8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d5e8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d5d8 == 0) {
        v66 = *(uint16_u *)&g_149e2d5e8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d5e0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d5d8 = 1;
    }
    return;
}

void sub_141e54160(struct s_141e54160_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e54160_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d600;
            v6 = *(ptr_u *)&g_149e2d5f8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d5f0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d5f0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d602), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d602 = v19;
                *(ptr_u *)&g_149e2d5f8 = v20;
                v18 = *(uint16_u *)&g_149e2d600;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d600 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d5f0 == 0) {
        v66 = *(uint16_u *)&g_149e2d600;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d5f8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d5f0 = 1;
    }
    return;
}

void sub_141e546c0(struct s_141e546c0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e546c0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d618;
            v6 = *(ptr_u *)&g_149e2d610;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d608 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b290)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d608 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d61a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d61a = v19;
                *(ptr_u *)&g_149e2d610 = v20;
                v18 = *(uint16_u *)&g_149e2d618;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d618 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d608 == 0) {
        v66 = *(uint16_u *)&g_149e2d618;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d610;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d608 = 1;
    }
    return;
}

void sub_141e54c20(struct s_141e54c20_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e54c20_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d630;
            v6 = *(ptr_u *)&g_149e2d628;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d620 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b2b0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d620 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d632), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d632 = v19;
                *(ptr_u *)&g_149e2d628 = v20;
                v18 = *(uint16_u *)&g_149e2d630;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d630 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d620 == 0) {
        v66 = *(uint16_u *)&g_149e2d630;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d628;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d620 = 1;
    }
    return;
}

void sub_141e55180(struct s_141e55180_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e55180_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d648;
            v6 = *(ptr_u *)&g_149e2d640;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d638 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b2d0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d638 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d64a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d64a = v19;
                *(ptr_u *)&g_149e2d640 = v20;
                v18 = *(uint16_u *)&g_149e2d648;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d648 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d638 == 0) {
        v66 = *(uint16_u *)&g_149e2d648;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d640;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d638 = 1;
    }
    return;
}

void sub_141e556e0(struct s_141e556e0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e556e0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d660;
            v6 = *(ptr_u *)&g_149e2d658;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d650 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b2d0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d650 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d662), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d662 = v19;
                *(ptr_u *)&g_149e2d658 = v20;
                v18 = *(uint16_u *)&g_149e2d660;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d660 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d650 == 0) {
        v66 = *(uint16_u *)&g_149e2d660;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d658;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d650 = 1;
    }
    return;
}

void sub_141e55c40(struct s_141e55c40_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e55c40_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d678;
            v6 = *(ptr_u *)&g_149e2d670;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d668 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d668 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d67a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d67a = v19;
                *(ptr_u *)&g_149e2d670 = v20;
                v18 = *(uint16_u *)&g_149e2d678;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d678 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d668 == 0) {
        v66 = *(uint16_u *)&g_149e2d678;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d670;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d668 = 1;
    }
    return;
}

void sub_141e561a0(struct s_141e561a0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e561a0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d690;
            v6 = *(ptr_u *)&g_149e2d688;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d680 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d680 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d692), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d692 = v19;
                *(ptr_u *)&g_149e2d688 = v20;
                v18 = *(uint16_u *)&g_149e2d690;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d690 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d680 == 0) {
        v66 = *(uint16_u *)&g_149e2d690;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d688;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d680 = 1;
    }
    return;
}

void sub_141e56700(struct s_141e56700_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e56700_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d6a8;
            v6 = *(ptr_u *)&g_149e2d6a0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d698 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b140)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d698 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d6aa), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d6aa = v19;
                *(ptr_u *)&g_149e2d6a0 = v20;
                v18 = *(uint16_u *)&g_149e2d6a8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d6a8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d698 == 0) {
        v66 = *(uint16_u *)&g_149e2d6a8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d6a0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d698 = 1;
    }
    return;
}

void sub_141e56c60(struct s_141e56c60_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e56c60_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d6c0;
            v6 = *(ptr_u *)&g_149e2d6b8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d6b0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b2d0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d6b0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d6c2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d6c2 = v19;
                *(ptr_u *)&g_149e2d6b8 = v20;
                v18 = *(uint16_u *)&g_149e2d6c0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d6c0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d6b0 == 0) {
        v66 = *(uint16_u *)&g_149e2d6c0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d6b8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d6b0 = 1;
    }
    return;
}

void sub_141e571c0(struct s_141e571c0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e571c0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d6d8;
            v6 = *(ptr_u *)&g_149e2d6d0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d6c8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d6c8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d6da), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d6da = v19;
                *(ptr_u *)&g_149e2d6d0 = v20;
                v18 = *(uint16_u *)&g_149e2d6d8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d6d8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d6c8 == 0) {
        v66 = *(uint16_u *)&g_149e2d6d8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d6d0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d6c8 = 1;
    }
    return;
}

void sub_141e57720(struct s_141e57720_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e57720_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d6f0;
            v6 = *(ptr_u *)&g_149e2d6e8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d6e0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b250)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d6e0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d6f2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d6f2 = v19;
                *(ptr_u *)&g_149e2d6e8 = v20;
                v18 = *(uint16_u *)&g_149e2d6f0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d6f0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d6e0 == 0) {
        v66 = *(uint16_u *)&g_149e2d6f0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d6e8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d6e0 = 1;
    }
    return;
}

void sub_141e57c80(struct s_141e57c80_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e57c80_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d708;
            v6 = *(ptr_u *)&g_149e2d700;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d6f8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b2f0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d6f8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d70a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d70a = v19;
                *(ptr_u *)&g_149e2d700 = v20;
                v18 = *(uint16_u *)&g_149e2d708;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d708 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d6f8 == 0) {
        v66 = *(uint16_u *)&g_149e2d708;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d700;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d6f8 = 1;
    }
    return;
}

void sub_141e581e0(struct s_141e581e0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e581e0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d720;
            v6 = *(ptr_u *)&g_149e2d718;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d710 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b250)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d710 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d722), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d722 = v19;
                *(ptr_u *)&g_149e2d718 = v20;
                v18 = *(uint16_u *)&g_149e2d720;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d720 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d710 == 0) {
        v66 = *(uint16_u *)&g_149e2d720;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d718;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d710 = 1;
    }
    return;
}

void sub_141e58740(struct s_141e58740_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e58740_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d738;
            v6 = *(ptr_u *)&g_149e2d730;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d728 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b160)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d728 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d73a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d73a = v19;
                *(ptr_u *)&g_149e2d730 = v20;
                v18 = *(uint16_u *)&g_149e2d738;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d738 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d728 == 0) {
        v66 = *(uint16_u *)&g_149e2d738;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d730;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d728 = 1;
    }
    return;
}

void sub_141e58ca0(struct s_141e58ca0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e58ca0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d750;
            v6 = *(ptr_u *)&g_149e2d748;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d740 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b310)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d740 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d752), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d752 = v19;
                *(ptr_u *)&g_149e2d748 = v20;
                v18 = *(uint16_u *)&g_149e2d750;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d750 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d740 == 0) {
        v66 = *(uint16_u *)&g_149e2d750;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d748;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d740 = 1;
    }
    return;
}

void sub_141e59200(struct s_141e59200_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e59200_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d768;
            v6 = *(ptr_u *)&g_149e2d760;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d758 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b330)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d758 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d76a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d76a = v19;
                *(ptr_u *)&g_149e2d760 = v20;
                v18 = *(uint16_u *)&g_149e2d768;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d768 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d758 == 0) {
        v66 = *(uint16_u *)&g_149e2d768;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d760;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d758 = 1;
    }
    return;
}

void sub_141e59760(struct s_141e59760_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e59760_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d780;
            v6 = *(ptr_u *)&g_149e2d778;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d770 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b290)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d770 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d782), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d782 = v19;
                *(ptr_u *)&g_149e2d778 = v20;
                v18 = *(uint16_u *)&g_149e2d780;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d780 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d770 == 0) {
        v66 = *(uint16_u *)&g_149e2d780;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d778;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d770 = 1;
    }
    return;
}

void sub_141e59cc0(struct s_141e59cc0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e59cc0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d798;
            v6 = *(ptr_u *)&g_149e2d790;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d788 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b350)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d788 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d79a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d79a = v19;
                *(ptr_u *)&g_149e2d790 = v20;
                v18 = *(uint16_u *)&g_149e2d798;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d798 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d788 == 0) {
        v66 = *(uint16_u *)&g_149e2d798;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d790;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d788 = 1;
    }
    return;
}

void sub_141e5a220(struct s_141e5a220_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5a220_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d7b0;
            v6 = *(ptr_u *)&g_149e2d7a8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d7a0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b290)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d7a0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d7b2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d7b2 = v19;
                *(ptr_u *)&g_149e2d7a8 = v20;
                v18 = *(uint16_u *)&g_149e2d7b0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d7b0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d7a0 == 0) {
        v66 = *(uint16_u *)&g_149e2d7b0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d7a8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d7a0 = 1;
    }
    return;
}

void sub_141e5a780(struct s_141e5a780_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5a780_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d7c8;
            v6 = *(ptr_u *)&g_149e2d7c0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d7b8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b370)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d7b8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d7ca), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d7ca = v19;
                *(ptr_u *)&g_149e2d7c0 = v20;
                v18 = *(uint16_u *)&g_149e2d7c8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d7c8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d7b8 == 0) {
        v66 = *(uint16_u *)&g_149e2d7c8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d7c0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d7b8 = 1;
    }
    return;
}

void sub_141e5ace0(struct s_141e5ace0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5ace0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d7e0;
            v6 = *(ptr_u *)&g_149e2d7d8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d7d0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d7d0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d7e2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d7e2 = v19;
                *(ptr_u *)&g_149e2d7d8 = v20;
                v18 = *(uint16_u *)&g_149e2d7e0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d7e0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d7d0 == 0) {
        v66 = *(uint16_u *)&g_149e2d7e0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d7d8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d7d0 = 1;
    }
    return;
}

void sub_141e5b240(struct s_141e5b240_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5b240_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d7f8;
            v6 = *(ptr_u *)&g_149e2d7f0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d7e8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b0e0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d7e8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d7fa), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d7fa = v19;
                *(ptr_u *)&g_149e2d7f0 = v20;
                v18 = *(uint16_u *)&g_149e2d7f8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d7f8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d7e8 == 0) {
        v66 = *(uint16_u *)&g_149e2d7f8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d7f0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d7e8 = 1;
    }
    return;
}

void sub_141e5b7a0(struct s_141e5b7a0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5b7a0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d810;
            v6 = *(ptr_u *)&g_149e2d808;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d800 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b160)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d800 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d812), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d812 = v19;
                *(ptr_u *)&g_149e2d808 = v20;
                v18 = *(uint16_u *)&g_149e2d810;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d810 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d800 == 0) {
        v66 = *(uint16_u *)&g_149e2d810;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d808;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d800 = 1;
    }
    return;
}

void sub_141e5bd00(struct s_141e5bd00_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5bd00_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d828;
            v6 = *(ptr_u *)&g_149e2d820;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d818 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b0e0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d818 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d82a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d82a = v19;
                *(ptr_u *)&g_149e2d820 = v20;
                v18 = *(uint16_u *)&g_149e2d828;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d828 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d818 == 0) {
        v66 = *(uint16_u *)&g_149e2d828;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d820;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d818 = 1;
    }
    return;
}

void sub_141e5c260(struct s_141e5c260_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5c260_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d840;
            v6 = *(ptr_u *)&g_149e2d838;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d830 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b390)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d830 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d842), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d842 = v19;
                *(ptr_u *)&g_149e2d838 = v20;
                v18 = *(uint16_u *)&g_149e2d840;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d840 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d830 == 0) {
        v66 = *(uint16_u *)&g_149e2d840;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d838;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d830 = 1;
    }
    return;
}

void sub_141e5c7c0(struct s_141e5c7c0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5c7c0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d858;
            v6 = *(ptr_u *)&g_149e2d850;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d848 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b230)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d848 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d85a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d85a = v19;
                *(ptr_u *)&g_149e2d850 = v20;
                v18 = *(uint16_u *)&g_149e2d858;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d858 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d848 == 0) {
        v66 = *(uint16_u *)&g_149e2d858;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d850;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d848 = 1;
    }
    return;
}

void sub_141e5cd20(struct s_141e5cd20_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5cd20_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d870;
            v6 = *(ptr_u *)&g_149e2d868;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d860 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b230)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d860 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d872), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d872 = v19;
                *(ptr_u *)&g_149e2d868 = v20;
                v18 = *(uint16_u *)&g_149e2d870;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d870 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d860 == 0) {
        v66 = *(uint16_u *)&g_149e2d870;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d868;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d860 = 1;
    }
    return;
}

void sub_141e5d280(struct s_141e5d280_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5d280_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d888;
            v6 = *(ptr_u *)&g_149e2d880;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d878 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_144057c30)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d878 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d88a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d88a = v19;
                *(ptr_u *)&g_149e2d880 = v20;
                v18 = *(uint16_u *)&g_149e2d888;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d888 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d878 == 0) {
        v66 = *(uint16_u *)&g_149e2d888;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d880;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d878 = 1;
    }
    return;
}

void sub_141e5d7e0(struct s_141e5d7e0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5d7e0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d8a0;
            v6 = *(ptr_u *)&g_149e2d898;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d890 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b290)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d890 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d8a2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d8a2 = v19;
                *(ptr_u *)&g_149e2d898 = v20;
                v18 = *(uint16_u *)&g_149e2d8a0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d8a0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d890 == 0) {
        v66 = *(uint16_u *)&g_149e2d8a0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d898;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d890 = 1;
    }
    return;
}

void sub_141e5dd40(struct s_141e5dd40_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5dd40_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d8b8;
            v6 = *(ptr_u *)&g_149e2d8b0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d8a8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b230)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d8a8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d8ba), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d8ba = v19;
                *(ptr_u *)&g_149e2d8b0 = v20;
                v18 = *(uint16_u *)&g_149e2d8b8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d8b8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d8a8 == 0) {
        v66 = *(uint16_u *)&g_149e2d8b8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d8b0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d8a8 = 1;
    }
    return;
}

void sub_141e5e2a0(struct s_141e5e2a0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5e2a0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d8d0;
            v6 = *(ptr_u *)&g_149e2d8c8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d8c0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b0e0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d8c0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d8d2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d8d2 = v19;
                *(ptr_u *)&g_149e2d8c8 = v20;
                v18 = *(uint16_u *)&g_149e2d8d0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d8d0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d8c0 == 0) {
        v66 = *(uint16_u *)&g_149e2d8d0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d8c8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d8c0 = 1;
    }
    return;
}

void sub_141e5e800(struct s_141e5e800_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5e800_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d8e8;
            v6 = *(ptr_u *)&g_149e2d8e0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d8d8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b2d0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d8d8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d8ea), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d8ea = v19;
                *(ptr_u *)&g_149e2d8e0 = v20;
                v18 = *(uint16_u *)&g_149e2d8e8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d8e8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d8d8 == 0) {
        v66 = *(uint16_u *)&g_149e2d8e8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d8e0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d8d8 = 1;
    }
    return;
}

void sub_141e5ed60(struct s_141e5ed60_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5ed60_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d900;
            v6 = *(ptr_u *)&g_149e2d8f8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d8f0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d8f0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d902), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d902 = v19;
                *(ptr_u *)&g_149e2d8f8 = v20;
                v18 = *(uint16_u *)&g_149e2d900;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d900 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d8f0 == 0) {
        v66 = *(uint16_u *)&g_149e2d900;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d8f8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d8f0 = 1;
    }
    return;
}

void sub_141e5f2c0(struct s_141e5f2c0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5f2c0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d918;
            v6 = *(ptr_u *)&g_149e2d910;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d908 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d908 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d91a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d91a = v19;
                *(ptr_u *)&g_149e2d910 = v20;
                v18 = *(uint16_u *)&g_149e2d918;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d918 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d908 == 0) {
        v66 = *(uint16_u *)&g_149e2d918;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d910;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d908 = 1;
    }
    return;
}

void sub_141e5f820(struct s_141e5f820_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5f820_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d930;
            v6 = *(ptr_u *)&g_149e2d928;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d920 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d920 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d932), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d932 = v19;
                *(ptr_u *)&g_149e2d928 = v20;
                v18 = *(uint16_u *)&g_149e2d930;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d930 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d920 == 0) {
        v66 = *(uint16_u *)&g_149e2d930;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d928;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d920 = 1;
    }
    return;
}

void sub_141e5fd80(struct s_141e5fd80_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e5fd80_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d948;
            v6 = *(ptr_u *)&g_149e2d940;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d938 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d938 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d94a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d94a = v19;
                *(ptr_u *)&g_149e2d940 = v20;
                v18 = *(uint16_u *)&g_149e2d948;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d948 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d938 == 0) {
        v66 = *(uint16_u *)&g_149e2d948;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d940;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d938 = 1;
    }
    return;
}

void sub_141e602e0(struct s_141e602e0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e602e0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d960;
            v6 = *(ptr_u *)&g_149e2d958;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d950 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d950 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d962), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d962 = v19;
                *(ptr_u *)&g_149e2d958 = v20;
                v18 = *(uint16_u *)&g_149e2d960;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d960 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d950 == 0) {
        v66 = *(uint16_u *)&g_149e2d960;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d958;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d950 = 1;
    }
    return;
}

void sub_141e60840(struct s_141e60840_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e60840_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d978;
            v6 = *(ptr_u *)&g_149e2d970;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d968 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b100)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d968 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d97a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d97a = v19;
                *(ptr_u *)&g_149e2d970 = v20;
                v18 = *(uint16_u *)&g_149e2d978;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d978 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d968 == 0) {
        v66 = *(uint16_u *)&g_149e2d978;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d970;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d968 = 1;
    }
    return;
}

void sub_141e60da0(struct s_141e60da0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e60da0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d990;
            v6 = *(ptr_u *)&g_149e2d988;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d980 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b250)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d980 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d992), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d992 = v19;
                *(ptr_u *)&g_149e2d988 = v20;
                v18 = *(uint16_u *)&g_149e2d990;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d990 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d980 == 0) {
        v66 = *(uint16_u *)&g_149e2d990;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d988;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d980 = 1;
    }
    return;
}

void sub_141e61300(struct s_141e61300_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e61300_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d9a8;
            v6 = *(ptr_u *)&g_149e2d9a0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d998 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_144057c10)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d998 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d9aa), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d9aa = v19;
                *(ptr_u *)&g_149e2d9a0 = v20;
                v18 = *(uint16_u *)&g_149e2d9a8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d9a8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d998 == 0) {
        v66 = *(uint16_u *)&g_149e2d9a8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d9a0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d998 = 1;
    }
    return;
}

void sub_141e61860(struct s_141e61860_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e61860_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d9c0;
            v6 = *(ptr_u *)&g_149e2d9b8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d9b0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b100)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d9b0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d9c2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d9c2 = v19;
                *(ptr_u *)&g_149e2d9b8 = v20;
                v18 = *(uint16_u *)&g_149e2d9c0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d9c0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d9b0 == 0) {
        v66 = *(uint16_u *)&g_149e2d9c0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d9b8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d9b0 = 1;
    }
    return;
}

void sub_141e61dc0(struct s_141e61dc0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e61dc0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d9d8;
            v6 = *(ptr_u *)&g_149e2d9d0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d9c8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b0c0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d9c8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d9da), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d9da = v19;
                *(ptr_u *)&g_149e2d9d0 = v20;
                v18 = *(uint16_u *)&g_149e2d9d8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d9d8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d9c8 == 0) {
        v66 = *(uint16_u *)&g_149e2d9d8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d9d0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d9c8 = 1;
    }
    return;
}

void sub_141e62320(struct s_141e62320_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e62320_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2d9f0;
            v6 = *(ptr_u *)&g_149e2d9e8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d9e0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b100)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d9e0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2d9f2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2d9f2 = v19;
                *(ptr_u *)&g_149e2d9e8 = v20;
                v18 = *(uint16_u *)&g_149e2d9f0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2d9f0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d9e0 == 0) {
        v66 = *(uint16_u *)&g_149e2d9f0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2d9e8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d9e0 = 1;
    }
    return;
}

void sub_141e62880(struct s_141e62880_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e62880_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2da08;
            v6 = *(ptr_u *)&g_149e2da00;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2d9f8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2d9f8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2da0a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2da0a = v19;
                *(ptr_u *)&g_149e2da00 = v20;
                v18 = *(uint16_u *)&g_149e2da08;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2da08 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2d9f8 == 0) {
        v66 = *(uint16_u *)&g_149e2da08;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2da00;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2d9f8 = 1;
    }
    return;
}

void sub_141e62de0(struct s_141e62de0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e62de0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2da20;
            v6 = *(ptr_u *)&g_149e2da18;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2da10 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2da10 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2da22), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2da22 = v19;
                *(ptr_u *)&g_149e2da18 = v20;
                v18 = *(uint16_u *)&g_149e2da20;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2da20 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2da10 == 0) {
        v66 = *(uint16_u *)&g_149e2da20;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2da18;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2da10 = 1;
    }
    return;
}

void sub_141e63340(struct s_141e63340_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e63340_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2da38;
            v6 = *(ptr_u *)&g_149e2da30;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2da28 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b2d0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2da28 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2da3a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2da3a = v19;
                *(ptr_u *)&g_149e2da30 = v20;
                v18 = *(uint16_u *)&g_149e2da38;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2da38 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2da28 == 0) {
        v66 = *(uint16_u *)&g_149e2da38;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2da30;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2da28 = 1;
    }
    return;
}

void sub_141e638a0(struct s_141e638a0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e638a0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2da50;
            v6 = *(ptr_u *)&g_149e2da48;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2da40 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b3b0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2da40 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2da52), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2da52 = v19;
                *(ptr_u *)&g_149e2da48 = v20;
                v18 = *(uint16_u *)&g_149e2da50;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2da50 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2da40 == 0) {
        v66 = *(uint16_u *)&g_149e2da50;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2da48;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2da40 = 1;
    }
    return;
}

void sub_141e63e00(struct s_141e63e00_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e63e00_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2da68;
            v6 = *(ptr_u *)&g_149e2da60;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2da58 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2da58 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2da6a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2da6a = v19;
                *(ptr_u *)&g_149e2da60 = v20;
                v18 = *(uint16_u *)&g_149e2da68;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2da68 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2da58 == 0) {
        v66 = *(uint16_u *)&g_149e2da68;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2da60;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2da58 = 1;
    }
    return;
}

void sub_141e64360(struct s_141e64360_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e64360_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2da80;
            v6 = *(ptr_u *)&g_149e2da78;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2da70 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b120)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2da70 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2da82), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2da82 = v19;
                *(ptr_u *)&g_149e2da78 = v20;
                v18 = *(uint16_u *)&g_149e2da80;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2da80 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2da70 == 0) {
        v66 = *(uint16_u *)&g_149e2da80;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2da78;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2da70 = 1;
    }
    return;
}

void sub_141e648c0(struct s_141e648c0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e648c0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2da98;
            v6 = *(ptr_u *)&g_149e2da90;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2da88 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2da88 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2da9a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2da9a = v19;
                *(ptr_u *)&g_149e2da90 = v20;
                v18 = *(uint16_u *)&g_149e2da98;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2da98 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2da88 == 0) {
        v66 = *(uint16_u *)&g_149e2da98;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2da90;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2da88 = 1;
    }
    return;
}

void sub_141e64e20(struct s_141e64e20_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e64e20_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2dab0;
            v6 = *(ptr_u *)&g_149e2daa8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2daa0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2daa0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2dab2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2dab2 = v19;
                *(ptr_u *)&g_149e2daa8 = v20;
                v18 = *(uint16_u *)&g_149e2dab0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2dab0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2daa0 == 0) {
        v66 = *(uint16_u *)&g_149e2dab0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2daa8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2daa0 = 1;
    }
    return;
}

void sub_141e65380(struct s_141e65380_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e65380_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2dac8;
            v6 = *(ptr_u *)&g_149e2dac0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2dab8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2dab8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2daca), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2daca = v19;
                *(ptr_u *)&g_149e2dac0 = v20;
                v18 = *(uint16_u *)&g_149e2dac8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2dac8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2dab8 == 0) {
        v66 = *(uint16_u *)&g_149e2dac8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2dac0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2dab8 = 1;
    }
    return;
}

void sub_141e658e0(struct s_141e658e0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e658e0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2dae0;
            v6 = *(ptr_u *)&g_149e2dad8;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2dad0 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2dad0 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2dae2), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2dae2 = v19;
                *(ptr_u *)&g_149e2dad8 = v20;
                v18 = *(uint16_u *)&g_149e2dae0;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2dae0 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2dad0 == 0) {
        v66 = *(uint16_u *)&g_149e2dae0;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2dad8;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2dad0 = 1;
    }
    return;
}

void sub_141e65e40(struct s_141e65e40_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e65e40_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2daf8;
            v6 = *(ptr_u *)&g_149e2daf0;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2dae8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b210)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2dae8 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2dafa), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2dafa = v19;
                *(ptr_u *)&g_149e2daf0 = v20;
                v18 = *(uint16_u *)&g_149e2daf8;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2daf8 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2dae8 == 0) {
        v66 = *(uint16_u *)&g_149e2daf8;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2daf0;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2dae8 = 1;
    }
    return;
}

void sub_141e663a0(struct s_141e663a0_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e663a0_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2db10;
            v6 = *(ptr_u *)&g_149e2db08;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2db00 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b3f0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2db00 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2db12), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2db12 = v19;
                *(ptr_u *)&g_149e2db08 = v20;
                v18 = *(uint16_u *)&g_149e2db10;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2db10 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2db00 == 0) {
        v66 = *(uint16_u *)&g_149e2db10;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2db08;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2db00 = 1;
    }
    return;
}

void sub_141e66900(struct s_141e66900_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e66900_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2db28;
            v6 = *(ptr_u *)&g_149e2db20;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2db18 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b460)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2db18 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2db2a), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2db2a = v19;
                *(ptr_u *)&g_149e2db20 = v20;
                v18 = *(uint16_u *)&g_149e2db28;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2db28 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2db18 == 0) {
        v66 = *(uint16_u *)&g_149e2db28;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2db20;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2db18 = 1;
    }
    return;
}

void sub_141e66e60(struct s_141e66e60_0 *a1)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141e66e60_0 *v3;
    uint32_t v4, v9, v16, v19;
    void *v6, *v10, *v15, *v17, *v20, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47,
        *v48, *v52, *v53, *v54, *v55, *v62;
    int64_t v7, v8, v11, v12, v13, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    struct s_140a03670_0 *v67;
    uint64_t local_70;

    v1 = a1->f0x10_16;
    local_70 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a1;
        v4 = 0;
        do {
            v5 = *(uint16_u *)&g_149e2db40;
            v6 = *(ptr_u *)&g_149e2db38;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (*(uint8_t *)&g_149e2db30 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint32_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint32_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if (__builtin_expect(!!((uint32_t)v11 != -1), 0)) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_14405b4b0)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            *(uint8_t *)&g_149e2db30 = 0;
            if (__builtin_expect(!!(v5 != *(uint16_u *)&g_149e2db42), 0)) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                *(uint16_u *)&g_149e2db42 = v19;
                *(ptr_u *)&g_149e2db38 = v20;
                v18 = *(uint16_u *)&g_149e2db40;
                v6 = v20;
            }
            *(uint16_u *)&g_149e2db40 = v18 + 1;
            v62 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    if (*(uint8_t *)&g_149e2db30 == 0) {
        v66 = *(uint16_u *)&g_149e2db40;
        if (v66 != 0) {
            v67 = *(ptr_u *)&g_149e2db38;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        *(uint8_t *)&g_149e2db30 = 1;
    }
    return;
}
