#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

float sub_140fdba70(uint128_t a1, uint128_t a2)
{
    uint128_t v1;
    uint32_t v2, v12;
    uint64_t v3, v13;
    v256_t v4, v5, v6, v7, v8, v9;
    void *v10;
    struct s_144f65500_0 *v11;
    uint8_t local_e00[37];
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[1264];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = v_shuffle32x4(a1, a2, 0, 4, 2, 3);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v2 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8c8[32] = v2;
            }
            memcpy(local_8a0, &local_db8[40], v3);
            *(uint32_u *)&local_8c8[36] = v2;
        }
        v4 = *(v256_u *)&local_db8[1064];
        v5 = *(v256_u *)&local_db8[1141];
        v6 = *(v256_u *)&local_db8[1128];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_db8[1096];
        v7 = *(v256_u *)&local_db8[1184];
        *(v256_u *)&local_8a0[1101] = v5;
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1024] = v4;
        v8 = *(v256_u *)&local_db8[1216];
        *(v256_u *)local_428 = v7;
        v9 = *(v256_u *)&local_db8[1232];
        *(v256_u *)&local_428[32] = v8;
        *(v256_u *)&local_428[48] = v9;
    }
    *(ptr_u *)local_8c8 = local_428;
    v10 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v_shuffle32x4(v_shuffle32x4(v1, 0xc4960000, 0, 1, 4, 3), a1, 0, 1, 2, 4);
    local_dc8 = v_shuffle32x4(v1, 0x44960000, 0, 1, 4, 3);
    sub_1451ae4b0(v10, &local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 4;
    *(uint64_u *)local_db8 = 0;
    *(ptr_u *)&local_db8[8] = (void *)sub_142e7acd0;
    sub_1451ae490(local_8c8, local_db8);
    *(ptr_u *)&local_428[376] = local_e00;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(ptr_u *)local_e00 = local_db8;
    *(uint16_u *)&local_db8[40] = 0xffff;
    v11 = *(ptr_u *)local_8c8;
    *(uint128_u *)&local_e00[8] = 0;
    *(uint64_u *)&local_e00[24] = 0x1ffffffff;
    *(uint32_u *)&local_e00[32] = 0;
    *(uint8_t *)&local_e00[36] = 0;
    sub_144f65500(v11, local_db8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_e00;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8c8, 0, 1)   == 0) {
        v12 = 0x41a00000;
    } else {
        v12 = *(uint32_u *)(*(uint64_u *)local_e00 + 8);
    }
    sub_144e510e0(local_e00);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v13 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v13 && v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return as_f32(v12);
}
