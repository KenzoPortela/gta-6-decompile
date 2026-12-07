#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592c130.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/peds/peds_1424a5340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427246f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f1b0.h"
#include "americas/src/sub_story/game/network/network_143533fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435340a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435340b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435340e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435340f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143534100.h"
#include "americas/src/sub_story/game/renderer/renderer_143534110.h"
#include "americas/src/sub_story/game/renderer/renderer_143534140.h"
#include "americas/src/sub_story/game/renderer/renderer_143534150.h"
#include "americas/src/sub_story/game/renderer/renderer_143534180.h"
#include "americas/src/sub_story/game/task/ai_145eddbd0.h"
#include "americas/src/sub_story/game/task/ai_145eddbf0.h"

uint64_t sub_14592c130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4d630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4d630)), ((uint64_t)(sub_143534080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142724690)), ((uint64_t)(sub_1427246f0)), ((uint64_t)(sub_143534090)));
        *(uint64_u *)&g_146b4d2a9 = sub_14592c1d0();
        *(uint64_u *)&g_146b4d345 = sub_14592c1d0();
        *(uint64_u *)&g_146b4d3e1 = sub_14592c1d0();
        *(uint64_u *)&g_146b4d47d = sub_14592c1e0();
        *(uint64_u *)&g_146b4d519 = sub_14592c1e0();
        *(uint64_u *)&g_146b4d5b5 = sub_14592c1e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c1d0(void)
{
    return sub_14592c1f0();
}

uint64_t sub_14592c1e0(void)
{
    return sub_14592c260();
}

uint64_t sub_14592c1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4ce00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4ce00)), ((uint64_t)(sub_143534100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143534110)), ((uint64_t)(sub_145eddbf0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146b4cdc1 = sub_14592c250();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c250(void)
{
    return sub_14592c2d0();
}

uint64_t sub_14592c260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4d250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4d250)), ((uint64_t)(sub_1435340a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435340b0)), ((uint64_t)(sub_145eddbd0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b4d1eb = sub_14592c2c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c2c0(void)
{
    return sub_14592c320();
}

uint64_t sub_14592c2d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4cd18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4cd18)), ((uint64_t)(sub_143534140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143534150)), ((uint64_t)(sub_143534180)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4d148));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4d148)), ((uint64_t)(sub_1435340e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5340)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146b4cebf = sub_14592c380();
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c380(void)
{
    return sub_14592c390();
}

uint64_t sub_14592c390(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b4ce60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b4ce60)), ((uint64_t)(sub_1435340f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14297f330)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
