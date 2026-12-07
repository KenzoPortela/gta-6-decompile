#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa7390.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/renderer/renderer_143534720.h"
#include "americas/src/sub_story/game/renderer/renderer_143534730.h"
#include "americas/src/sub_story/game/animation/animation_1435347e0.h"
#include "americas/src/sub_story/game/script/script_1457e65b0.h"

uint64_t sub_145aa7390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b43740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b43740)), ((uint64_t)(sub_1435347e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b436c1 = sub_145aa73f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa73f0(void)
{
    return sub_145aa7400();
}

uint64_t sub_145aa7400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b44f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b44f70)), ((uint64_t)(sub_143534720)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143534730)), ((uint64_t)(sub_1457e65b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
