#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cc7d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_142257160.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43760.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43c10.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43c20.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43c50.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43c60.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43d30.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43d70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43d80.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43d90.h"
#include "americas/src/sub_story/game/camera/camera_1458858d0.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"
#include "americas/src/sub_story/game/animation/animation_145934d40.h"

uint64_t sub_1459cc7d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b5118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b5118)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43760)), ((uint64_t)(sub_142b43790)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469b4ff9 = sub_1459cc880();
        *(uint64_u *)&g_1469b507d = sub_1459cc870();
        *(uint64_u *)&g_1469b50d9 = sub_1459cc870();
        sub_141293be0(&g_1469b5039, 0xc9d05af5);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459cc890());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc870(void)
{
    return sub_1459cc8a0();
}

uint64_t sub_1459cc880(void)
{
    return sub_1459cc910();
}

uint64_t sub_1459cc890(void)
{
    return sub_1459cc960();
}

uint64_t sub_1459cc8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4f90)), ((uint64_t)(sub_142b43c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43c20)), ((uint64_t)(sub_142b43c50)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469b4f51 = sub_145885b20();
        sub_141293be0(&g_1469b4ee5, 0xadd23fff);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4dd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4dd8)), ((uint64_t)(sub_142b43c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cc960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4d20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4d20)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43c70)), ((uint64_t)(sub_142b43ca0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469b4ba9 = sub_1459cca00();
        *(uint64_u *)&g_1469b4c05 = sub_145934d40();
        *(uint64_u *)&g_1469b4ca1 = sub_1459cca10();
        sub_141293be0(&g_1469b4b39, 0xa59a96a5);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ea1d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cca00(void)
{
    return sub_1459cca70();
}

uint64_t sub_1459cca10(void)
{
    return sub_1459cca20();
}

uint64_t sub_1459cca20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b46a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b46a0)), ((uint64_t)(sub_142b43d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459cca70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4978));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4978)), ((uint64_t)(sub_142b43d30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142b43d40)), ((uint64_t)(sub_142b43d70)), ((uint64_t)(sub_1422571a0)));
        *(uint64_u *)&g_1469b4871 = sub_1459ccae0();
        *(uint64_u *)&g_1469b48f5 = sub_1459ccae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ccae0(void)
{
    return sub_1459ccaf0();
}

uint64_t sub_1459ccaf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469b4770)), ((uint64_t)(sub_142b43d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
