#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a788c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141647d30.h"
#include "americas/src/sub_story/game/system/system_143651850.h"
#include "americas/src/sub_story/game/system/system_143651890.h"
#include "americas/src/sub_story/game/network/network_143651af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7240.h"
#include "americas/src/sub_story/game/network/network_1457dc460.h"
#include "americas/src/sub_story/game/network/network_1457dc4d0.h"
#include "americas/src/sub_story/game/network/network_145946bd0.h"
#include "americas/src/sub_story/game/audio/audio_145ee1430.h"
#include "americas/src/sub_story/game/audio/audio_145ee1450.h"
#include "americas/src/sub_story/game/audio/audio_145ee1480.h"

uint64_t sub_145a788c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b64228));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b64228)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143651af0)), ((uint64_t)(sub_145946bd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b641e9 = sub_145a78930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141647d30());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a78930(void)
{
    return sub_145a78940();
}

uint64_t sub_145a78940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b64458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b64458)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143651850)), ((uint64_t)(sub_145ee1430)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6441b = sub_145a789a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a789a0(void)
{
    return sub_145a789b0();
}

uint64_t sub_145a789b0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b64370));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b64370)), ((uint64_t)(sub_1457dc460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143651890)), ((uint64_t)(sub_145ee1450)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(80), (uint64_t)(sub_1457980f0));
        local_20 = 0;
        sub_145a78a40(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a78a40(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145ee1480;
    return;
}
