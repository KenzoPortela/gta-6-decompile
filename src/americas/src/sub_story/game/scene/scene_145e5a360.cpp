#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e5a360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/frontend/frontend_144615440.h"
#include "americas/src/sub_story/game/scene/scene_14576efc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457e1b30.h"
#include "americas/src/sub_story/game/frontend/frontend_145b6e5e0.h"

uint64_t sub_145e5a360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d49cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d49cf0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144615440)), ((uint64_t)(sub_145b6e5e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d49b2d = sub_14576efc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457e1b30());
    }
    return (uint64_t)v1;
}
