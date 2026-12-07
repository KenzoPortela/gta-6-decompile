#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144b913e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

int32_t sub_144b913e0(void *a1, void *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1, v14;
    uint64_t v2, v13, v15;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    struct s_144f65500_0 *v10;
    struct s_144b913e0_33 *v11;
    struct s_144b913e0_34 *v12;
    uint8_t local_e78[37];
    uint8_t local_e48[48];
    uint8_t local_e08[1296];
    uint8_t local_8f8[17];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    *(uint8_t *)&local_8f8[16] = 9;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_e08);
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8d8, local_e08, 1296);
    } else {
        v1 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, &local_e08[40], v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_e08[1096];
        v4 = *(v256_u *)&local_e08[1128];
        v5 = *(v256_u *)&local_e08[1064];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_e08[1141];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_e08[1184];
        v7 = *(v256_u *)&local_e08[1216];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_e08[1264];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_e08[1248];
        *(v256_u *)&local_438[80] = v8;
    }
    *(ptr_u *)local_8d8 = local_438;
    *(uint128_u *)&local_e08[20] = 0;
    *(uint128_u *)&local_e08[8] = 0;
    *(ptr_u *)local_8f8 = (void *)&g_1466e19b0;
    *(uint32_u *)&local_e08[44] = 0;
    *(uint8_t *)&local_e08[48] = 0;
    *(uint64_u *)&local_e08[36] = 0x41200000;
    *(uint128_u *)&local_e08[56] = 0;
    *(uint64_u *)&local_e08[80] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_e08 = (void *)&g_1466e19c8;
    *(uint128_t *)&local_e08[96] = *(uint128_t *)a1;
    v9 = *(uint128_t *)a2;
    *(ptr_u *)&local_438[376] = local_e78;
    *(ptr_u *)local_e78 = local_e48;
    *(uint128_u *)&local_e78[8] = 0;
    *(uint64_u *)&local_e78[24] = 0x1ffffffff;
    *(uint32_u *)&local_e78[32] = 0;
    *(uint8_t *)&local_e78[36] = 0;
    *(uint128_t *)&local_e08[112] = v9;
    *(uint32_u *)&local_e08[128] = a4;
    *(uint64_u *)&local_e08[72] = 0x8840021c4;
    *(uint8_t *)&local_e08[88] = 0;
    *(uint64_u *)&local_e08[16] = a3;
    *(uint64_u *)&local_e08[24] = a3;
    *(uint16_u *)&local_e08[144] = 257;
    *(v256_u *)&local_e48[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_e48 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e48[32] = 0xffffffff00000000;
    v10 = *(ptr_u *)local_8d8;
    *(uint16_u *)&local_e48[40] = 0xffff;
    sub_144f65500(v10, local_e48, 1, 0);
    v11 = *(ptr_u *)local_8d8;
    v11->f0x10_64 = (uint64_t)local_e78;
    *(uint32_u *)&local_2a8[568] = 256;
    v11->f0x1f_8 = (v11->f0x1f_8 & 0xfc) | 2;
    v12 = *(ptr_u *)local_8d8;
    v12->f0x8_64 = sub_1452b3730(256);
    v13 = sub_140fef080(local_8f8, local_e08);
    if (*(uint64_u *)&local_438[376] != (uint64_t)local_e78 || *(uint16_u *)&local_e78[30] == 0) {
        v14 = 0x3f800000;
    } else {
        v14 = *(uint32_u *)(*(uint64_u *)local_e78 + 44);
    }
    *(uint32_u *)a5 = v14;
    sub_144e510e0(local_e78);
    *(ptr_u *)local_8f8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v15 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v15 && v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v13;
}
