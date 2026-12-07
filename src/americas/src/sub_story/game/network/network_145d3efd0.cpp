#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3efd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9450.h"
#include "americas/src/sub_story/game/animation/animation_1431b9460.h"
#include "americas/src/sub_story/game/animation/animation_1431b9490.h"

uint64_t sub_145d3efd0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ad90e8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ad90e8, sub_1431b9450);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1431b9460, sub_1431b9490, sub_140004380);
    }
    return (uint64_t)v1;
}
