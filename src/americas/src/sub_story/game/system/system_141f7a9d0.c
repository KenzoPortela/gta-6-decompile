#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f7a9d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_140862b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453febc0.h"
#include "americas/src/sub_story/game/camera/camera_1453fec30.h"
#include "americas/src/sub_story/game/system/system_14555f2c0.h"

int32_t sub_141f7a9d0(struct s_141f7a9d0_0 *a1, struct s_141f7a9d0_1 *a2)
{
    void *v1, *v19;
    uint128_t v2, v12;
    uint64_t v3, v5, v15, v17, v21, v22;
    uint32_t v4;
    v256_t v6, v7, v8, v9, v10, v11, v14;
    struct s_141f7a9d0_33 *v13;
    uint16_t v16;
    struct s_141f7a9d0_35 *v18, *v20;
    uint8_t local_e28[32];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = (void *)a1 + 64;
    v2 = *(uint128_t *)v1;
    local_e08 = *(uint128_t *)((void *)a1 + 80);
    local_df8 = v2;
    if ((uint8_t)sub_1453febc0(&local_df8, &local_e08) == 0) {
        return 0;
    }
    v3 = sub_1453fec30(a2->f0x0_64, a2->f0xc_8, 0, 0);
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
        v4 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, local_db0, v5);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v6 = *(v256_u *)&local_db0[1056];
        v7 = *(v256_u *)&local_db0[1088];
        v8 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_8a0[1088] = v7;
        *(v256_u *)&local_8a0[1056] = v6;
        v9 = *(v256_u *)&local_db0[1144];
        v10 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_8a0[1024] = v8;
        *(v256_u *)local_428 = v9;
        *(v256_u *)&local_428[32] = v10;
        v11 = *(v256_u *)&local_db0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_428[80] = v11;
    }
    *(ptr_u *)local_8c8 = local_428;
    v12 = a1->f0x80_32;
    *(v256_u *)local_e28 = *(v256_u *)v1;
    v13 = (struct s_141f7a9d0_33 *)sub_144febb80(local_8c8);
    v14 = *(v256_u *)local_e28;
    local_de8 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(v256_u *)local_dd8 = v14;
    sub_1453159b0(v13, local_dd8, &local_de8);
    v13->f0x60_8 = 1;
    *(uint64_u *)&local_8a0[1104] = 2560;
    *(uint64_u *)&local_8a0[1096] = v3 | 0x80040002004;
    *(uint64_u *)&local_8a0[1112] = 0x24800c1c00;
    sub_1400d0320(local_8c8, a2->f0x0_64, 0);
    *(ptr_u *)&local_428[376] = (void *)a1 + 16;
    if (a1->f0x30_32 == 3) {
        sub_144e710b0((void *)a1 + 16);
    }
    v15 = a1->f0x10_64;
    if (v15 == 0) {
        sub_144ec6720();
        v16 = a1->f0x2c_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_141f7a9d0_35 *)sub_144f97130(v17);
        if (v16 != 0 && v18 != NULL) {
            v19 = (void *)v18 + v17;
            v20 = v18;
            do {
                *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v20 = v256(0, 0, 0, 0);
                v20->f0x20_64 = 0xffffffff00000000;
                v20->f0x28_16 = 0xffff;
                v20 = (void *)v20 + 64;
            } while (v20 != v19);
        }
        a1->f0x10_64 = (uint64_t)v18;
        sub_144ec6670();
        a1->f0x34_8 = 1;
        v15 = a1->f0x10_64;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v15, a1->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = (void *)a1 + 16;
    *(uint64_u *)local_dd8 = 0;
    *(ptr_u *)&local_dd8[8] = (void *)sub_14555f2c0;
    sub_1451ae490(local_8c8, local_dd8);
    v21 = sub_1400d0610(local_8c8, a2->f0x8_32);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v22 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return v21;
}
