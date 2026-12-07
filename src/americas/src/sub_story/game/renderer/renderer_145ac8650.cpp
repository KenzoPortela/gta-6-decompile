#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac8650.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ab0.h"
#include "americas/src/sub_story/game/script/script_142aeac00.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e0b30.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e0b90.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e0ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e0bb0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d970.h"

uint64_t sub_145ac8650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae7858));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae7858)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e0b30)), ((uint64_t)(sub_145a1d970)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146ae7781 = sub_145ac86c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140ec2ab0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac86c0(void)
{
    return sub_145ac86d0();
}

uint64_t sub_145ac86d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ae76b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ae76b0)), ((uint64_t)(sub_1432e0ba0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432e0bb0)), ((uint64_t)(sub_142aeac00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
