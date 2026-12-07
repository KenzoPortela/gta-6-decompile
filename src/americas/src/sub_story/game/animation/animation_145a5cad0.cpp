#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5cad0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/renderer/renderer_142037190.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/scene/scene_14296ff00.h"
#include "americas/src/sub_story/game/animation/animation_1435fbf20.h"
#include "americas/src/sub_story/game/animation/animation_1435fbf30.h"
#include "americas/src/sub_story/game/animation/animation_1435fbfc0.h"
#include "americas/src/sub_story/game/animation/animation_1435fbff0.h"

uint64_t sub_145a5cad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b57200));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b57200)), ((uint64_t)(sub_1435fbf20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1435fbf30)));
        *(uint64_u *)&g_146b57183 = sub_145a5cb30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5cb30(void)
{
    return sub_145a5cb40();
}

uint64_t sub_145a5cb40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b570e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b570e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435fbfc0)), ((uint64_t)(sub_142037190)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b5705f = sub_145a5cba0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5cba0(void)
{
    return sub_145a5cbb0();
}

uint64_t sub_145a5cbb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b56d30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b56d30)), ((uint64_t)(sub_1435fbff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
