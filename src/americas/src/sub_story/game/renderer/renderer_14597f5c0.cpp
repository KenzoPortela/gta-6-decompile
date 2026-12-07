#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14597f5c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cbda0.h"
#include "americas/src/sub_story/game/audio/audio_142a95e50.h"
#include "americas/src/sub_story/game/audio/audio_142a95e60.h"
#include "americas/src/sub_story/game/audio/audio_142a95f90.h"
#include "americas/src/sub_story/game/audio/audio_142a95fa0.h"
#include "americas/src/sub_story/game/audio/audio_142a96070.h"
#include "americas/src/sub_story/game/audio/audio_142a96080.h"
#include "americas/src/sub_story/game/audio/audio_142a960f0.h"
#include "americas/src/sub_story/game/audio/audio_142a96100.h"

uint64_t sub_14597f5c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146979030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146979030)), ((uint64_t)(sub_142a95e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a95e60)), ((uint64_t)(sub_142a95e90)), ((uint64_t)(sub_142a95ea0)));
        *(uint64_u *)&g_146978b9d = sub_14597f640();
        *(uint64_u *)&g_146978c39 = sub_14597f650();
        *(uint64_u *)&g_146978cd5 = sub_14597f660();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f640(void)
{
    return sub_14597f5c0();
}

uint64_t sub_14597f650(void)
{
    return sub_14597f670();
}

uint64_t sub_14597f660(void)
{
    return sub_14597f6c0();
}

uint64_t sub_14597f670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469784b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469784b8)), ((uint64_t)(sub_142a96100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cbda0)), ((uint64_t)(sub_14256c6d0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146978ae0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146978ae0)), ((uint64_t)(sub_142a95f90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a95fa0)), ((uint64_t)(sub_142a95fd0)), ((uint64_t)(sub_142a95fe0)));
        *(uint64_u *)&g_1469786df = sub_14597f720();
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f720(void)
{
    return sub_14597f730();
}

uint64_t sub_14597f730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146978670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146978670)), ((uint64_t)(sub_142a96070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a96080)), ((uint64_t)(sub_142a960b0)), ((uint64_t)(sub_142a960c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597f790());
    }
    return (uint64_t)v1;
}

uint64_t sub_14597f790(void)
{
    return sub_14597f7a0();
}

uint64_t sub_14597f7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146978600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146978600)), ((uint64_t)(sub_142a960f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142389c60)), ((uint64_t)(sub_142389c90)), ((uint64_t)(sub_142a960c0)));
    }
    return (uint64_t)v1;
}
