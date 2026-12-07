#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c20b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/task/ai_143a94490.h"
#include "americas/src/sub_story/game/audio/audio_143a944a0.h"
#include "americas/src/sub_story/game/task/ai_143a94990.h"
#include "americas/src/sub_story/game/task/ai_143a949a0.h"
#include "americas/src/sub_story/game/task/ai_143a94b40.h"
#include "americas/src/sub_story/game/task/ai_143a94b50.h"
#include "americas/src/sub_story/game/task/ai_143a94b80.h"
#include "americas/src/sub_story/game/task/ai_143a94be0.h"
#include "americas/src/sub_story/game/task/ai_143a94bf0.h"
#include "americas/src/sub_story/game/task/ai_143a94c00.h"
#include "americas/src/sub_story/game/task/ai_143a94c30.h"
#include "americas/src/sub_story/game/task/ai_143a94c50.h"
#include "americas/src/sub_story/game/task/ai_143a94c60.h"
#include "americas/src/sub_story/game/task/ai_143a94c90.h"
#include "americas/src/sub_story/game/task/ai_143bb71e0.h"
#include "americas/src/sub_story/game/task/ai_143bb71f0.h"
#include "americas/src/sub_story/game/task/ai_143bb7280.h"
#include "americas/src/sub_story/game/task/ai_143bb7290.h"
#include "americas/src/sub_story/game/task/ai_143bb72c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145894c20.h"

uint64_t sub_1459c20b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfe530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfe530)), ((uint64_t)(sub_143a94490)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a944a0)), ((uint64_t)(sub_143a944d0)), ((uint64_t)(sub_143a944e0)));
        *(uint64_u *)&g_146bfdf67 = sub_141408580();
        *(uint64_u *)&g_146bfdfc3 = sub_1459c2190();
        *(uint64_u *)&g_146bfe05f = sub_1459c21a0();
        *(uint64_u *)&g_146bfe0fb = sub_1459c21b0();
        *(uint64_u *)&g_146bfe233 = sub_145894c20();
        *(uint64_u *)&g_146bfe2cf = sub_1459c21c0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459c21d0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c2190(void)
{
    return sub_1459c21e0();
}

uint64_t sub_1459c21a0(void)
{
    return sub_1459c2230();
}

uint64_t sub_1459c21b0(void)
{
    return sub_1459c23c0();
}

uint64_t sub_1459c21c0(void)
{
    return sub_1459c2290();
}

void sub_1459c21d0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143a944f0;
    return;
}

uint64_t sub_1459c21e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfddc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfddc8)), ((uint64_t)(sub_143a949a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c2230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfd7f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfd7f8)), ((uint64_t)(sub_143a94b40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a94b50)), ((uint64_t)(sub_143a94b80)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bfd75d = sub_141408580();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c2290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfde88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfde88)), ((uint64_t)(sub_143a94990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146bfde0f = sub_1459c22f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c22f0(void)
{
    return sub_1459c2300();
}

uint64_t sub_1459c2300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24320)), ((uint64_t)(sub_143bb71e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143bb71f0)), ((uint64_t)(sub_143bb7220)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c2427f = sub_1459c2360();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c2360(void)
{
    return sub_1459c2370();
}

uint64_t sub_1459c2370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c24230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c24230)), ((uint64_t)(sub_143bb7280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143bb7290)), ((uint64_t)(sub_143bb72c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c23c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfd048));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfd048)), ((uint64_t)(sub_143a94be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
        *(uint64_u *)&g_146bfcf2d = sub_1459c2430();
        *(uint64_u *)&g_146bfcfc9 = sub_1459c2440();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c2430(void)
{
    return sub_1459c2450();
}

uint64_t sub_1459c2440(void)
{
    return sub_1459c24a0();
}

uint64_t sub_1459c2450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfce00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfce00)), ((uint64_t)(sub_143a94c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a94c60)), ((uint64_t)(sub_143a94c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c24a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfcee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfcee0)), ((uint64_t)(sub_143a94bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a94c00)), ((uint64_t)(sub_143a94c30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146bfce49 = sub_145894cd0();
        *(uint64_u *)&g_146bfcea5 = sub_145894cd0();
    }
    return (uint64_t)v1;
}
