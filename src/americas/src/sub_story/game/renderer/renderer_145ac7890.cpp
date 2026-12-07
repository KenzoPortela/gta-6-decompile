#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac7890.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1419258a0.h"
#include "americas/src/sub_story/game/network/network_141a35880.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2620.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0fdf0.h"

uint64_t sub_145ac7890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a26e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a26e78)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d0fd90)), ((uint64_t)(sub_145d0fdf0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146a26e3f = sub_145ac7900();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141a35880());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac7900(void)
{
    return sub_145ac7910();
}

uint64_t sub_145ac7910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a26d88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a26d88)), ((uint64_t)(sub_142dd25e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd25f0)), ((uint64_t)(sub_142dd2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
