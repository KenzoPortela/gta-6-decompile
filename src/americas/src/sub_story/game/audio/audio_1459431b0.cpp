#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459431b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/audio/audio_141569e30.h"
#include "americas/src/sub_story/game/network/network_1419bcc40.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc10.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/task/ai_14235e990.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fb70.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fc30.h"
#include "americas/src/sub_story/game/physics/physics_14494fc40.h"
#include "americas/src/sub_story/game/physics/physics_14494fc50.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6c40.h"

uint64_t sub_1459431b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db0600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db0600)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457f6c40)), ((uint64_t)(sub_14494fb70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146dafca3 = sub_1459432f0();
        *(uint64_u *)&g_146dafcff = sub_145943310();
        *(uint64_u *)&g_146dafd5b = sub_1459432f0();
        *(uint64_u *)&g_146dafdb7 = sub_1459432f0();
        *(uint64_u *)&g_146dafe13 = sub_1459432f0();
        *(uint64_u *)&g_146dafe6f = sub_145943300();
        *(uint64_u *)&g_146dafecb = sub_145943300();
        *(uint64_u *)&g_146daff27 = sub_145943300();
        *(uint64_u *)&g_146daff83 = sub_141bdfc10();
        *(uint64_u *)&g_146db021b = sub_141139e30();
        *(uint64_u *)&g_146db0277 = sub_141139e30();
        *(uint64_u *)&g_146db02d3 = sub_141139e30();
        *(uint64_u *)&g_146db032f = sub_141139e30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141569e30());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145766960(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459432f0(void)
{
    return sub_145943320();
}

uint64_t sub_145943300(void)
{
    return sub_145943370();
}

uint64_t sub_145943310(void)
{
    return sub_1459433c0();
}

uint64_t sub_145943320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146daf968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146daf968)), ((uint64_t)(sub_14494fc50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145943370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dafbf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dafbf0)), ((uint64_t)(sub_14494fc30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459433c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dafa50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dafa50)), ((uint64_t)(sub_14494fc40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e990)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
