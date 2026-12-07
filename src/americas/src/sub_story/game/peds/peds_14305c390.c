#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14305c390.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_14305c390(struct s_14305c390_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v10;
    uint64_t v2, v13, v14, v15, v16, v18, v27;
    v256_t v3, v4, v5, v6, v7, v8;
    uint8_t v9, v26;
    void *v11, *v20;
    struct s_14305c390_35 *v12, *v19, *v21;
    uint16_t v17;
    uint128_t v22, v23, v25;
    struct s_14305c390_34 *v24;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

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
        v1 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dd0, v2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v3 = *(v256_u *)&local_dd0[1056];
        v4 = *(v256_u *)&local_dd0[1088];
        v5 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v4;
        *(v256_u *)&local_8c0[1056] = v3;
        v6 = *(v256_u *)&local_dd0[1144];
        v7 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v5;
        *(v256_u *)local_448 = v6;
        *(v256_u *)&local_448[32] = v7;
        v8 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v8;
    }
    v9 = a8;
    v10 = a6;
    v11 = (void *)a5;
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)&local_448[376] = a1;
    if (a1->f0x20_32 == 3) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v12 = (struct s_14305c390_35 *)a1->f0x0_64;
        if (v12 == NULL) goto L_b18;
        memset(v12, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v13 = 0;
            v14 = 42;
            do {
                v13 = v13 + 1;
                v15 = a1->f0x0_64 + v14;
                *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
                *(uint8_t *)v15 = 0;
                *(uint16_u *)(v15 - 2) = 0xffff;
                v14 = v14 + 64;
            } while (v13 < a1->f0x1c_16);
        }
    }
    v16 = a1->f0x0_64;
    if (v16 == 0) {
    L_b18:
        sub_144ec6720();
        v17 = a1->f0x1c_16;
        v18 = (uint32_t)v17 << 6;
        v19 = (struct s_14305c390_35 *)sub_144f97130(v18);
        if (v17 != 0 && v19 != NULL) {
            v20 = (void *)v19 + v18;
            v21 = v19;
            do {
                *(v256_u *)((void *)v21 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v21 = v256(0, 0, 0, 0);
                v21->f0x20_64 = 0xffffffff00000000;
                v21->f0x28_16 = 0xffff;
                v21 = (void *)v21 + 64;
            } while (v21 != v20);
        }
        a1->f0x0_64 = (uint64_t)v19;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v16 = a1->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8e8, v16, a1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = a1;
    v22 = *(uint128_t *)a3;
    v23 = *(uint128_t *)a2;
    v24 = (struct s_14305c390_34 *)sub_144febb80(local_8e8);
    v25 = (uint32_t)a4;
    *(uint128_t *)local_df8 = v23;
    local_e08 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v22;
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v24, local_df8, &local_e08, 0);
    v24->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1096] = 0x2007fd3f84;
    *(uint64_u *)&local_8c0[1112] = v9 == 0 ? (uint64_t)0x800d0000 : 0x800d0a00;
    sub_1451ae770(local_8e8, v11, v10, 0);
    v26 = a7;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    sub_1400d0610(local_8e8, v26);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v27 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return;
}
