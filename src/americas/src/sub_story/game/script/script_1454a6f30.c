#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a6f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400921b0.h"
#include "americas/src/sub_story/game/task/ai_14013e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bd10.h"
#include "americas/src/sub_story/game/audio/audio_144eb8b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd37c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454a6f30(struct s_1454a6f30_0 *a1, struct s_140c6bd10_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1454a6f30_33 *v1;
    int32_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v26, v27, v39;
    int64_t v9, v23, v37, v38;
    void *v12, *v16, *v17, *v19, *v36, *v42, *v43, *v44, *v50, *v55, *v56, *v59;
    v256_t v13, v14, v46, v47, v48, v51, v52, v53, v60;
    uint32_t v15, v18, v57;
    uint128_t v20, v34, v35;
    uint64_t v21, v22, v25, v28, v29, v31, v32, v33, v40, v41, v58;
    struct s_1454a6f30_34 *v24;
    struct s_144eb9160_0 *v30;
    uint16_t v45, v49, v54;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[12];
    uint128_t local_238;
    uint8_t local_228[80];
    uint8_t local_1d8[174];
    uint8_t local_128[174];

    v1 = (struct s_1454a6f30_33 *)sub_144fd37b0(a1);
    v2 = *(uint32_u *)a4;
    v3 = a1->f0x3ac_32;
    v4 = a1->f0x3b0_32;
    v5 = v3 < v2 ? v3 : v2;
    a1->f0x3ac_32 = v5;
    if (v4 > 0) {
        v6 = v4 - a3;
        v7 = ~(v6 >> 31) & v6;
        v8 = v5 < v7 ? v5 : v7;
        a1->f0x3ac_32 = v8;
        v9 = (uint32_t)v8;
    } else {
        v9 = (uint32_t)v5;
    }
    if ((v1->f0x0_8 & 2) != 0) {
        v10 = v1->f0x90_32 - a3;
        v11 = v10 > 0 ? ((int32_t)v9 >= v10 ? (uint32_t)v10 : (uint32_t)v9) : 0;
        a1->f0x3ac_32 = v11;
        v9 = (uint32_t)v11;
    }
    if ((int32_t)v9 <= 0) {
        return;
    }
    v12 = (void *)a1 + 32;
    v13 = *(v256_u *)v12;
    v14 = *(v256_u *)((void *)a1 + 64);
    v15 = a6;
    v16 = (void *)a5;
    local_250 = (uint64_t)a4;
    local_258 = (uint64_t)a2;
    local_260 = (uint64_t)&a1->f0x3ac_32;
    local_268 = (uint64_t)v12;
    local_270 = (uint64_t)a1 + 912;
    v17 = v16 + 0x289c;
    local_280 = (uint64_t)v16 + 0x2810;
    *(v256_u *)&local_228[48] = v14;
    *(v256_u *)&local_228[16] = v13;
    v18 = a1->f0x268_32;
    v19 = (void *)a1 + 560;
    v20 = *(uint128_t *)v19;
    v21 = 0;
    v22 = 16;
    v23 = 0;
    v24 = (void *)a1 + 940;
    do {
        *(uint64_u *)local_278 = v21;
        v25 = local_280;
        local_288 = v22;
        *(uint128_t *)local_228 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
        v26 = (uint32_t)v9 - (uint32_t)v23;
        v27 = v26 > 255 ? 256 : v26;
        *(uint64_u *)local_248 = v25;
        v28 = a5;
        *(uint32_u *)&local_248[8] = v27;
        sub_140c6bd10(a1, a2, local_248, v24, v28, (uint32_t)v23, local_228);
        if ((v1->f0x0_8 & 0x40) != 0) {
            if (v23 < (int32_t)v1->f0xe0_32) {
                v29 = local_288;
                v30 = (struct s_144eb9160_0 *)local_280;
                local_290 = v23;
                do {
                    v31 = v1->f0xd8_64 + v29;
                    v32 = *(uint64_u *)(v31 - 12);
                    v33 = *(uint64_u *)v31;
                    v34 = *(uint32_u *)(v31 - 4);
                    v35 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v31 - 16), v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7);
                    *(uint128_t *)v30 = v_shuffle32x4(v35, *(uint128_u *)v30, 0, 1, 2, 7);
                    v36 = (void *)v30 + 16;
                    *(uint128_t *)v36 = v_shuffle32x4(v35, *(uint128_u *)v36, 0, 1, 2, 7);
                    local_238 = v_shuffle32x4(v_shuffle32x4(insert128(v34, v33, 64, 64), (uint128_t)v33, 0, 2, 5, 7), v34, 0, 1, 2, 4);
                    sub_144eb9160(v30, &local_238);
                    v37 = (int32_t)v1->f0xe0_32;
                    v38 = local_290 + 1;
                    local_290 = v38;
                    v30 = (void *)v30 + 176;
                    v29 = v29 + 24;
                } while (v38 < v37);
            }
        }
        if ((uint64_t)v23 == (uint32_t)v9) goto continue_1454a71d6;
        v39 = (uint32_t)v9 + *(uint32_u *)local_278;
        v40 = (v39 > 255 ? 256 : (int64_t)v39) * 176;
        v41 = 0;
        do {
            v42 = v17 + v41;
            v43 = v42 - 140;
            v44 = v42 - 2;
            v45 = *(uint16_u *)v44;
            if ((v45 >> 13) & 1) {
                v46 = *(v256_u *)v43;
                v47 = *(v256_u *)(v42 - 108);
                v48 = *(v256_u *)(v42 - 76);
                *(v256_u *)&local_128[96] = *(v256_u *)(v42 - 44);
                *(v256_u *)&local_128[64] = v48;
                *(v256_u *)&local_128[32] = v47;
                *(v256_u *)local_128 = v46;
                *(uint64_u *)&local_128[128] = *(uint64_u *)(v42 - 12);
                *(uint16_u *)&local_128[136] = *(uint16_u *)(v42 - 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v49 = *(uint16_u *)v44;
                } else {
                    v49 = v45;
                }
                v50 = (void *)local_270;
                *(uint16_u *)&local_128[138] = v49;
                *(v256_u *)&local_128[140] = *(v256_u *)v42;
                *(uint16_u *)&local_128[172] = *(uint16_u *)(v42 + 32);
                sub_144fd3880(v50, local_128);
            } else {
                v51 = *(v256_u *)v43;
                v52 = *(v256_u *)(v42 - 108);
                v53 = *(v256_u *)(v42 - 76);
                *(v256_u *)&local_1d8[96] = *(v256_u *)(v42 - 44);
                *(v256_u *)&local_1d8[64] = v53;
                *(v256_u *)&local_1d8[32] = v52;
                *(v256_u *)local_1d8 = v51;
                *(uint16_u *)&local_1d8[136] = *(uint16_u *)(v42 - 4);
                *(uint64_u *)&local_1d8[128] = *(uint64_u *)(v42 - 12);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v54 = *(uint16_u *)v44;
                } else {
                    v54 = v45;
                }
                *(uint16_u *)&local_1d8[138] = v54;
                v55 = (void *)local_270;
                *(uint16_u *)&local_1d8[172] = *(uint16_u *)(v42 + 32);
                *(v256_u *)&local_1d8[140] = *(v256_u *)v42;
                sub_144fd37c0(v55, local_1d8);
            }
            v41 = v41 + 176;
        } while (v40 != v41);
    continue_1454a71d6:
        v56 = (void *)local_250;
        v24 = (struct s_1454a6f30_34 *)local_260;
        v57 = *(uint64_u *)local_278;
        v58 = local_288;
        a2 = (struct s_140c6bd10_1 *)local_258;
        v23 = v23 + 256;
        *(uint32_u *)v56 = *(uint32_u *)v56 - v27;
        v9 = (int32_t)v24->f0x0_32;
        v21 = v57 - 256;
        v22 = v58 + 6144;
    } while (v23 < v9);
    a1->f0x268_32 = v18;
    v59 = (void *)local_268;
    v60 = *(v256_u *)&local_228[16];
    *(v256_u *)(v59 + 32) = *(v256_u *)&local_228[48];
    *(v256_u *)v59 = v60;
    *(uint128_t *)v19 = v20;
    return;
}
