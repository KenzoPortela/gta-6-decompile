#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d7e70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/audio/audio_144619130.h"
#include "americas/src/sub_story/game/audio/audio_144619180.h"
#include "americas/src/sub_story/game/audio/audio_1446191b0.h"
#include "americas/src/sub_story/game/audio/audio_144619240.h"
#include "americas/src/sub_story/game/audio/audio_144619270.h"
#include "americas/src/sub_story/game/audio/audio_144619390.h"
#include "americas/src/sub_story/game/audio/audio_1446193d0.h"
#include "americas/src/sub_story/game/audio/audio_144619440.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458a3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69240.h"

uint64_t sub_1459d7e70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d40070;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d40070, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144619390, sub_145e69240, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459d7ed0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7ed0(void)
{
    return sub_1459d7ee0();
}

uint64_t sub_1459d7ee0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d40700;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d40700, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144619130, sub_1458a3f10, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459d7f40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7f40(void)
{
    return sub_1459d7f50();
}

uint64_t sub_1459d7f50(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d406e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d406e0, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144619180, sub_1446191b0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459d7fb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d7fb0(void)
{
    return sub_1459d7fc0();
}

uint64_t sub_1459d7fc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d40318;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d40318, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144619270, sub_1446192b0, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459d8020());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8020(void)
{
    return sub_1459d8030();
}

uint64_t sub_1459d8030(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d40050;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d40050, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1446193d0, sub_144619410, sub_140c10490);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459d8090());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8090(void)
{
    return sub_1459d80a0();
}

uint64_t sub_1459d80a0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d40390;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d40390, sub_140a64340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_144619240, sub_145e69220, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}
