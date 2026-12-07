#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bbd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/peds/peds_140997760.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

uint64_t sub_1438bbd90(struct s_1438bbd90_0 *a1)
{
    struct s_1438bbd90_32 *v1;
    struct s_144f02e30_0 *v2;

    v1 = (struct s_1438bbd90_32 *)a1->f0x0_64;
    v2 = (struct s_144f02e30_0 *)sub_1403e6730(v1->f0x9c_32);
    if (v2 != NULL) {
        v2 = (struct s_144f02e30_0 *)sub_144f02e30(v2, 0);
        if (v2 != NULL) {
            v2 = (struct s_144f02e30_0 *)sub_140794050(a1->f0x8_32);
            if (v2 != NULL) {
                return sub_140997760((void *)v2 + 32, v1, 0);
            }
        }
    }
    return (uint64_t)v2;
}
