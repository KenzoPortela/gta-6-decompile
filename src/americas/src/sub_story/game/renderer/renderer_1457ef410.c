#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/peds/peds_1419864d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_1457ef410(struct s_1457ef410_0 *a1, struct s_1457ef410_1 *a2, struct s_1419866a0_0 *a3)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)((void *)a1 + 80) = local_38;
    a1->f0x68_32 = (uint32_t)sub_140d8bf10(a2->f0x20_64, a2->f0x9c_32);
    v1 = sub_1419866a0(a3, a2);
    a1->f0x60_64 = a1->f0x60_64 | ((uint64_t)(uint8_t)v1 << 35);
    sub_1419867e0(a1, a3, (uint8_t)v1); return;
}
