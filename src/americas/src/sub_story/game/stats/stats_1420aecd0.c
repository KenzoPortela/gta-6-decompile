#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420aecd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_1420aecd0(struct s_1420aecd0_0 *a1, float a2)
{
    struct s_1420aecd0_32 *v1;

    a1->f0x4_32 = as_u32(a2);
    v1 = (struct s_1420aecd0_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        v1 = (struct s_1420aecd0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(float_u *)((void *)v1 + 0x6eb8) = a2;
        }
    }
    return (uint64_t)v1;
}
