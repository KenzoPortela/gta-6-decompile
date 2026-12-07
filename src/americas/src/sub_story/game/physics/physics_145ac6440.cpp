#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ac6440.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd500.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1412be960.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d90.h"
#include "americas/src/sub_story/game/frontend/frontend_142382630.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac68f0.h"
#include "americas/src/sub_story/game/text/text_142ac6900.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac6930.h"

uint64_t sub_145ac6440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a3d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a3d88)), ((uint64_t)(sub_142ac68f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d90)), ((uint64_t)(sub_142ac6900)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469a3d0f = sub_145ac64b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412be960());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac64b0(void)
{
    return sub_145ac64c0();
}

uint64_t sub_145ac64c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a3cc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a3cc0)), ((uint64_t)(sub_142ac6930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142382630)), ((uint64_t)(sub_140acd500)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
