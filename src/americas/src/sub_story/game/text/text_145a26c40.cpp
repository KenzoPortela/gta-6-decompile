#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a26c40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/physics/physics_14067eea0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c90520.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/system/system_141f7adb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/task/ai_1421273f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/task/ai_14300f780.h"
#include "americas/src/sub_story/game/task/ai_14300f7b0.h"
#include "americas/src/sub_story/game/task/ai_1448c60c0.h"
#include "americas/src/sub_story/game/task/ai_1448c6150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448d24f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae990.h"
#include "americas/src/sub_story/game/physics/physics_144caead0.h"
#include "americas/src/sub_story/game/physics/physics_144caeae0.h"
#include "americas/src/sub_story/game/physics/physics_144caeaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458cd170.h"
#include "americas/src/sub_story/game/text/text_1458cd210.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69eb0.h"

uint64_t sub_145a26c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd7c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd7c28)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c60c0)), ((uint64_t)(sub_145a17b80)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d9203d = sub_145a26cc0();
        *(uint64_u *)&g_146d92099 = sub_145a26cd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140c90520());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26cc0(void)
{
    return sub_145a26d30();
}

uint64_t sub_145a26cd0(void)
{
    return sub_145a26ce0();
}

uint64_t sub_145a26ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d91ff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d91ff0)), ((uint64_t)(sub_1448c6150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f780)), ((uint64_t)(sub_14300f7b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df3780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df3780)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cae990)), ((uint64_t)(sub_145b69eb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df329b = sub_140d859a0();
        *(uint64_u *)&g_146df3356 = sub_140d859a0();
        *(uint64_u *)&g_146df341e = sub_145a26e00();
        *(uint64_u *)&g_146df3552 = sub_145a26e10();
        *(uint64_u *)&g_146df35ee = sub_145a26e20();
        *(uint64_u *)&g_146df368a = sub_141440680();
        *(uint64_u *)&g_146df36e6 = sub_141440680();
        *(uint64_u *)&g_146df3742 = sub_1458cd210();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26e00(void)
{
    return sub_145a26e30();
}

uint64_t sub_145a26e10(void)
{
    return sub_145a26e90();
}

uint64_t sub_145a26e20(void)
{
    return sub_145a26ef0();
}

uint64_t sub_145a26e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df2fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df2fa8)), ((uint64_t)(sub_144caeaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7adb0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146df2f6f = sub_1458cd170();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df3060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df3060)), ((uint64_t)(sub_144caeae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d24f0)), ((uint64_t)(sub_1448d2520)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146df2ff1 = sub_140d859a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a26ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df3120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df3120)), ((uint64_t)(sub_144caead0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448d24f0)), ((uint64_t)(sub_1448d2520)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146df30ad = sub_140d859a0();
    }
    return (uint64_t)v1;
}
