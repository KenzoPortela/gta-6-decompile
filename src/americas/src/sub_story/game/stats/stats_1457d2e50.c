#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d2e50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_144351740.h"

uint64_t sub_1457d2e50(void)
{
    return sub_1457d2e60();
}

struct class_14659e650 *sub_1457d2e60(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce0ae8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146ce0ae8, sub_140a64340);
    }
    return v1;
}
