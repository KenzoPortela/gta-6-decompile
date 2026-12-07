#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459bd1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"
#include "americas/src/sub_story/game/network/network_1455c19c0.h"

void sub_1459bd1e0(struct s_1459bd1e0_0 *a1)
{
    struct s_143825630_1 *v1, *v5;
    struct s_143825630_0 *v2;
    uint64_t v3;
    v256_t v4;

    sub_1459bd2c0(&g_148fef390);
    sub_1459bd2c0(&g_148ff28f0);
    sub_1459bd2c0(&g_148ff5e50);
    sub_1459bd2c0(&g_148ff93b0);
    sub_1459bd2c0(&g_148ffc910);
    sub_1459bd2c0(&g_148fffe70);
    v1 = (struct s_143825630_1 *)a1->f0x0_64;
    if (a1->f0x8_64 == (uint64_t)v1) {
        return;
    }
    v2 = (struct s_143825630_0 *)&g_148fef390;
    v3 = 0;
    for (;;) {
        if ((void *)v1 != v2) {
            sub_1455c19c0(v2);
            sub_143825630(v2, v1);
        }
        v4 = *(v256_u *)((void *)v1 + 0x3520);
        v5 = (void *)v1 + 0x3560;
        v3 = v3 + 1;
        *(v256_u *)((void *)v2 + 0x353d) = *(v256_u *)((void *)v1 + 0x353d);
        *(v256_u *)((void *)v2 + 0x3520) = v4;
        v2 = (void *)v2 + 0x3560;
        if ((uint64_t)(((int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 5) * 3456064463458464003) <= v3) break;
        v1 = v5;
    }
    return;
}

struct s_1459bd2c0_0 *sub_1459bd2c0(struct s_1459bd2c0_0 *a1)
{
    a1->f0x0_64 = 1;
    *(uint64_u *)((void *)a1 + 16) = 0x8080808080808080;
    *(uint64_u *)((void *)a1 + 24) = 0x8080808080808080;
    a1->f0x3528_8 = 0;
    a1->f0x352c_8 = 0;
    a1->f0x355c_8 = 0;
    a1->f0x3520_64 = 0;
    return a1;
}
