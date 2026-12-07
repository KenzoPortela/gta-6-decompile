#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/animation/animation_142222ea0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *sub_14026adf0(void *a1, uint8_t a2)
{
    void *v1, *v3;
    struct s_14026adf0_32 *v2;
    uint64_t v4;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14026adf0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147445e14);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x8_64;
        if (((a2 ^ 1) | (v4 != 0)) == 0) {
            sub_142222ea0(v2);
            v4 = v2->f0x8_64;
        }
        v3 = (void *)(v4 == 0 ? v4 : (uint64_t)&v2->f0x8_64);
    }
    return v3;
}
