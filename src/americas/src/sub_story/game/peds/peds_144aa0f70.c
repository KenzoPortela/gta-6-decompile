#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa0f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int8_t sub_144aa0f70(void *a1, uint8_t a2, struct s_144aa0f70_2 *a3)
{
    uint128_t v1, v5;
    struct s_144aa0f70_32 *v2;
    struct s_144aa0f70_33 *v3;
    struct s_144aa0f70_34 *v4;
    uint64_t v6;
    uint8_t local_20[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_144aa0f70_32 *)sub_140d35050(local_20);
    if (v2 != NULL) {
        v3 = (struct s_144aa0f70_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144aa0f70_34 *)sub_1408a3b20(v3->f0x78_64, 479);
            if (v4 != NULL) {
                v4->f0x5d8_8 = a2;
                v5 = *(uint128_u *)a3;
                v6 = a3->f0x10_64;
                v4->f0x5f4_32 = a3->f0x18_32;
                v4->f0x5ec_64 = v6;
                *(uint128_u *)((void *)v4 + 1500) = v5;
                return 1;
            }
        }
    }
    return 0;
}
