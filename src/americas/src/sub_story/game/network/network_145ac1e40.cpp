#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac1e40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/task/ai_143a942b0.h"
#include "americas/src/sub_story/game/task/ai_143a942f0.h"
#include "americas/src/sub_story/game/task/ai_143a94310.h"
#include "americas/src/sub_story/game/task/ai_143a94370.h"
#include "americas/src/sub_story/game/task/ai_143a94380.h"
#include "americas/src/sub_story/game/task/ai_143a94410.h"
#include "americas/src/sub_story/game/peds/peds_145ef78f0.h"

uint64_t sub_145ac1e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfe898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfe898)), ((uint64_t)(sub_145ef78f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a942b0)), ((uint64_t)(sub_143a942f0)), ((uint64_t)(sub_143a94310)));
        *(uint64_u *)&g_146bfe781 = sub_145ac1ea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac1ea0(void)
{
    return sub_145ac1eb0();
}

uint64_t sub_145ac1eb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfe6c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfe6c8)), ((uint64_t)(sub_143a94370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a94380)), ((uint64_t)(sub_143a94410)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bfe5b1 = sub_141408580();
    }
    return (uint64_t)v1;
}
