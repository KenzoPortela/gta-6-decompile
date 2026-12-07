#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439b440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int32_t sub_14439b440(struct s_14439b440_0 *a1, uint64_t a2, struct s_14439b440_2 *a3)
{
    struct s_14439b440_32 *v1;
    uint128_t v2, v5, v7, v17;
    float v3, v4, v6;
    uint32_t v8;
    uint64_t v9, v16, v18, v19;
    v256_t v10, v11, v12, v13, v14, v15;
    uint8_t local_e18[16];
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1240];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if (((a3 == NULL) | ((a2 == 0) | (a1 == NULL))) != 0) {
        return 0;
    }
    v1 = (struct s_14439b440_32 *)sub_144e63cf0(a1->f0x20_64, a1->f0x9c_32);
    v2 = VCALL(v1, 8)(v1);
    sub_144f92060(a3, local_e18);
    v3 = v1->f0x28_f32;
    v4 = *(float_u *)&local_e18[8] - v3;
    *(float_u *)&local_e18[8] = v4;
    v5 = *(uint128_t *)local_e18;
    v6 = v3 + as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 5))(v1));
    *(uint32_u *)&local_458[368] = 0;
    v7 = v_shuffle32x4(v5, (uint128_t)as_u32(v4 + v6), 0, 1, 4, 3);
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1405ca410(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8f8, local_df8, 1280);
    } else {
        v8 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8f8[32] = v8;
            }
            memcpy(local_8d0, local_dd0, v9);
            *(uint32_u *)&local_8f8[36] = v8;
        }
        v10 = *(v256_u *)&local_dd0[1024];
        v11 = *(v256_u *)&local_dd0[1101];
        v12 = *(v256_u *)&local_dd0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dd0[1056];
        v13 = *(v256_u *)&local_dd0[1144];
        *(v256_u *)&local_8d0[1101] = v11;
        *(v256_u *)&local_8d0[1088] = v12;
        *(v256_u *)&local_8d0[1024] = v10;
        v14 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)local_458 = v13;
        v15 = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_458[32] = v14;
        *(v256_u *)&local_458[64] = v15;
    }
    *(ptr_u *)local_8f8 = local_458;
    v16 = sub_144febb80(local_8f8);
    v17 = (uint32_t)v2;
    *(uint128_t *)local_df8 = v7;
    local_e08 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v5;
    sub_1453159b0(v16, local_df8, &local_e08);
    *(ptr_u *)local_df8 = a1;
    *(uint64_u *)&local_8d0[1096] = 0x2002ac0;
    *(uint64_u *)&local_df8[8] = a2;
    *(uint64_u *)&local_df8[16] = sub_144f92180((v16 & 0xffffffffffffff00) | a3->f0x1c_8, a3->f0x20_64);
    sub_1451ae770(local_8f8, local_df8, 3, 0);
    v18 = sub_1400d0610(local_8f8, 0);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v19 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    return v18;
}
