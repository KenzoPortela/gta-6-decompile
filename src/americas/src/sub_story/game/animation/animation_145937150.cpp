#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145937150.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_1414890e0.h"
#include "americas/src/sub_story/game/system/system_141f7ada0.h"
#include "americas/src/sub_story/game/system/system_141f7aef0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/network/network_1429cb3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e54dc0.h"

uint64_t sub_145937150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a448e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a448e0)), ((uint64_t)(sub_142e54f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_142e54f30)));
        *(uint64_u *)&g_146a4485f = sub_1459371b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459371b0(void)
{
    return sub_1459371c0();
}

uint64_t sub_1459371c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a44610));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a44610)), ((uint64_t)(sub_142e550e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142e550f0)));
        *(uint64_u *)&g_146a44593 = sub_145937220();
    }
    return (uint64_t)v1;
}

uint64_t sub_145937220(void)
{
    return sub_145937230();
}

uint64_t sub_145937230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a44300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a44300)), ((uint64_t)(sub_142e55160)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e55170)), ((uint64_t)(sub_1414890e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146a44187 = sub_1459372b0();
        *(uint64_u *)&g_146a441e3 = sub_1459372b0();
        *(uint64_u *)&g_146a4423f = sub_1459372c0();
        *(uint64_u *)&g_146a4429b = sub_1459372c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459372b0(void)
{
    return sub_1459372d0();
}

uint64_t sub_1459372c0(void)
{
    return sub_145937320();
}

uint64_t sub_1459372d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a44008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a44008)), ((uint64_t)(sub_142e551b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb3c0)), ((uint64_t)(sub_141f7ada0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145937320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a44128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a44128)), ((uint64_t)(sub_142e551a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aef0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
