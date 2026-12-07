#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ac6510.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac67a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac67b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac67c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac67d0.h"
#include "americas/src/sub_story/game/task/ai_1457f58d0.h"

uint64_t sub_145ac6510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a48d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a48d0)), ((uint64_t)(sub_142ac67a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457f58d0)), ((uint64_t)(sub_142ac67b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a4825 = sub_145ac6580();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac6580(void)
{
    return sub_145ac6590();
}

uint64_t sub_145ac6590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a47d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a47d0)), ((uint64_t)(sub_142ac67c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0b50)), ((uint64_t)(sub_142ac67d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
