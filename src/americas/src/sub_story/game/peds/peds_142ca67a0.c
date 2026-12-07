#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca67a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int32_t sub_142ca67a0(struct class_14634d170 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v17;
    uint64_t v2, v13, v18, v19;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v9, v10;
    struct s_142ca67a0_33 *v11;
    uint16_t v12;
    struct s_142ca67a0_34 *v14, *v16;
    void *v15;
    uint64_t local_e20;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2), 0)) & 7) == 0) {
        return 0;
    }
    local_e20 = a4;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8d8[32] = v1;
            }
            memcpy(local_8b0, local_dc0, v2);
            *(uint32_u *)&local_8d8[36] = v1;
        }
        v3 = *(v256_u *)&local_dc0[1056];
        v4 = *(v256_u *)&local_dc0[1088];
        v5 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_dc0[1144];
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v8;
    }
    *(ptr_u *)local_8d8 = local_438;
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a2;
    v11 = (struct s_142ca67a0_33 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v10;
    *(uint128_t *)&local_de8[16] = v9;
    local_df8 = u128(0x3e19999a3e19999a, 0x3e19999a3e19999a);
    sub_1453159b0(v11, local_de8, &local_df8);
    v11->f0x60_8 = 1;
    *(uint64_u *)&local_8b0[1096] = 0x400000008;
    sub_142c95ec0(a1->f0xb0_64, local_8d8);
    *(uint64_u *)&local_de8[16] = 0;
    *(ptr_u *)&local_438[376] = local_de8;
    *(uint128_t *)local_de8 = 0;
    *(uint64_u *)&local_de8[24] = 0x20ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    sub_144ec6720();
    v12 = *(uint16_u *)&local_de8[28];
    v13 = (uint32_t)v12 << 6;
    v14 = (struct s_142ca67a0_34 *)sub_144f97130(v13);
    if (v12 != 0 && v14 != NULL) {
        v15 = (void *)v14 + v13;
        v16 = v14;
        do {
            *(v256_u *)((void *)v16 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v16 = v256(0, 0, 0, 0);
            v16->f0x20_64 = 0xffffffff00000000;
            v16->f0x28_16 = 0xffff;
            v16 = (void *)v16 + 64;
        } while (v16 != v15);
    }
    *(ptr_u *)local_de8 = v14;
    sub_144ec6670();
    *(uint8_t *)&local_de8[36] = 1;
    sub_144f65500(*(uint64_u *)local_8d8, *(uint64_u *)local_de8, *(uint16_u *)&local_de8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    if ((uint8_t)sub_1400d0610(local_8d8, 0) == 0) {
        v17 = 0;
    } else {
        v18 = local_e20;
        local_e08 = *(uint128_t *)a3;
        local_e18 = *(uint128_t *)a2;
        v17 = (uint32_t)sub_142c95f00(a1, &local_e18, &local_e08, local_de8, v18);
    }
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v19 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v17;
}
