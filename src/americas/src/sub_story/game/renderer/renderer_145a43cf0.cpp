#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a43cf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ed0.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_143180da0.h"
#include "americas/src/sub_story/game/peds/peds_143180db0.h"
#include "americas/src/sub_story/game/peds/peds_143180de0.h"
#include "americas/src/sub_story/game/system/system_143180df0.h"
#include "americas/src/sub_story/game/animation/animation_143180f10.h"
#include "americas/src/sub_story/game/animation/animation_143180f20.h"
#include "americas/src/sub_story/game/animation/animation_143180f30.h"
#include "americas/src/sub_story/game/system/system_143180f40.h"
#include "americas/src/sub_story/game/animation/animation_143180f50.h"
#include "americas/src/sub_story/game/renderer/renderer_143180f60.h"
#include "americas/src/sub_story/game/scene/scene_145ecb680.h"

uint64_t sub_145a43cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab9730));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab9730)), ((uint64_t)(sub_143180da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143180db0)), ((uint64_t)(sub_143180de0)), ((uint64_t)(sub_143180df0)));
        *(uint64_u *)&g_146ab9615 = sub_145a43d60();
        *(uint64_u *)&g_146ab96b5 = sub_145a43d70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43d60(void)
{
    return sub_145a43d80();
}

uint64_t sub_145a43d70(void)
{
    return sub_145a43e40();
}

uint64_t sub_145a43d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab94b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab94b0)), ((uint64_t)(sub_143180f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_143180f40)));
        *(uint64_u *)&g_146ab942f = sub_145a43de0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43de0(void)
{
    return sub_145a43df0();
}

uint64_t sub_145a43df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab93b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab93b8)), ((uint64_t)(sub_143180f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143180f60)), ((uint64_t)(sub_1413f9ed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a43e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab95a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab95a0)), ((uint64_t)(sub_143180f10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab750)), ((uint64_t)(sub_145ecb680)), ((uint64_t)(sub_143180f20)));
        *(uint64_u *)&g_146ab94f9 = sub_140435740();
    }
    return (uint64_t)v1;
}
