#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e57a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450b5940.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

struct s_1405e57a0_1 *sub_1405e57a0(uint64_t a1, struct s_1405e57a0_1 *a2, struct s_1405e57a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t v1, v14, v15;
    uint32_t v2;
    uint64_t v3, v11, v21;
    v256_t v4, v5, v6, v7, v8, v9, v20;
    struct s_1405e57a0_33 *v10;
    void *v12, *v13, *v18, *v19;
    struct s_144f65500_0 *v16;
    uint16_t v17;
    uint8_t local_e29[1];
    uint8_t local_e28[37];
    uint8_t local_df8[32];
    uint8_t local_dd8[1296];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = a8;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v2 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, &local_dd8[40], v3);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v4 = *(v256_u *)&local_dd8[1096];
        v5 = *(v256_u *)&local_dd8[1128];
        v6 = *(v256_u *)&local_dd8[1064];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_dd8[1141];
        *(v256_u *)&local_8a0[1088] = v5;
        *(v256_u *)&local_8a0[1056] = v4;
        v7 = *(v256_u *)&local_dd8[1184];
        v8 = *(v256_u *)&local_dd8[1216];
        *(v256_u *)&local_8a0[1024] = v6;
        *(v256_u *)local_428 = v7;
        *(v256_u *)&local_428[32] = v8;
        v9 = *(v256_u *)&local_dd8[1264];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_dd8[1248];
        *(v256_u *)&local_428[80] = v9;
    }
    *(ptr_u *)local_8c8 = local_428;
    v10 = (struct s_1405e57a0_33 *)sub_144febb80(local_8c8);
    v10->f0x60_8 = 1;
    sub_1450b5940(local_8c8, a3->f0x0_64, a3->f0x8_32);
    v11 = a5;
    v12 = (void *)a7;
    v13 = (void *)a6;
    *(uint64_u *)&local_8a0[1096] = a4;
    *(uint64_u *)&local_8a0[1112] = v11;
    v14 = *(uint128_t *)v12;
    v15 = *(uint128_t *)v13;
    *(uint128_t *)local_e28 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint128_t *)local_dd8 = v15;
    *(uint128_t *)&local_dd8[16] = v14;
    sub_1453159b0(v10, local_dd8, local_e28);
    *(uint32_u *)&local_428[368] = 1;
    *(ptr_u *)&local_428[376] = local_e28;
    *(ptr_u *)local_e28 = local_dd8;
    v16 = *(ptr_u *)local_8c8;
    *(v256_u *)&local_dd8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_dd8[192] = v256(0, 0, 0, 0);
    *(v256_u *)local_dd8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[40] = 0xffff;
    *(v256_u *)&local_dd8[80] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[104] = 0xffff;
    *(v256_u *)&local_dd8[144] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[168] = 0xffff;
    *(v256_u *)&local_dd8[208] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dd8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_dd8[232] = 0xffff;
    *(uint128_u *)&local_e28[8] = 0;
    *(uint64_u *)&local_e28[24] = 0x4ffffffff;
    *(uint32_u *)&local_e28[32] = 0;
    *(uint8_t *)&local_e28[36] = 0;
    sub_144f65500(v16, local_dd8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e28;
    ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8c8, 0, 4);
    v17 = *(uint16_u *)&local_e28[30];
    if (v17 == 0) {
        *(v256_u *)&a2->f0x20_64 = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_64 = 0xffffffff00000000;
        a2->f0x28_16 = 0xffff;
    } else {
        if (v17 != 1) {
            *(ptr_u *)local_df8 = local_e29;
            *(ptr_u *)&local_df8[8] = (void *)sub_1433572a0;
            *(ptr_u *)&local_df8[16] = (void *)sub_140004380;
            *(ptr_u *)&local_df8[24] = (void *)sub_140004380;
            v18 = *(ptr_u *)local_e28;
            sub_14115f210(v18, v18 + ((uint32_t)v17 << 6), v17, local_df8);
        }
        v19 = *(ptr_u *)local_e28;
        v20 = *(v256_u *)v19;
        *(v256_u *)&a2->f0x20_64 = *(v256_u *)(v19 + 32);
        *(v256_u *)a2 = v20;
    }
    sub_144e510e0(local_e28);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v21 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return a2;
}
