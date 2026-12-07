#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa6190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_142c1dbb0.h"
#include "americas/src/sub_story/game/scene/scene_142c1dbc0.h"
#include "americas/src/sub_story/game/scene/scene_142c1dbf0.h"
#include "americas/src/sub_story/game/scene/scene_142c1dc00.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1f4a0.h"

uint64_t sub_145aa6190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469e39e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469e39e8)), ((uint64_t)(sub_142c1f730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1f740)), ((uint64_t)(sub_142c1f790)), ((uint64_t)(sub_142c1f7d0)));
        *(uint64_u *)&g_1469e39ab = sub_145aa61f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa61f0(void)
{
    return sub_145aa6200();
}

uint64_t sub_145aa6200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469ea130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469ea130)), ((uint64_t)(sub_142c1dbb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c1dbc0)), ((uint64_t)(sub_142c1dbf0)), ((uint64_t)(sub_142c1dc00)));
    }
    return (uint64_t)v1;
}
