#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7ff00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9310.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"

struct s_140b7ff00_0 *sub_140b7ff00(struct s_140b7ff00_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3, v4, v5, v6, v7, v8;
    uint8_t local_538[40];
    uint8_t local_510[1256];

    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x18_64 = 0x20ffffffff;
    a1->f0x20_32 = 0;
    a1->f0x24_8 = 0;
    a1->f0x640_32 = 0;
    *(uint128_u *)((void *)a1 + 1608) = 0;
    a1->f0x658_64 = (uint64_t)a1 + 1632;
    a1->f0x650_32 = 6;
    a1->f0x690_64 = 128;
    a1->f0x898_32 = 0;
    sub_144f63ee0(local_538);
    if (*(uint8_t *)(*(uint64_u *)local_538 + 30) != 3) {
        memcpy((void *)a1 + 48, local_538, 1296);
    } else {
        *(v256_u *)&a1->f0x30_64 = *(v256_u *)local_538;
        a1->f0x50_64 = 256;
        v1 = *(uint32_u *)&local_538[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                a1->f0x50_32 = v1;
            }
            memcpy((void *)a1 + 88, local_510, v2);
            a1->f0x54_32 = v1;
        }
        v3 = *(v256_u *)&local_510[1024];
        v4 = *(v256_u *)&local_510[1056];
        v5 = *(v256_u *)&local_510[1088];
        *(v256_u *)((void *)a1 + 1189) = *(v256_u *)&local_510[1101];
        *(v256_u *)((void *)a1 + 1176) = v5;
        *(v256_u *)((void *)a1 + 1144) = v4;
        *(v256_u *)((void *)a1 + 1112) = v3;
        v6 = *(v256_u *)&local_510[1144];
        v7 = *(v256_u *)&local_510[1176];
        v8 = *(v256_u *)&local_510[1224];
        *(v256_u *)((void *)a1 + 1296) = *(v256_u *)&local_510[1208];
        *(v256_u *)((void *)a1 + 1232) = v6;
        *(v256_u *)((void *)a1 + 1264) = v7;
        *(v256_u *)((void *)a1 + 1312) = v8;
    }
    a1->f0x30_64 = (uint64_t)a1 + 1232;
    a1->f0x8b8_64 = 0;
    *(uint128_t *)((void *)a1 + 2208) = 0;
    a1->f0x8b0_64 = (uint64_t)a2;
    sub_140823960(a1);
    return a1;
}
