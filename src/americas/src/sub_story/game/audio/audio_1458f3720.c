#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f3720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142e63320.h"

uint64_t sub_1458f3720(void)
{
    return sub_1458f3730();
}

struct class_14659e650 *sub_1458f3730(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a46848;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a46848, sub_1407e13d0);
    }
    return v1;
}
