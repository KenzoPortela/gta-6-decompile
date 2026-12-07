#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141407910.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

int32_t sub_141407910(struct s_141407970_0 *a1, struct s_141407970_1 *a2, int32_t a3, struct s_141407d00_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t local_18;

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = a7;
        v3 = a6;
        local_18 = *(uint128_t *)(a5 + 48);
        v1 = sub_141407970(a1, a2, a4, &local_18, v3, v2, 1);
    }
    return v1;
}

int32_t sub_141407970(struct s_141407970_0 *a1, struct s_141407970_1 *a2, struct s_141407d00_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v21;
    uint32_t v2, v10, v11, v12;
    uint64_t v3, v13, v14, v17, v23, v24;
    v256_t v4, v5, v6, v7, v8, v9;
    int64_t v15;
    uint16_t v16;
    struct s_141407970_34 *v18, *v20;
    void *v19, *v22;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = *(uint128_t *)a4;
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
        v2 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, v3);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v4 = *(v256_u *)&local_dc0[1056];
        v5 = *(v256_u *)&local_dc0[1088];
        v6 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v5;
        *(v256_u *)&local_8b0[1056] = v4;
        v7 = *(v256_u *)&local_dc0[1144];
        v8 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v6;
        *(v256_u *)local_438 = v7;
        *(v256_u *)&local_438[32] = v8;
        v9 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v9;
    }
    v10 = a6;
    v11 = a5;
    v12 = a7;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = a2;
    if (a2 == NULL) {
        v13 = (uint64_t)local_438;
        v14 = 0;
        v15 = 0;
    } else {
        if (a2->f0x20_32 == 3) {
            sub_144e710b0(a2);
        }
        v14 = a2->f0x0_64;
        if (v14 == 0) {
            sub_144ec6720();
            v16 = a2->f0x1c_16;
            v17 = (uint32_t)v16 << 6;
            v18 = (struct s_141407970_34 *)sub_144f97130(v17);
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
            a2->f0x0_64 = (uint64_t)v18;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v14 = a2->f0x0_64;
        }
        v13 = *(uint64_u *)local_8d8;
        v15 = a2->f0x1c_16;
    }
    sub_144f65500(v13, v14, v15, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a2;
    v21 = a1->f0x2c_32;
    v22 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), v1);
    local_df8 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0), v1);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v22, local_de8, &local_df8, 0);
    sub_141407d00(a1, local_8d8, a3, 0x80044192184);
    v23 = sub_1400d0610(local_8d8, v12);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v24 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v23;
}
