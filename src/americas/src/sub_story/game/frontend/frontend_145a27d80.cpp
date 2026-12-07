#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a27d80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/network/network_14180fdd0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/audio/audio_142041a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/network/network_143e506d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f2d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f2f0.h"

uint64_t sub_145a27d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d826e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d826e0)), ((uint64_t)(sub_14483f1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e506d0)), ((uint64_t)(sub_143e50700)), ((uint64_t)(sub_14483f200)));
        *(uint64_u *)&g_146d825cb = sub_145a27df0();
        *(uint64_u *)&g_146d82667 = sub_145a27e00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27df0(void)
{
    return sub_145a27e10();
}

uint64_t sub_145a27e00(void)
{
    return sub_145a27ed0();
}

uint64_t sub_145a27e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d82448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d82448)), ((uint64_t)(sub_14483f2c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14180fdd0)), ((uint64_t)(sub_142041a70)), ((uint64_t)(sub_142e80de0)));
        *(uint64_u *)&g_146d823c9 = sub_145a27e70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27e70(void)
{
    return sub_145a27e80();
}

uint64_t sub_145a27e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d82208));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d82208)), ((uint64_t)(sub_14483f2e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14483f2f0)), ((uint64_t)(sub_14483f320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d82550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d82550)), ((uint64_t)(sub_14483f2b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146d824d1 = sub_145a27f30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a27f30(void)
{
    return sub_145a27f40();
}

uint64_t sub_145a27f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d82298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d82298)), ((uint64_t)(sub_14483f2d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
