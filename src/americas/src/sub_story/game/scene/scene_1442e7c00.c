#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442e7c00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_1442e7c60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465d67d0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1442e7c00_32 *v1;

    v1 = (struct s_1442e7c00_32 *)sub_1442e7c40(a2);
    if (v1 != NULL) {
        if ((v1->f0x971_8 & 0x40) != 0) {
            return 1;
        }
    }
    return 0;
}

struct class_14659e650 *class_1465d67d0__vf10(void)
{
    return *(ptr_u *)&g_146cc8d40;
}

uint64_t sub_1442e7c40(struct s_14004dc20_0 *a1)
{
    return sub_1442e7c60(sub_144e6ea00(a1, 0));
}
