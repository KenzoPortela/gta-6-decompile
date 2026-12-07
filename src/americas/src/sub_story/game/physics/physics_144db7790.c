#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"

int32_t sub_144db7790(void)
{
    struct s_144db7790_32 *v1;

    v1 = *(ptr_u *)&g_14a4b9c50;
    if (v1 == NULL) {
        return 0;
    }
    return (v1->f0x3a2_8 & 0x20) >> 5;
}
