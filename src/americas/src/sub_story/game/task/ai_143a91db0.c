#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a91db0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_143a88ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_143a91db0(void *a1)
{
    uint64_t v1;
    uint32_t v2;

    sub_140004b40(&g_149237d50);
    v1 = sub_143a91df0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    sub_144d9dab0(&g_149237d50);
    return v2;
}

void *sub_143a91df0(void *a1)
{
    int32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;
    uint128_t local_48;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_149237d50);
        return v2;
    }
    v3 = (int64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(g_149237ca0 + v4);
        v6 = (void *)(*(uint64_u *)v5 + 16);
        local_48 = *(uint128_t *)a1;
        if ((uint8_t)sub_142571a10(v6, &local_48) != 0) {
            v2 = *(ptr_u *)v5;
            if ((uint8_t)sub_143a89290(*(uint32_u *)v2) == 0) {
                sub_144d9dab0(&g_149237d50);
                return v2;
            }
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    v2 = NULL;
    sub_144d9dab0(&g_149237d50);
    return v2;
}
