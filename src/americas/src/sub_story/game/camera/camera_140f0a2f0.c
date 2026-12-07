#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0a2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"

void sub_140f0a2f0(struct s_14544d320_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_1400d0320_1 *v1;
    uint32_t v2;
    uint64_t v3, v14;
    v256_t v4, v5, v6, v7, v8, v9;
    uint128_t v10, v11;
    struct s_140f0a560_0 *v12;
    struct s_140f0a2f0_33 *v13;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_1400d0320_1 *)a5;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_140f0a580(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v2 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_da0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_da0[1024];
        v5 = *(v256_u *)&local_da0[1101];
        v6 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v7 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v5;
        *(v256_u *)&local_8b0[1088] = v6;
        *(v256_u *)&local_8b0[1024] = v4;
        v8 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v7;
        v9 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v8;
        *(v256_u *)&local_438[48] = v9;
    }
    *(ptr_u *)local_8d8 = local_438;
    v10 = *(uint32_u *)a3;
    v11 = *(uint128_t *)a2;
    v12 = (struct s_140f0a560_0 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_dc8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    local_dd8 = v11;
    sub_140f0a560(v12, &local_dd8, local_dc8);
    *(uint64_u *)&local_8b0[1096] = a4;
    *(uint8_t *)&local_8b0[1124] = 14;
    sub_144f64030(local_8d8, v1, 0);
    *(uint32_u *)&local_2a8[568] = 0;
    v13 = *(ptr_u *)local_8d8;
    v13->f0x1f_8 = v13->f0x1f_8 & 0xfc;
    v13->f0x8_64 = sub_1452b3730(0);
    sub_14544d320(a1, local_8d8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v14 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v14 && v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return;
}
