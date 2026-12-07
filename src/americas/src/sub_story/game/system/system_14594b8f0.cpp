#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594b8f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/animation/animation_144616490.h"
#include "americas/src/sub_story/game/animation/animation_144616640.h"
#include "americas/src/sub_story/game/animation/animation_144616650.h"
#include "americas/src/sub_story/game/frontend/frontend_1446166b0.h"
#include "americas/src/sub_story/game/animation/animation_1446166c0.h"
#include "americas/src/sub_story/game/animation/animation_1446166f0.h"
#include "americas/src/sub_story/game/audio/audio_144618e60.h"
#include "americas/src/sub_story/game/audio/audio_144618ee0.h"
#include "americas/src/sub_story/game/audio/audio_144618f70.h"
#include "americas/src/sub_story/game/control/control_145714b60.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457e1b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14582ef00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffe90.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145f281d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145f281e0.h"

uint64_t sub_14594b8f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d47928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d47928)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616490)), ((uint64_t)(sub_145b20c00)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d475d3 = sub_140435740();
        *(uint64_u *)&g_146d4762f = sub_14594b9a0();
        *(uint64_u *)&g_146d4770b = sub_14594b9b0();
        *(uint64_u *)&g_146d478a9 = sub_14594b9c0();
        sub_141293be0(&g_146d4766f, 0x87a8ddb3);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457e1b30());
    }
    return (uint64_t)v1;
}

uint64_t sub_14594b9a0(void)
{
    return sub_14594b9d0();
}

uint64_t sub_14594b9b0(void)
{
    return sub_14594ba80();
}

uint64_t sub_14594b9c0(void)
{
    return sub_14594ba20();
}

uint64_t sub_14594b9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d47450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d47450)), ((uint64_t)(sub_1446166b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446166c0)), ((uint64_t)(sub_1446166f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14594ba20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d47548));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d47548)), ((uint64_t)(sub_144616640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144616650)), ((uint64_t)(sub_144616680)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146d474b3 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594ba80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d418c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d418c8)), ((uint64_t)(sub_145f281d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618ee0)), ((uint64_t)(sub_144618f10)), ((uint64_t)(sub_144618f20)));
        *(uint64_u *)&g_146d41527 = sub_140435740();
        *(uint64_u *)&g_146d4170f = sub_14594bb00();
        *(uint64_u *)&g_146d4176b = sub_1458fff10();
        *(uint64_u *)&g_146d4188f = sub_14594bb10();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594bb00(void)
{
    return sub_14594bb20();
}

uint64_t sub_14594bb10(void)
{
    return sub_14594bb90();
}

uint64_t sub_14594bb20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d41bc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d41bc8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146d419f5 = sub_140435740();
        *(uint64_u *)&g_146d41a51 = sub_140435740();
        *(uint64_u *)&g_146d41aad = sub_140435740();
        *(uint64_u *)&g_146d41b35 = sub_14582ef00();
    }
    return (uint64_t)v1;
}

uint64_t sub_14594bb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d41488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d41488)), ((uint64_t)(sub_145f281e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144618f70)), ((uint64_t)(sub_144618fa0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
