#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144b917b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/camera/camera_142140150.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/camera/camera_144b90460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_144b917b0(void *a1, uint128_t a2, uint64_t a3, struct s_144b917b0_3 *a4)
{
    uint128_t v1, v13, v16, v18;
    uint32_t v2, v21;
    uint64_t v3, v11, v14, v15, v17, v19, v22, v26;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_144b917b0_33 *v10;
    struct s_144b917b0_35 *v12;
    struct s_1450caf90_0 *v20;
    void *v23, *v25;
    struct s_1450caf90_0 *v24;
    uint8_t local_e88[9];
    uint128_t local_e78;
    uint8_t local_e68[117];
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1216];
    uint8_t local_8f8[17];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint128_u *)&local_e68[20] = 0;
    *(uint128_u *)&local_e68[8] = 0;
    *(uint32_u *)&local_e68[44] = 0;
    *(uint8_t *)&local_e68[48] = 0;
    *(uint64_u *)&local_e68[36] = 0x41200000;
    *(uint128_u *)&local_e68[56] = 0;
    *(uint64_u *)&local_e68[80] = 0;
    *(ptr_u *)local_e68 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint8_t *)&local_e68[116] = 0;
    *(uint64_u *)&local_e68[72] = 0x2000001400;
    *(uint64_u *)&local_e68[24] = a3;
    v1 = *(uint128_t *)a1;
    *(uint8_t *)&local_8f8[16] = 9;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    *(uint128_t *)&local_e68[96] = v1;
    *(uint32_u *)&local_e68[112] = a2;
    *(uint8_t *)&local_e68[88] = 0;
    sub_140f0a580(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1264);
    } else {
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        v2 = *(uint32_u *)&local_de8[36];
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_db8[1016];
        v5 = *(v256_u *)&local_db8[1093];
        v6 = *(v256_u *)&local_db8[1080];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db8[1048];
        v7 = *(v256_u *)&local_db8[1136];
        *(v256_u *)&local_8b0[1101] = v5;
        *(v256_u *)&local_8b0[1088] = v6;
        *(v256_u *)&local_8b0[1024] = v4;
        v8 = *(v256_u *)&local_db8[1168];
        *(v256_u *)local_438 = v7;
        v9 = *(v256_u *)&local_db8[1184];
        *(v256_u *)&local_438[32] = v8;
        *(v256_u *)&local_438[48] = v9;
    }
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x1ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)local_8f8 = (void *)&g_1466e1980;
    *(ptr_u *)&local_438[376] = local_de8;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    sub_144f65500(local_438, local_db8, 1, 0);
    v10 = *(ptr_u *)local_8d8;
    v10->f0x10_64 = (uint64_t)local_de8;
    *(uint32_u *)&local_2a8[568] = 384;
    v10->f0x1f_8 = v10->f0x1f_8 | 4;
    v11 = *(uint64_u *)local_8d8 + 31;
    *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xfc) | 2;
    v12 = *(ptr_u *)local_8d8;
    v12->f0x8_64 = sub_1452b3730(384);
    if ((uint8_t)sub_140fef080(local_8f8, local_e68) != 0) {
        if (*(uint16_u *)&local_de8[30] != 0) {
            v13 = insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.5f), 0, 32);
            v14 = 32;
            v15 = 0;
            do {
                if (sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v14)) == 0) goto continue_b22;
                if (*(uint8_t *)(sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v14)) + 48) != 3) goto continue_b22;
                v16 = *(uint128_t *)a1;
                v17 = *(uint64_u *)(*(uint64_u *)local_de8 + v14);
                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_e78 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
                v19 = sub_144b90460(&local_e78, v13, v17);
                v20 = (struct s_1450caf90_0 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + v14));
                *(ptr_u *)local_e88 = v20;
                if (v20 != NULL) {
                    sub_1450caf90(v20, local_e88);
                }
                *(uint8_t *)&local_e88[8] = v19;
                v21 = a4->f0x4_32;
                if (v21 != a4->f0x0_32) {
                    v22 = v21;
                } else {
                    sub_143223690(a4, (v21 < 2 ? 1 : v21 >> 1) + v21);
                    v22 = a4->f0x4_32;
                }
                v23 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v22 + 1;
                v24 = *(ptr_u *)local_e88;
                if (v23 != NULL) {
                    v25 = v23 + ((uint64_t)(uint32_t)v22 << 4);
                    *(ptr_u *)v25 = v24;
                    if (v24 != NULL) {
                        sub_1450caf90(v24, v25);
                    }
                    *(uint8_t *)(v25 + 8) = *(uint8_t *)&local_e88[8];
                    v24 = *(ptr_u *)local_e88;
                }
                if (v24 != NULL) {
                    sub_1450cb0e0(v24, local_e88);
                }
            continue_b22:
                v15 = v15 + 1;
                v14 = v14 + 64;
            } while (v15 < *(uint16_u *)&local_de8[30]);
        }
    }
    sub_144e510e0(local_de8);
    *(ptr_u *)local_8f8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v26 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return;
}
