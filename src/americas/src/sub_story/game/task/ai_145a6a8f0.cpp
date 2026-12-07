#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6a8f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/scene/scene_142779da0.h"
#include "americas/src/sub_story/game/scene/scene_142779de0.h"
#include "americas/src/sub_story/game/scene/scene_142779e00.h"
#include "americas/src/sub_story/game/scene/scene_142779ef0.h"
#include "americas/src/sub_story/game/scene/scene_142779f00.h"
#include "americas/src/sub_story/game/scene/scene_142779f30.h"
#include "americas/src/sub_story/game/scene/scene_14277a040.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8550.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebbd80.h"

uint64_t sub_145a6a8f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911640)), ((uint64_t)(sub_145ebbd80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142779da0)), ((uint64_t)(sub_142779de0)), ((uint64_t)(sub_142779e00)));
        *(uint64_u *)&g_1469115c3 = sub_145a6a950();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6a950(void)
{
    return sub_145a6a960();
}

uint64_t sub_145a6a960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911570)), ((uint64_t)(sub_142779ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142779f00)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_142779f30)));
        *(uint64_u *)&g_1469113b9 = sub_1459a85c0();
        *(uint64_u *)&g_146911459 = sub_145a6a9d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6a9d0(void)
{
    return sub_145a6a9e0();
}

uint64_t sub_145a6a9e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911128)), ((uint64_t)(sub_14277a040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
