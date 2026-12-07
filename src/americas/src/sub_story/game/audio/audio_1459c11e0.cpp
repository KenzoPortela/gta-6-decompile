#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c11e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/task/ai_145902790.h"
#include "americas/src/sub_story/game/scene/scene_14591e5c0.h"
#include "americas/src/sub_story/game/task/ai_145eaae00.h"

uint64_t sub_1459c11e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146871ed8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146871ed8, sub_145eaae00);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235d8e0, sub_14235d910, sub_14235d920);
        *(uint64_u *)&g_146871ce9 = sub_1459c1280();
        *(uint64_u *)&g_146871d85 = sub_1459c1290();
        *(uint64_u *)&g_146871de1 = sub_1459c1270();
        *(uint64_u *)&g_146871e3d = sub_1459c1270();
        *(uint64_u *)&g_146871e99 = sub_1459c12a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1270(void)
{
    return sub_1459c12b0();
}

uint64_t sub_1459c1280(void)
{
    return sub_1459c1300();
}

uint64_t sub_1459c1290(void)
{
    return sub_1459c1350();
}

uint64_t sub_1459c12a0(void)
{
    return sub_1459c13a0();
}

uint64_t sub_1459c12b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146871660;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146871660, sub_14235dad0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235dae0, sub_14235db10, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1300(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146871498;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146871498, sub_14235db20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235db30, sub_145902790, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1350(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146871c00;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146871c00, sub_14235d9c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235d9d0, sub_14235da00, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c13a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146871990;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146871990, sub_14235da10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142206f10, sub_142206f40, sub_14235da20);
        *(uint64_u *)&g_146871917 = sub_1459c1400();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c1400(void)
{
    return sub_1459c1410();
}

uint64_t sub_1459c1410(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_1468718a8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_1468718a8, sub_14235da80);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235da90, sub_14591e5c0, sub_14235dac0);
    }
    return (uint64_t)v1;
}
