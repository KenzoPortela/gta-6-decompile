#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1cee0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/task/ai_1431c6e80.h"
#include "americas/src/sub_story/game/animation/animation_1431c6ee0.h"
#include "americas/src/sub_story/game/peds/peds_1431c7450.h"
#include "americas/src/sub_story/game/peds/peds_1431c7460.h"
#include "americas/src/sub_story/game/peds/peds_1431c7500.h"
#include "americas/src/sub_story/game/peds/peds_1431c7510.h"
#include "americas/src/sub_story/game/peds/peds_1431c7570.h"
#include "americas/src/sub_story/game/peds/peds_1431c7580.h"
#include "americas/src/sub_story/game/network/network_145ed5f30.h"

uint64_t sub_145a1cee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac54d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac54d0)), ((uint64_t)(sub_145ed5f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431c6e80)));
        *(uint64_u *)&g_146ac5453 = sub_145a1cf40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1cf40(void)
{
    return sub_145a1cf50();
}

uint64_t sub_145a1cf50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac53e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac53e0)), ((uint64_t)(sub_1431c70a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1431c70b0)));
        *(uint64_u *)&g_146ac5361 = sub_145a1cfb0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1cfb0(void)
{
    return sub_145a1cfc0();
}

uint64_t sub_145a1cfc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac52c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac52c8)), ((uint64_t)(sub_1431c70c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431c70d0)));
        *(uint64_u *)&g_146ac5247 = sub_145a1d020();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d020(void)
{
    return sub_145a1d030();
}

uint64_t sub_145a1d030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac4570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac4570)), ((uint64_t)(sub_1431c7450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1431c7460)));
        *(uint64_u *)&g_146ac44ef = sub_145a1d090();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d090(void)
{
    return sub_145a1d0a0();
}

uint64_t sub_145a1d0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac4480));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac4480)), ((uint64_t)(sub_1431c7500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1431c7510)));
        *(uint64_u *)&g_146ac4403 = sub_145a1d100();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1d100(void)
{
    return sub_145a1d110();
}

uint64_t sub_145a1d110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac4390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac4390)), ((uint64_t)(sub_1431c7570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c7580)), ((uint64_t)(sub_1431c75b0)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
