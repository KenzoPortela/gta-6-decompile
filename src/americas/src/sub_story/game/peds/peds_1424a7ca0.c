#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ca0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"

int8_t sub_1424a7ca0(void *a1, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint64_t v4, v12, v13;
    v256_t v5, v6, v7, v8, v9, v10;
    void *v11;
    uint8_t v14;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint128_t local_da8;
    uint8_t local_d98[40];
    uint8_t local_d70[1224];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    local_db8 = *(uint128_t *)a2;
    sub_144dc3790(&local_db8, &local_da8);
    v1 = local_da8;
    v2 = v_fadd32x4(v1, *(uint128_u *)a1);
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    sub_1451ae520(local_d98);
    if (*(uint8_t *)(*(uint64_u *)local_d98 + 30) != 3) {
        memcpy(local_8a8, local_d98, 1264);
    } else {
        v3 = *(uint32_u *)&local_d98[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_d98;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_8a8[32] = v3;
            }
            memcpy(local_880, local_d70, v4);
            *(uint32_u *)&local_8a8[36] = v3;
        }
        v5 = *(v256_u *)&local_d70[1024];
        v6 = *(v256_u *)&local_d70[1101];
        v7 = *(v256_u *)&local_d70[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d70[1056];
        v8 = *(v256_u *)&local_d70[1144];
        *(v256_u *)&local_880[1101] = v6;
        *(v256_u *)&local_880[1088] = v7;
        *(v256_u *)&local_880[1024] = v5;
        v9 = *(v256_u *)&local_d70[1176];
        *(v256_u *)local_408 = v8;
        v10 = *(v256_u *)&local_d70[1192];
        *(v256_u *)&local_408[32] = v9;
        *(v256_u *)&local_408[48] = v10;
    }
    *(ptr_u *)local_8a8 = local_408;
    v11 = (void *)sub_144febb80(local_8a8);
    local_dd8 = v2;
    local_dc8 = v1;
    sub_1451ae4b0(v11, &local_dc8, &local_dd8);
    *(uint64_u *)&local_880[1096] = 8196;
    v12 = sub_1400d0610(local_8a8, 0);
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v13 = *(uint64_u *)&local_408[392];
    if ((uint64_t)local_278 != v13 && v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = (uint8_t)v12 ^ 1;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(local_8a8);
    return v14;
}
