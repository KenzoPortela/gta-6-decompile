#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459b59d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14067f230.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/scene/scene_141333450.h"
#include "americas/src/sub_story/game/scene/scene_14133e7a0.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14487f630.h"
#include "americas/src/sub_story/game/network/network_144ca85c0.h"
#include "americas/src/sub_story/game/network/network_144ca88e0.h"
#include "americas/src/sub_story/game/network/network_144ca8910.h"
#include "americas/src/sub_story/game/network/network_144ca8920.h"
#include "americas/src/sub_story/game/renderer/renderer_144cb1440.h"
#include "americas/src/sub_story/game/peds/peds_144cb1630.h"
#include "americas/src/sub_story/game/peds/peds_144cb1660.h"
#include "americas/src/sub_story/game/renderer/renderer_145774760.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eeb90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a17d30.h"
#include "americas/src/sub_story/game/peds/peds_145f39da0.h"

uint64_t sub_1459b59d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146def820));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146def820)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb1440)), ((uint64_t)(sub_144cb1490)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b5a30());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5a30(void)
{
    return sub_1459b5a40();
}

uint64_t sub_1459b5a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146def788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146def788)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144cb1630)), ((uint64_t)(sub_144cb1660)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146def697 = sub_145774760();
        *(uint64_u *)&g_146def6f3 = sub_1459b5ad0();
        *(uint64_u *)&g_146def74f = sub_1459b5ae0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141333450());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5ad0(void)
{
    return sub_1459b5be0();
}

uint64_t sub_1459b5ae0(void)
{
    return sub_1459b5af0();
}

uint64_t sub_1459b5af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de6220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de6220)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8860)), ((uint64_t)(sub_145a17d30)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b5b50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5b50(void)
{
    return sub_1459b5b60();
}

uint64_t sub_1459b5b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de61c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de61c0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca88e0)), ((uint64_t)(sub_144ca8910)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146de611b = sub_1459b5bd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5bd0(void)
{
    return sub_1459b5c40();
}

uint64_t sub_1459b5be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de62d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de62d8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8660)), ((uint64_t)(sub_1458eeb90)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b5b50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b5c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146de60a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146de60a8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca8920)), ((uint64_t)(sub_145f39da0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146de6041 = sub_140d859a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}
