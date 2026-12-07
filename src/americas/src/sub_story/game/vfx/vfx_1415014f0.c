#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1415014f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/streaming/streaming_142555dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_143617db0.h"
#include "americas/src/sub_story/game/vfx/vfx_143617df0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1415014f0(struct s_140986130_0 *a1, struct s_1452c44c0_0 *a2)
{
    if ((uint8_t)sub_140986130(a1, a2) == 0) {
        sub_141501520(a1); return;
    }
    return;
}

void sub_141501520(struct s_141501520_0 *a1)
{
    sub_141501550(a1);
    a1->f0x111_8 = a1->f0x111_8 | 1;
    sub_14141c660(a1, 8); return;
}

void sub_141501550(struct s_141501550_0 *a1)
{
    struct s_141501550_33 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_143617db0_0 *v4;
    struct s_141501550_32 *v6;
    void *v7;

    a1->f0x104_64 = 0;
    v1 = (struct s_141501550_33 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    v2 = a1->f0x18_64;
    if (*(uint8_t *)((v2 == 0 ? v2 : v2 + 28) + 4) == 1) {
        v3 = a1->f0x8_32;
        if ((v3 == 0x2da8d93a || v3 == 0xca21928e) && v1 != NULL) {
            v4 = (struct s_143617db0_0 *)sub_142556010(v1->f0x9c_32);
            if (v4 != NULL) {
                v5 = (uint32_t)(a1->f0x8_32 == 0x2da8d93a) ^ 9;
                sub_143617df0(v4, v5);
                sub_143617db0(v4, v5);
            }
        }
    }
    if ((a1->f0x111_8 & 8) != 0) {
        v6 = (struct s_141501550_32 *)a1->f0x0_64;
        sub_14099bfc0((void *)v6 + 1760);
        v6->f0x6f8_64 = 0;
    }
    sub_1409861d0(a1);
    sub_14141c770(a1);
    a1->f0x8_32 = 0;
    a1->f0x70_64 = 0x600000000;
    a1->f0x79_8 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0;
    v7 = (void *)a1->f0x68_64;
    if (v7 != NULL) {
        VCALL(v7, 4)(v7, (uint64_t)v7 != (uint64_t)a1 + 48);
        a1->f0x68_64 = 0;
    }
    a1->f0x28_32 = 0;
    a1->f0x110_32 = 0;
    a1->f0x118_32 = 0;
    return;
}
