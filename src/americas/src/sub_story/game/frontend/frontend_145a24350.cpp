#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24350.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c49f0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a48c0.h"
#include "americas/src/sub_story/game/script/script_142aea6c0.h"
#include "americas/src/sub_story/game/scene/scene_142e5a4e0.h"
#include "americas/src/sub_story/game/scene/scene_142e5a750.h"
#include "americas/src/sub_story/game/scene/scene_142e5a800.h"
#include "americas/src/sub_story/game/scene/scene_142e5a920.h"
#include "americas/src/sub_story/game/scene/scene_142e5a930.h"
#include "americas/src/sub_story/game/scene/scene_142e5a9a0.h"
#include "americas/src/sub_story/game/scene/scene_142e5a9b0.h"
#include "americas/src/sub_story/game/scene/scene_142e5aa00.h"
#include "americas/src/sub_story/game/scene/scene_142e5aa10.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/scene/scene_145ecd0e0.h"

uint64_t sub_145a24350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3e9a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3e9a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5a4e0)), ((uint64_t)(sub_145ecd0e0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146a3e881 = sub_145a243d0();
        *(uint64_u *)&g_146a3e921 = sub_145a243e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417c49f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a243d0(void)
{
    return sub_145a24440();
}

uint64_t sub_145a243e0(void)
{
    return sub_145a243f0();
}

uint64_t sub_145a243f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3e808));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3e808)), ((uint64_t)(sub_142e5a890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5a8a0)), ((uint64_t)(sub_142e5a8d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3e760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3e760)), ((uint64_t)(sub_142e5a900)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_142e5a910)));
        *(uint64_u *)&g_146a3e6e3 = sub_145a244a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a244a0(void)
{
    return sub_145a244b0();
}

uint64_t sub_145a244b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3e690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3e690)), ((uint64_t)(sub_142e5a920)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5a930)), ((uint64_t)(sub_142e5a960)), ((uint64_t)(sub_1422a48c0)));
        *(uint64_u *)&g_146a3e51d = sub_145a24520();
        *(uint64_u *)&g_146a3e579 = sub_145a24530();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24520(void)
{
    return sub_145a24540();
}

uint64_t sub_145a24530(void)
{
    return sub_145a24590();
}

uint64_t sub_145a24540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3e418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3e418)), ((uint64_t)(sub_142e5aa00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5aa10)), ((uint64_t)(sub_142aea6c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a24590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3e4a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3e4a0)), ((uint64_t)(sub_142e5a9a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5a9b0)), ((uint64_t)(sub_142e5a9e0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
