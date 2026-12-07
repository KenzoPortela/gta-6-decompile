#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144341e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_144341e10(struct s_1400d0320_1 *a1, struct s_144341e10_1 *a2, struct s_144341e10_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v16, *v17, *v19, *v21;
    uint32_t v3, v15, v20;
    uint64_t v4, v18, v22, v23;
    v256_t v5, v6, v7, v8, v9, v10;
    uint128_t v11, v12;
    struct s_144341e10_33 *v13;
    uint16_t v14;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[8];
    uint8_t local_db8[1248];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint128_t *)v2 = 0;
    *(uint64_u *)v1 = 0;
    *(uint32_u *)local_8d8 = a2->f0x0_32;
    if ((uint16_t)_fdtest(local_8d8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8d8 = a2->f0x4_32;
    if ((uint16_t)_fdtest(local_8d8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8d8 = a2->f0x8_32;
    if ((uint16_t)_fdtest(local_8d8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8d8 = a3->f0x0_32;
    if ((uint16_t)_fdtest(local_8d8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8d8 = a3->f0x4_32;
    if ((uint16_t)_fdtest(local_8d8)   == 2) {
        return 0;
    }
    *(uint32_u *)local_8d8 = a3->f0x8_32;
    if ((uint16_t)_fdtest(local_8d8)   == 2) {
        return 0;
    }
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
        v3 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8d8[32] = v3;
            }
            memcpy(local_8b0, local_dc0, v4);
            *(uint32_u *)&local_8d8[36] = v3;
        }
        v5 = *(v256_u *)&local_db8[1048];
        v6 = *(v256_u *)&local_db8[1080];
        v7 = *(v256_u *)&local_db8[1016];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_db8[1093];
        *(v256_u *)&local_8b0[1088] = v6;
        *(v256_u *)&local_8b0[1056] = v5;
        v8 = *(v256_u *)&local_db8[1136];
        v9 = *(v256_u *)&local_db8[1168];
        *(v256_u *)&local_8b0[1024] = v7;
        *(v256_u *)local_438 = v8;
        *(v256_u *)&local_438[32] = v9;
        v10 = *(v256_u *)&local_db8[1216];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_db8[1200];
        *(v256_u *)&local_438[80] = v10;
    }
    *(ptr_u *)local_8d8 = local_438;
    v11 = *(uint128_t *)a3;
    v12 = *(uint128_t *)a2;
    v13 = (struct s_144341e10_33 *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v12;
    *(uint128_t *)&local_de8[16] = v11;
    local_df8 = u128(0x3e8000003e800000, 0x3e8000003e800000);
    sub_1453159b0(v13, local_de8, &local_df8);
    *(uint64_u *)&local_8b0[1104] = 0x800200;
    *(uint64_u *)&local_8b0[1096] = 0x2004003e84;
    sub_1400d0320(local_8d8, a1, 0);
    *(ptr_u *)&local_438[376] = local_de8;
    *(ptr_u *)local_de8 = local_db8;
    *(uint128_u *)&local_de8[8] = 0;
    *(uint64_u *)&local_de8[24] = 0x4ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    *(v256_u *)&local_db8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_db8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[40] = 0xffff;
    *(v256_u *)&local_db8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[104] = 0xffff;
    *(v256_u *)&local_db8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[168] = 0xffff;
    *(v256_u *)&local_db8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_db8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_db8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_db8[232] = 0xffff;
    sub_144f65500(*(uint64_u *)local_8d8, local_db8, 4, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_de8;
    if ((uint8_t)a4 != 0) {
        v13->f0x60_8 = 1;
    }
    ((int32_t (*)(FD_ANYARGS))sub_1400d0610)(local_8d8, 0, 4, 0);
    v14 = *(uint16_u *)&local_de8[28];
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v17 = *(ptr_u *)local_de8;
        v18 = v14;
        do {
            v19 = v17 + 32;
            v20 = *(uint32_u *)v19;
            v21 = v16 + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) goto continue_b19;
            if (*(uint64_u *)v21 != 0) {
                sub_14540d1f0(v20);
                *(uint128_t *)v2 = *(uint128_t *)v17;
                v22 = sub_14540d1f0(*(uint32_u *)v19);
                *(uint64_u *)a6 = v22;
                v15 = 1;
                goto L_b22;
            }
        continue_b19:
            v17 = v17 + 64;
            v18 = v18 - 1;
        } while (v18 != 0);
        v15 = 0;
    }
L_b22:
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v23 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v15;
}
