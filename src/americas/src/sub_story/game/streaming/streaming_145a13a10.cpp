#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a13a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141642290.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/control/control_1433f6230.h"
#include "americas/src/sub_story/game/control/control_1433f6260.h"
#include "americas/src/sub_story/game/audio/audio_1443e2850.h"
#include "americas/src/sub_story/game/audio/audio_1443e2880.h"
#include "americas/src/sub_story/game/audio/audio_144614d60.h"
#include "americas/src/sub_story/game/audio/audio_144614ea0.h"
#include "americas/src/sub_story/game/audio/audio_144614eb0.h"
#include "americas/src/sub_story/game/audio/audio_144614ec0.h"
#include "americas/src/sub_story/game/audio/audio_144614ed0.h"
#include "americas/src/sub_story/game/audio/audio_144614ee0.h"
#include "americas/src/sub_story/game/audio/audio_144614ef0.h"
#include "americas/src/sub_story/game/audio/audio_144614f20.h"
#include "americas/src/sub_story/game/audio/audio_144614f30.h"
#include "americas/src/sub_story/game/audio/audio_144614f40.h"
#include "americas/src/sub_story/game/audio/audio_144614f50.h"
#include "americas/src/sub_story/game/audio/audio_144614f80.h"
#include "americas/src/sub_story/game/renderer/renderer_144614f90.h"
#include "americas/src/sub_story/game/audio/audio_144614fa0.h"
#include "americas/src/sub_story/game/audio/audio_144614fd0.h"

uint64_t sub_145a13a10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4cd48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4cd48)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144614d60)), ((uint64_t)(sub_144614d90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d4cb41 = sub_145a13ac0();
        *(uint64_u *)&g_146d4cb9d = sub_145a13ad0();
        *(uint64_u *)&g_146d4cbf9 = sub_145a13ae0();
        *(uint64_u *)&g_146d4cc55 = sub_145a13af0();
        *(uint64_u *)&g_146d4ccb1 = sub_145a13b00();
        *(uint64_u *)&g_146d4cd0d = sub_145a13b10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141642290());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13ac0(void)
{
    return sub_145a13b20();
}

uint64_t sub_145a13ad0(void)
{
    return sub_145a13b70();
}

uint64_t sub_145a13ae0(void)
{
    return sub_145a13bc0();
}

uint64_t sub_145a13af0(void)
{
    return sub_145a13c10();
}

uint64_t sub_145a13b00(void)
{
    return sub_145a13cb0();
}

uint64_t sub_145a13b10(void)
{
    return sub_145a13c60();
}

uint64_t sub_145a13b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4c680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4c680)), ((uint64_t)(sub_144614f90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144614fa0)), ((uint64_t)(sub_144614fd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4c770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4c770)), ((uint64_t)(sub_144614f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144614f50)), ((uint64_t)(sub_144614f80)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4c838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4c838)), ((uint64_t)(sub_144614f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443e2850)), ((uint64_t)(sub_1443e2880)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4c8c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4c8c0)), ((uint64_t)(sub_144614ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144614ef0)), ((uint64_t)(sub_144614f20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4cae8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4cae8)), ((uint64_t)(sub_144614eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433f6230)), ((uint64_t)(sub_1433f6260)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4ca38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4ca38)), ((uint64_t)(sub_144614ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1443e2850)), ((uint64_t)(sub_1443e2880)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146d4c9b9 = sub_145a13d10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a13d10(void)
{
    return sub_145a13d20();
}

uint64_t sub_145a13d20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d4c940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d4c940)), ((uint64_t)(sub_144614ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
