#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43dd0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"

void *sub_144f43dd0(struct s_144f43dd0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)((int64_t)(int32_t)a1->f0x1d8_32 * 96 + a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x1d4_32 << 2));
    v2 = (uint64_t)v1 + ((uint64_t)(a2 >> 5) << 2) + 48;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return v1;
}
