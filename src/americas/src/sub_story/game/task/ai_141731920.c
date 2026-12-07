#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141731920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/task/ai_141731d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

void sub_141731920(struct s_141731920_0 *a1, struct s_141731920_1 *a2, void *a3, uint128_t a4)
{
    uint16_t v1, v22;
    void *v2, *v4, *v17, *v18, *v25, *v29;
    uint32_t v3, v7, v16;
    uint64_t v5, v6, v8, v15, v19, v20, v23, v30, v31;
    v256_t v9, v10, v11, v12, v13, v14;
    int64_t v21;
    struct s_141731920_34 *v24, *v26;
    uint128_t v27, v28;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (a1->f0x24_32 >= a1->f0x18_16) {
        return;
    }
    a1->f0x20_32 = a4;
    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 == a1->f0xa_16) {
        v3 = (uint64_t)v1 + 16;
        v4 = (void *)sub_144d9c140(16, v3 << 4);
        if (v1 != 0) {
            memcpy(v4, v2, (uint32_t)v1 << 4);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = v3;
        a1->f0x0_64 = (uint64_t)v4;
        v5 = a1->f0x8_16;
        v2 = v4;
    } else {
        v5 = v1;
    }
    a1->f0x8_16 = v5 + 1;
    *(uint128_t *)(v2 + ((uint32_t)(uint16_t)v5 << 4)) = *(uint128_t *)a3;
    v6 = a2->f0x30_8 == 2 ? (uint64_t)64 : 8192;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_1451ae520(local_dc8);
    if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
        memcpy(local_8d8, local_dc8, 1264);
    } else {
        v7 = *(uint32_u *)&local_dc8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8d8[32] = v7;
            }
            memcpy(local_8b0, local_da0, v8);
            *(uint32_u *)&local_8d8[36] = v7;
        }
        v9 = *(v256_u *)&local_da0[1024];
        v10 = *(v256_u *)&local_da0[1101];
        v11 = *(v256_u *)&local_da0[1088];
        *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
        v12 = *(v256_u *)&local_da0[1144];
        *(v256_u *)&local_8b0[1101] = v10;
        *(v256_u *)&local_8b0[1088] = v11;
        *(v256_u *)&local_8b0[1024] = v9;
        v13 = *(v256_u *)&local_da0[1176];
        *(v256_u *)local_438 = v12;
        v14 = *(v256_u *)&local_da0[1192];
        *(v256_u *)&local_438[32] = v13;
        *(v256_u *)&local_438[48] = v14;
    }
    *(ptr_u *)local_8d8 = local_438;
    v15 = v6 ^ 0x2a44;
    v16 = a1->f0x24_32;
    a1->f0x24_32 = v16 + 1;
    v17 = (void *)a1->f0x10_64;
    v18 = v17 + (uint64_t)v16 * 40;
    *(ptr_u *)&local_438[376] = v18;
    if (v17 == NULL) {
        v19 = (uint64_t)local_438;
        v20 = 0;
        v21 = 0;
    } else {
        if (*(uint32_u *)(v18 + 32) == 3) {
            sub_144e710b0(v18);
        }
        v20 = *(uint64_u *)v18;
        if (v20 == 0) {
            sub_144ec6720();
            v22 = *(uint16_u *)(v18 + 28);
            v23 = (uint32_t)v22 << 6;
            v24 = (struct s_141731920_34 *)sub_144f97130(v23);
            if (v22 != 0 && v24 != NULL) {
                v25 = (void *)v24 + v23;
                v26 = v24;
                do {
                    *(v256_u *)((void *)v26 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v26 = v256(0, 0, 0, 0);
                    v26->f0x20_64 = 0xffffffff00000000;
                    v26->f0x28_16 = 0xffff;
                    v26 = (void *)v26 + 64;
                } while (v26 != v25);
            }
            *(ptr_u *)v18 = v24;
            sub_144ec6670();
            *(uint8_t *)(v18 + 36) = 1;
            v20 = *(uint64_u *)v18;
        }
        v19 = *(uint64_u *)local_8d8;
        v21 = *(uint16_u *)(v18 + 28);
    }
    sub_144f65500(v19, v20, v21, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = v18;
    v27 = *(uint64_u *)a3;
    v28 = *(uint128_t *)a3;
    v29 = (void *)sub_144febb80(local_8d8);
    local_de8 = v_shuffle32x4(v_shuffle32x4(v27, a4, 0, 1, 4, 3), v27, 0, 1, 2, 4);
    local_dd8 = v28;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v29, &local_dd8, &local_de8, 0);
    ((void (*)(FD_ANYARGS))sub_141731d30)(local_8d8, a2, 0, 0);
    *(uint64_u *)&local_8b0[1096] = v6;
    *(uint64_u *)&local_8b0[1112] = v15;
    v30 = sub_14142f180();
    sub_1400d0610(local_8d8, (uint32_t)v30);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v31 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v31 && v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return;
}
