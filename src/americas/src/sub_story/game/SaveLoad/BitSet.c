#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/BitSet.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_1404e0fa0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1440a39c0(void *a1, struct s_144fb5b20_1 *a2)
{
    struct s_1440a39c0_33 *v1;
    uint64_t v2, v3, v4, v9, v10;
    bool v5;
    uint16_t v6;
    uint32_t v7, v13;
    void *v8, *v12, *v14;
    int32_t v11, v15;

    v1 = (struct s_1440a39c0_33 *)sub_144f97130(104);
    v1->f0x19_8 = 0;
    v1->f0x10_32 = 0;
    *(uint128_u *)v1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x1a_16 = 0;
    }
    v1->f0x20_32 = 0;
    *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 68) = v256(0, 0, 0, 0);
    v1->f0x18_8 = 1;
    sub_144fb5b70(v1, "BitSet", 1);
    v2 = *(uint64_u *)a1;
    if (v2 != 1) {
        v3 = *(uint16_u *)(a1 + v2);
    } else {
        v3 = 0;
    }
    sub_14080e1b0(v1, "bits", v3, 1);
    v1->f0x1a_8 = v1->f0x1a_8 | 0x80;
    v4 = *(uint64_u *)a1;
    v5 = v4 != 1;
    if (v5) {
        v6 = ((uint32_t)*(uint16_u *)(a1 + v4) + 31) >> 5;
    } else {
        v6 = 0;
    }
    v7 = (uint32_t)v6 << 2;
    v8 = (void *)sub_144f97130(v7);
    memset(v8, 0, v7);
    if (v5) {
        v9 = v4 + (uint64_t)a1;
        v10 = ((uint32_t)*(uint16_u *)v9 + 7) >> 3;
    } else {
        v9 = (uint64_t)a1 | 1;
        v10 = 0;
    }
    memcpy(v8, v5 ? v9 + 2 : 0, v10);
    sub_1404e0fa0(v1, "content", sub_14407bdd0(5), 0, 0);
    v11 = v1->f0x5c_32;
    v12 = (void *)v1->f0x50_64;
    if (v11 >= (int32_t)v7) {
        v13 = v11;
    } else {
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        *(uint128_u *)&v1->f0x50_64 = 0;
        v13 = 0;
        v12 = NULL;
    }
    if (v13 >= v7) {
        v14 = v12;
    } else {
        v15 = v1->f0x58_32;
        v14 = (void *)sub_144d9c140(16, v7);
        if (v15 != 0) {
            memcpy(v14, v12, (int64_t)v15);
        }
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        v1->f0x5c_32 = v7;
        v1->f0x50_64 = (uint64_t)v14;
    }
    v1->f0x58_32 = v7;
    memcpy(v6 != 0 ? (uint64_t)v14 : 0, v8, v7);
    v1->f0x1a_8 = v1->f0x1a_8 | 0x20;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    sub_144fb5b20(v1, a2); return;
}
