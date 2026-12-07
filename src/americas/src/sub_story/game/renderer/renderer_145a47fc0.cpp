#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a47fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_1418eb270.h"
#include "americas/src/sub_story/game/system/system_142105670.h"
#include "americas/src/sub_story/game/task/ai_142646800.h"
#include "americas/src/sub_story/game/audio/audio_142c29120.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818500.h"
#include "americas/src/sub_story/game/audio/audio_145822aa0.h"

uint64_t sub_145a47fc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d718c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d718c0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145822aa0)), ((uint64_t)(sub_142646800)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468dd124 = sub_145a48030();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a48030(void)
{
    return sub_145a48040();
}

uint64_t sub_145a48040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d711a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d711a8)), ((uint64_t)(sub_14461b8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461b8e0)), ((uint64_t)(sub_14461b930)), ((uint64_t)(sub_14461b970)));
        *(uint64_u *)&g_146d71130 = sub_145a480a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a480a0(void)
{
    return sub_145a480b0();
}

uint64_t sub_145a480b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd0aa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd0aa8)), ((uint64_t)(sub_14461b9b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461b9c0)), ((uint64_t)(sub_14461b9f0)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146d7108f = sub_145a48110();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a48110(void)
{
    return sub_145a48120();
}

uint64_t sub_145a48120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d70f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d70f48)), ((uint64_t)(sub_14461ba00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142c29120)), ((uint64_t)(sub_142105670)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
