#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14447d2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3500.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"

int32_t sub_14447d2d0(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v12, v13, v15;
    struct s_1400d0320_1 *v2;
    uint32_t v3, v11;
    uint64_t v4, v16, v18, v19;
    v256_t v5, v6, v7, v8, v9, v10;
    struct s_14447d2d0_33 *v14;
    struct s_14447d2d0_34 *v17;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = *(uint128_t *)a5;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_8e8 = v1;
        *(uint64_u *)&local_8e8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1400d0320_1 *)sub_1407ba630(local_8e8);
        } else {
            v2 = NULL;
        }
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v3 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8e8[32] = v3;
            }
            memcpy(local_8c0, local_dd0, v4);
            *(uint32_u *)&local_8e8[36] = v3;
        }
        v5 = *(v256_u *)&local_dd0[1056];
        v6 = *(v256_u *)&local_dd0[1088];
        v7 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v6;
        *(v256_u *)&local_8c0[1056] = v5;
        v8 = *(v256_u *)&local_dd0[1144];
        v9 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v7;
        *(v256_u *)local_448 = v8;
        *(v256_u *)&local_448[32] = v9;
        v10 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v10;
    }
    v11 = a6;
    *(ptr_u *)local_8e8 = local_448;
    v12 = *(uint128_t *)a2;
    v13 = *(uint128_t *)a1;
    v14 = (struct s_14447d2d0_33 *)sub_144febb80(local_8e8);
    v15 = (uint32_t)a3;
    *(uint128_t *)local_df8 = v13;
    local_e08 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v12;
    sub_1453159b0(v14, local_df8, &local_e08);
    if (v2 != NULL) {
        sub_144f64030(local_8e8, v2, 0);
    }
    v14->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1104] = 0x1000000;
    *(uint64_u *)&local_8c0[1096] = sub_1456c3510(a4);
    v16 = sub_1456c3500(v11);
    *(uint32_u *)&local_2b8[568] = v16;
    v17 = *(ptr_u *)local_8e8;
    v17->f0x1f_8 = v17->f0x1f_8 & 0xfc;
    v17->f0x8_64 = sub_1452b3730((uint32_t)v16);
    v18 = sub_1404a9130(local_8e8, 0);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v19 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v18;
}
