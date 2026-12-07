#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459aeb00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141279920.h"
#include "americas/src/sub_story/game/audio/audio_142a24260.h"
#include "americas/src/sub_story/game/control/control_142a254c0.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/network/network_142a2bd00.h"
#include "americas/src/sub_story/game/peds/peds_1457c3dd0.h"
#include "americas/src/sub_story/game/network/network_1458820a0.h"
#include "americas/src/sub_story/game/network/network_1458a3bb0.h"
#include "americas/src/sub_story/game/peds/peds_145986870.h"
#include "americas/src/sub_story/game/vfx/vfx_145b6df00.h"

uint64_t sub_1459aeb00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975db8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975db8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b6df00)), ((uint64_t)(sub_142a2bd00)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146975be5 = sub_1459aeb90();
        *(uint64_u *)&g_146975c41 = sub_141279920();
        *(uint64_u *)&g_146975c9d = sub_141279920();
        *(uint64_u *)&g_146975cf9 = sub_141279920();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145882160());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aeb90(void)
{
    return sub_1459aeba0();
}

uint64_t sub_1459aeba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975ec8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975ec8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a26bd0)), ((uint64_t)(sub_142a26c00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459aec00());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aec00(void)
{
    return sub_1459aec10();
}

uint64_t sub_1459aec10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976280)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459aec50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aec50(void)
{
    return sub_1459aec60();
}

uint64_t sub_1459aec60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976230)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459aeca0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aeca0(void)
{
    return sub_1459aecb0();
}

uint64_t sub_1459aecb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469761d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469761d8)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459aecf0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aecf0(void)
{
    return sub_1459aed00();
}

uint64_t sub_1459aed00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146976108));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146976108)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_146975fb7 = sub_1458a3d10();
        *(uint64_u *)&g_146976013 = sub_1458a3c40();
        *(uint64_u *)&g_14697606f = sub_1457c3dd0();
        *(uint64_u *)&g_1469760cb = sub_1458a3bd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459aed70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459aed70(void)
{
    return sub_1459aed80();
}

uint64_t sub_1459aed80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146975f48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146975f48)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145986950());
    }
    return (uint64_t)v1;
}
