#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f7050.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/script/script_141b108f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b431f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43200.h"
#include "americas/src/sub_story/game/streaming/streaming_142b434e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b434f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43530.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43540.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43550.h"
#include "americas/src/sub_story/game/streaming/streaming_142b436c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b436d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43700.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44840.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44850.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44990.h"
#include "americas/src/sub_story/game/frontend/frontend_142b449a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b449b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b449c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b449f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45410.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45420.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45450.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45460.h"
#include "americas/src/sub_story/game/frontend/frontend_142b45470.h"
#include "americas/src/sub_story/game/frontend/frontend_142b454a0.h"
#include "americas/src/sub_story/game/weapons/weapons_145885c00.h"
#include "americas/src/sub_story/game/camera/camera_145886350.h"

uint64_t sub_1458f7050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b5a38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b5a38)), ((uint64_t)(sub_142b431f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43200)), ((uint64_t)(sub_142b43230)), ((uint64_t)(sub_142b43240)));
        *(uint64_u *)&g_1469b595b = sub_1458f70d0();
        *(uint64_u *)&g_1469b59fb = sub_1458f70e0();
        sub_141293be0(&g_1469b58ef, 0xe2e6a20d);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f70d0(void)
{
    return sub_1458f71c0();
}

uint64_t sub_1458f70e0(void)
{
    return sub_1458f70f0();
}

uint64_t sub_1458f70f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b58c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b58c0)), ((uint64_t)(sub_142b434f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43500)), ((uint64_t)(sub_142b43530)), ((uint64_t)(sub_142b42db0)));
        *(uint64_u *)&g_1469b5883 = sub_1458f7150();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7150(void)
{
    return sub_1458f7160();
}

uint64_t sub_1458f7160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0138)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43500)), ((uint64_t)(sub_142b43530)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145885c00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f71c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b5818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b5818)), ((uint64_t)(sub_142b43540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43550)), ((uint64_t)(sub_142b43580)), ((uint64_t)(sub_142b43590)));
        *(uint64_u *)&g_1469b56bc = sub_1458f7270();
        *(uint64_u *)&g_1469b5718 = sub_1458f7270();
        *(uint64_u *)&g_1469b579c = sub_1458f7280();
        sub_141293be0(&g_1469b556d, 0xe2e6a20d);
        sub_141293be0(&g_1469b5595, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7270(void)
{
    return sub_1458f7290();
}

uint64_t sub_1458f7280(void)
{
    return sub_1458f72e0();
}

uint64_t sub_1458f7290(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b5478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b5478)), ((uint64_t)(sub_142b436c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b436d0)), ((uint64_t)(sub_142b43700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f72e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b21d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b21d8)), ((uint64_t)(sub_142b44840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b44850)), ((uint64_t)(sub_142b44880)), ((uint64_t)(sub_142b44890)));
        *(uint64_u *)&g_1469b1bd7 = sub_1458f73d0();
        *(uint64_u *)&g_1469b1ceb = sub_1458f73c0();
        *(uint64_u *)&g_1469b1d47 = sub_1458f73c0();
        *(uint64_u *)&g_1469b1da3 = sub_1458f73c0();
        *(uint64_u *)&g_1469b1dff = sub_141b108f0();
        *(uint64_u *)&g_1469b1e5b = sub_141b108f0();
        *(uint64_u *)&g_1469b1f3b = sub_141b108f0();
        *(uint64_u *)&g_1469b1f97 = sub_141b108f0();
        *(uint64_u *)&g_1469b2027 = sub_141b108f0();
        *(uint64_u *)&g_1469b20b7 = sub_141b108f0();
        sub_141293be0(&g_1469b1c17, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f73c0(void)
{
    return sub_1458f73e0();
}

uint64_t sub_1458f73d0(void)
{
    return sub_1458f7590();
}

uint64_t sub_1458f73e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b1b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b1b60)), ((uint64_t)(sub_142b44990)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_142b449a0)));
        *(uint64_u *)&g_1469b1a49 = sub_1458f7450();
        *(uint64_u *)&g_1469b1ae5 = sub_1458f7450();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7450(void)
{
    return sub_1458f7460();
}

uint64_t sub_1458f7460(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0dd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0dd8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_1469b0c2a = sub_1458f74e0();
        *(uint64_u *)&g_1469b0c86 = sub_1458f74e0();
        *(uint64_u *)&g_1469b0ce2 = sub_145886490();
        *(uint64_u *)&g_1469b0d3e = sub_1458f74d0();
        *(uint64_u *)&g_1469b0d9a = sub_1458f74d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f74d0(void)
{
    return sub_1458f74f0();
}

uint64_t sub_1458f74e0(void)
{
    return sub_1458f7540();
}

uint64_t sub_1458f74f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0550)), ((uint64_t)(sub_142b45410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b45420)), ((uint64_t)(sub_142b45450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b0470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b0470)), ((uint64_t)(sub_142b45460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b45470)), ((uint64_t)(sub_142b454a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f7590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b19f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b19f0)), ((uint64_t)(sub_142b449b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b449c0)), ((uint64_t)(sub_142b449f0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1469b19cf, 0x1f65f531, 240, sub_140004380);
    }
    return (uint64_t)v1;
}
