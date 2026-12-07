#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a613e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_140a613e0(void *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = sub_144e8f430(v1, *(uint32_u *)&g_147445e14);
    if (v2 != 0) {
        return sub_140a61410(v2);
    }
    return 0;
}

int32_t sub_140a61410(void *a1)
{
    struct s_140a61410_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_1498f84a0;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    return ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2, 24);
}
