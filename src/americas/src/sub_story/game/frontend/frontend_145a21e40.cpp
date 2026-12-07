#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a21e40.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_141580390.h"
#include "americas/src/sub_story/game/peds/peds_141fab750.h"
#include "americas/src/sub_story/game/scene/scene_141fe5950.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dca90.h"
#include "americas/src/sub_story/game/frontend/frontend_14580caf0.h"
#include "americas/src/sub_story/game/network/network_145811bd0.h"
#include "americas/src/sub_story/game/scene/scene_145eced40.h"

uint64_t sub_145a21e40(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a51920;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a51920, sub_145eced40);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142206f10, sub_142206f40, sub_142ebe7f0);
        *(uint64_u *)&g_146a518a3 = sub_145a21ea0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21ea0(void)
{
    return sub_145a21eb0();
}

uint64_t sub_145a21eb0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a51848;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a51848, sub_142ebe800);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ebe810, sub_14580caf0, sub_142ebe840);
        *(uint64_u *)&g_146a515f5 = sub_145a21f30();
        *(uint64_u *)&g_146a51691 = sub_145a21f40();
        *(uint64_u *)&g_146a5172d = sub_145a21f50();
        *(uint64_u *)&g_146a517c9 = sub_145a21f60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21f30(void)
{
    return sub_145a22080();
}

uint64_t sub_145a21f40(void)
{
    return sub_145a22010();
}

uint64_t sub_145a21f50(void)
{
    return sub_145a21f70();
}

uint64_t sub_145a21f60(void)
{
    return sub_145a21fc0();
}

uint64_t sub_145a21f70(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a51398;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a51398, sub_142ebe960);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ebe970, sub_141fe5950, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a21fc0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a51430;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a51430, sub_142ebe920);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ebe930, sub_145811bd0, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a22010(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a51548;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a51548, sub_142ebe910);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fab750, sub_1422071a0, sub_14222fd30);
        *(uint64_u *)&g_146a5147f = sub_145a22070();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a22070(void)
{
    return sub_145a220e0();
}

uint64_t sub_145a22080(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a51238;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a51238, sub_142ebe9e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ebe9f0, sub_1457dca90, sub_140004380);
        sub_141293be0(&g_146a511de, 0xa1212100, 144, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a220e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a512f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a512f8, sub_142ebe9a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142ebe9b0, sub_141580390, sub_140004380);
        sub_141293be0(&g_146a512d2, 0xa1212100, 144, sub_140004380);
    }
    return (uint64_t)v1;
}
