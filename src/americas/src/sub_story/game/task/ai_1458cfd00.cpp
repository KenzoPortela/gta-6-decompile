#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1458cfd00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/camera/camera_1404ddcc0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_140d20490.h"
#include "americas/src/sub_story/game/peds/peds_1412ff0f0.h"
#include "americas/src/sub_story/game/control/control_14199dfa0.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/audio/audio_143605b70.h"
#include "americas/src/sub_story/game/audio/audio_143605b80.h"
#include "americas/src/sub_story/game/audio/audio_143605db0.h"
#include "americas/src/sub_story/game/audio/audio_143605dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14367b000.h"
#include "americas/src/sub_story/game/control/control_143681d40.h"
#include "americas/src/sub_story/game/network/network_1457dc4f0.h"
#include "americas/src/sub_story/game/control/control_145868f60.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

uint64_t sub_1458cfd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5e710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5e710)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14199dfa0)), ((uint64_t)(sub_143605b70)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146b5e609 = sub_1458cfd80();
        *(uint64_u *)&g_146b5e68d = sub_1458cfd90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458cfda0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cfd80(void)
{
    return sub_1458cfec0();
}

uint64_t sub_1458cfd90(void)
{
    return sub_1458cfdf0();
}

uint64_t sub_1458cfda0(void)
{
    return sub_1458cfdb0();
}

uint64_t sub_1458cfdb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b77328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b77328)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1412ff0f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cfdf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b5e5c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b5e5c0)), ((uint64_t)(sub_143605db0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_143605dc0)));
        *(uint64_u *)&g_146b5e547 = sub_1458cfe50();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cfe50(void)
{
    return sub_1458cfe60();
}

uint64_t sub_1458cfe60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b771b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b771b8)), ((uint64_t)(sub_14367b000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146b77179 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458cfec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b73908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b73908)), ((uint64_t)(sub_1457dc4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_140d20490)), ((uint64_t)(sub_143681d40)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145868f60());
    }
    return (uint64_t)v1;
}
