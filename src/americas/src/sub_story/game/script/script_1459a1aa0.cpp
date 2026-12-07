#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459a1aa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607730.h"
#include "americas/src/sub_story/game/streaming/streaming_140607750.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141333450.h"
#include "americas/src/sub_story/game/peds/peds_141440680.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144caf7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb0440.h"
#include "americas/src/sub_story/game/peds/peds_144cb1aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774760.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145861470.h"
#include "americas/src/sub_story/game/network/network_145892540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f330.h"
#include "americas/src/sub_story/game/renderer/renderer_145e9c300.h"
#include "americas/src/sub_story/game/scene/scene_145e9c420.h"

uint64_t sub_1459a1aa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df0e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df0e30)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a1f330)), ((uint64_t)(sub_145e9c300)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146df0ccb = sub_145892540();
        *(uint64_u *)&g_146df0db2 = sub_1459a1b30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a1b20());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1b20(void)
{
    return sub_1459a1b40();
}

uint64_t sub_1459a1b30(void)
{
    return sub_1459a1bc0();
}

uint64_t sub_1459a1b40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df1cb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df1cb8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cafd30)), ((uint64_t)(sub_144cafd60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146df1bb9 = sub_145774760();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459a1bb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1bb0(void)
{
    return sub_1459a1c20();
}

uint64_t sub_1459a1bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146df0c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146df0c78)), ((uint64_t)(sub_144cb0440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_144cafd20)));
        *(uint64_u *)&g_146df0c15 = sub_141440680();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a1c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dee638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dee638)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb23b0)), ((uint64_t)(sub_145e9c420)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146dee57b = sub_1458614e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}
