#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c2a20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e15c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7ade0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/script/script_143649360.h"
#include "americas/src/sub_story/game/script/script_143649370.h"
#include "americas/src/sub_story/game/script/script_1436494a0.h"
#include "americas/src/sub_story/game/script/script_1436494f0.h"
#include "americas/src/sub_story/game/peds/peds_14364af10.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb3a0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/peds/peds_14581cf20.h"
#include "americas/src/sub_story/game/peds/peds_1458ea140.h"
#include "americas/src/sub_story/game/peds/peds_145a23880.h"
#include "americas/src/sub_story/game/system/system_145d6f440.h"

uint64_t sub_1458c2a20(void)
{
    return sub_1458c2a30();
}

uint64_t sub_1458c2a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68e28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68e28)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364af10)), ((uint64_t)(sub_145d6f440)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b68d4f = sub_14581cf20();
        *(uint64_u *)&g_146b68deb = sub_1458c2ab0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a23900());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c2ab0(void)
{
    return sub_1458c2ac0();
}

uint64_t sub_1458c2ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6ae60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6ae60)), ((uint64_t)(sub_143649360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143649370)), ((uint64_t)(sub_1436493a0)), ((uint64_t)(sub_1436493b0)));
        *(uint64_u *)&g_146b6abb2 = sub_1458c2b60();
        *(uint64_u *)&g_146b6ac4e = sub_1458ea420();
        *(uint64_u *)&g_146b6acea = sub_1458c2b50();
        *(uint64_u *)&g_146b6ad46 = sub_1458c2b70();
        *(uint64_u *)&g_146b6ada2 = sub_1457cb3a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c2b50(void)
{
    return ((uint64_t)(sub_1458c2b80()));
}

uint64_t sub_1458c2b60(void)
{
    return sub_1458c2bf0();
}

uint64_t sub_1458c2b70(void)
{
    return sub_1458c2ba0();
}

struct class_14659e650 *sub_1458c2b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6ab28));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6ab28)), ((uint64_t)(sub_1458178e0)));
    }
    return v1;
}

uint64_t sub_1458c2ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6ab00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6ab00)), ((uint64_t)(sub_1436494a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c2bf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6a8b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6a8b0)), ((uint64_t)(sub_1436494f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7ade0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b6a841 = sub_140435740();
    }
    return (uint64_t)v1;
}
