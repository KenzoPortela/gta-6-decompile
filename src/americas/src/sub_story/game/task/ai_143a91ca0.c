#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a91ca0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_143a91ca0(uint32_t a1)
{
    int32_t v1, v6;
    uint64_t v2, v3, v7, v8;
    void *v4, *v5, *v9;

    sub_140004b40(&g_149237d50);
    v1 = *(uint32_u *)&g_149237cc0;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)*(uint64_u *)(g_149237ca0 + v3);
            if (*(uint32_u *)v4 == a1) {
                v5 = v4 + 16;
                sub_144d9dab0(&g_149237d50);
                return v5;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v6 = *(uint32_u *)&g_149237d18;
    if (v6 == 0) {
        v5 = NULL;
        sub_144d9dab0(&g_149237d50);
        return v5;
    }
    v7 = (int64_t)v6 << 3;
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)*(uint64_u *)(g_149237cf0 + v8);
        if (*(uint32_u *)v9 == a1) break;
        v8 = v8 + 8;
        if (v7 == v8) {
            v5 = NULL;
            sub_144d9dab0(&g_149237d50);
            return v5;
        }
    }
    v5 = v9 + 16;
    sub_144d9dab0(&g_149237d50);
    return v5;
}

void sub_143a91d40(uint32_t a1, struct s_143a91d40_1 *a2)
{
    struct s_143a91d40_32 *v1;
    void *v2, *v6, *v9;
    int32_t v3;
    uint64_t v4, v5;
    v256_t v7, v8;

    v1 = (struct s_143a91d40_32 *)sub_143a91ca0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 464;
    if (v2 != a2) {
        v3 = a2->f0x300_32;
        v1->f0x4d0_32 = v3;
        if (v3 != 0) {
            v4 = ((int64_t)v3 << 5) + ((int64_t)v3 << 6);
            v5 = 0;
            do {
                v6 = (void *)a2 + v5;
                v7 = *(v256_u *)v6;
                v8 = *(v256_u *)(v6 + 32);
                v9 = v2 + v5;
                *(v256_u *)(v9 + 64) = *(v256_u *)(v6 + 64);
                *(v256_u *)(v9 + 32) = v8;
                *(v256_u *)v9 = v7;
                v5 = v5 + 96;
            } while (v4 != v5);
        }
    }
    return;
}
