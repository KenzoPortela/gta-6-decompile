#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145a10c20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ec00.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"

uint64_t sub_145a10c20(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ced1c0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ced1c0, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14439f740, sub_14439f770, sub_140c10490);
        *(uint64_u *)&g_146ced116 = sub_145a10c80();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a10c80(void)
{
    return sub_145a10c90();
}

uint64_t sub_145a10c90(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ced050;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ced050, sub_1443a0b10);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab6e0, sub_14256ec00, sub_1422a4070);
        *(uint64_u *)&g_146cecfd1 = sub_145a10cf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a10cf0(void)
{
    return sub_145a10d00();
}

uint64_t sub_145a10d00(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cecf58;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cecf58, sub_1443a0b20);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1424a5490, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
