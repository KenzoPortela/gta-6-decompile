#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14585ec40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/ai_1434f1be0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14585ec40(struct s_14585ec40_0 *a1, struct s_14585ec40_1 *a2)
{
    int32_t v1, v2, v5;
    int16_t v3;
    void *v4, *v6;
    uint64_t v7;
    uint16_t v8;

    sub_140004b40(&g_1491ad8e0);
    v1 = ((int64_t)((uint64_t)a2 - a1->f0x70_64) >> 4) * 5738987045154082725;
    if (a1->f0xa4_32 == (uint32_t)v1) {
        sub_1410c9fa0(a1);
    }
    if (a2->f0x8_32 != 0) {
        sub_1410ca610(a1, a2);
    }
    sub_14546b690((void *)a2 + 552, 0);
    v2 = a1->f0xac_32;
    v3 = a2->f0x2c0_16;
    v4 = (void *)a1->f0x70_64;
    v5 = v2 - 1;
    if (v5 > v3) {
        v6 = (void *)a1->f0x78_64;
        v7 = (uint64_t)v6 + ((int64_t)v2 << 1) - 2;
        v8 = *(uint16_u *)v7;
        *(uint16_u *)(v6 + ((int64_t)v3 << 1)) = v8;
        *(uint16_u *)v7 = v1;
        *(uint16_u *)(v4 + (uint64_t)v8 * 720 + 704) = v3;
    }
    a1->f0xac_32 = v5;
    a1->f0xb0_32 = a1->f0xb0_32 + 1;
    sub_14585ed20(v4 + (int64_t)v1 * 720);
    sub_144d9dab0(&g_1491ad8e0); return;
}

void sub_14585ed20(struct s_14585ed20_0 *a1)
{
    a1->f0x2c0_16 = 0xffff;
    return;
}
