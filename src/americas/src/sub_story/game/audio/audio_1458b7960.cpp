#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b7960.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/audio/audio_141a755a0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/camera/camera_14314b2a0.h"
#include "americas/src/sub_story/game/audio/audio_1442bdf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d3eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d67a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca60e0.h"
#include "americas/src/sub_story/game/control/control_144ca60f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6200.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6210.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6220.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca6250.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca6fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca70d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7100.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7110.h"
#include "americas/src/sub_story/game/text/text_144ca7140.h"
#include "americas/src/sub_story/game/renderer/renderer_145774760.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b7da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a84f0.h"

uint64_t sub_1458b7960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd5d28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd5d28)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d67a0)), ((uint64_t)(sub_1448d67d0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d8305f = sub_1458b79e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b79d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b79d0(void)
{
    return sub_1458b79f0();
}

uint64_t sub_1458b79e0(void)
{
    return sub_1458b7d10();
}

uint64_t sub_1458b79f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd61e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd61e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d3b20)), ((uint64_t)(sub_1448d3b50)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d85415 = sub_145774760();
        *(uint64_u *)&g_146d85471 = sub_140d859a0();
        *(uint64_u *)&g_146d8571e = sub_1458b7a80();
        *(uint64_u *)&g_146d8577a = sub_1458b7a90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b7a80(void)
{
    return sub_1458b7aa0();
}

uint64_t sub_1458b7a90(void)
{
    return sub_1458b7b10();
}

uint64_t sub_1458b7aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7fe0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7fe0)), ((uint64_t)(sub_144ca6fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1442bdf10)));
        *(uint64_u *)&g_146de7f67 = sub_1458b7b00();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b7b00(void)
{
    return sub_1458b7c40();
}

uint64_t sub_1458b7b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de9ef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de9ef8)), ((uint64_t)(sub_144ca60e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca60f0)), ((uint64_t)(sub_144ca6120)), ((uint64_t)(sub_144ca6130)));
        *(uint64_u *)&g_146de9df2 = sub_1458b7b80();
        *(uint64_u *)&g_146de9e76 = sub_1458b7b90();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b7b80(void)
{
    return sub_1458b7ba0();
}

uint64_t sub_1458b7b90(void)
{
    return sub_1458b7bf0();
}

uint64_t sub_1458b7ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de9c68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de9c68)), ((uint64_t)(sub_144ca6210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca6220)), ((uint64_t)(sub_144ca6250)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b7bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de9d10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de9d10)), ((uint64_t)(sub_144ca6200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d3e80)), ((uint64_t)(sub_1448d3eb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b7c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7ed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7ed0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca70d0)), ((uint64_t)(sub_1459a84f0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b7ca0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b7ca0(void)
{
    return sub_1458b7cb0();
}

uint64_t sub_1458b7cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de7e80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de7e80)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca7110)), ((uint64_t)(sub_144ca7140)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de7e47 = sub_141440680();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b7d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d83008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d83008)), ((uint64_t)(sub_1448d6bb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d6bc0)), ((uint64_t)(sub_1448d6bf0)), ((uint64_t)(sub_1448d6c00)));
        *(uint64_u *)&g_146d82e5e = sub_1458b7da0();
        *(uint64_u *)&g_146d82eba = sub_141a755a0();
        *(uint64_u *)&g_146d82f16 = sub_141a755a0();
        *(uint64_u *)&g_146d82f72 = sub_141a755a0();
        *(uint64_u *)&g_146d82fce = sub_141a755a0();
    }
    return (uint64_t)v1;
}
