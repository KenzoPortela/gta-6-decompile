#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459348e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a170.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_140f21920.h"
#include "americas/src/sub_story/game/audio/audio_14119a850.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/peds/peds_142003bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/audio/audio_1431c57e0.h"
#include "americas/src/sub_story/game/audio/audio_1431c57f0.h"
#include "americas/src/sub_story/game/audio/audio_1431c5820.h"
#include "americas/src/sub_story/game/audio/audio_1431c5830.h"
#include "americas/src/sub_story/game/audio/audio_1431c5860.h"
#include "americas/src/sub_story/game/audio/audio_1431c5870.h"
#include "americas/src/sub_story/game/audio/audio_1431c5880.h"
#include "americas/src/sub_story/game/audio/audio_1431c58b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c64a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c64b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145874820.h"
#include "americas/src/sub_story/game/text/text_145934b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5db0.h"

uint64_t sub_1459348e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8cc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8cc0)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142003bf0)), ((uint64_t)(sub_145ed5db0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac8c47 = sub_145934950();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145874820());
    }
    return (uint64_t)v1;
}

uint64_t sub_145934950(void)
{
    return sub_145934960();
}

uint64_t sub_145934960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8be0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8be0)), ((uint64_t)(sub_1431c57e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c57f0)), ((uint64_t)(sub_14119a850)), ((uint64_t)(sub_14224a040)));
        *(uint64_u *)&g_146ac8a6c = sub_1459349e0();
        *(uint64_u *)&g_146ac8b20 = sub_1459349f0();
        *(uint64_u *)&g_146ac8ba8 = sub_145934a00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459349e0(void)
{
    return sub_145934a10();
}

uint64_t sub_1459349f0(void)
{
    return sub_145934b20();
}

uint64_t sub_145934a00(void)
{
    return sub_145934ad0();
}

uint64_t sub_145934a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac7070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac7070)), ((uint64_t)(sub_1431c6490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146ac6ff7 = sub_145934a70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145934a70(void)
{
    return sub_145934a80();
}

uint64_t sub_145934a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac6fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac6fa8)), ((uint64_t)(sub_1431c64a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c64b0)), ((uint64_t)(sub_140f21920)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145934ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8970)), ((uint64_t)(sub_1431c5820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5830)), ((uint64_t)(sub_1431c5860)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145934b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8920));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8920)), ((uint64_t)(sub_1431c5870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5880)), ((uint64_t)(sub_1431c58b0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ac88e3 = sub_145934b80();
    }
    return (uint64_t)v1;
}
