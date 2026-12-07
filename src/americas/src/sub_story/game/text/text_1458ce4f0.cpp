#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ce4f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/network/network_144269b30.h"
#include "americas/src/sub_story/game/peds/peds_144617da0.h"
#include "americas/src/sub_story/game/peds/peds_144617e50.h"
#include "americas/src/sub_story/game/peds/peds_144617e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1446181b0.h"
#include "americas/src/sub_story/game/peds/peds_144618250.h"
#include "americas/src/sub_story/game/audio/audio_1455caa10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/text/text_1458ce650.h"
#include "americas/src/sub_story/game/peds/peds_145e69090.h"

uint64_t sub_1458ce4f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d449e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d449e0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617da0)), ((uint64_t)(sub_145e69090)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ce550());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ce550(void)
{
    return sub_1458ce560();
}

uint64_t sub_1458ce560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d44838));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d44838)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617e50)), ((uint64_t)(sub_144617e80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d4471b = sub_1458ce5e0();
        *(uint64_u *)&g_146d44777 = sub_1458ce5e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141585360());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ce5e0(void)
{
    return sub_1458ce5f0();
}

uint64_t sub_1458ce5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d43e30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d43e30)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446181b0)), ((uint64_t)(sub_1446181e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ce650());
    }
    return (uint64_t)v1;
}
