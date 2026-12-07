#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a16630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4730.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/task/ai_142ac5ed0.h"
#include "americas/src/sub_story/game/script/script_142aeb860.h"
#include "americas/src/sub_story/game/frontend/frontend_143e297b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a660.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a670.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a680.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a6b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a760.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a770.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a780.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a800.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a810.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2a820.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145ad6370.h"

uint64_t sub_145a16630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4c3f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4c3f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e297b0)), ((uint64_t)(sub_145ad6370)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c4c27b = sub_145a166c0();
        *(uint64_u *)&g_146c4c31b = sub_145a166d0();
        *(uint64_u *)&g_146c4c3b7 = sub_145a166e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a166c0(void)
{
    return sub_145a166f0();
}

uint64_t sub_145a166d0(void)
{
    return sub_145a16790();
}

uint64_t sub_145a166e0(void)
{
    return sub_145a16740();
}

uint64_t sub_145a166f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4bcd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4bcd0)), ((uint64_t)(sub_143e2a760)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4c110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4c110)), ((uint64_t)(sub_143e2a660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aebd30)), ((uint64_t)(sub_142ac5ed0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4c088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4c088)), ((uint64_t)(sub_143e2a670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2a680)), ((uint64_t)(sub_143e2a6b0)), ((uint64_t)(sub_143e2a6c0)));
        *(uint64_u *)&g_146c4bef8 = sub_145a16820();
        *(uint64_u *)&g_146c4bf94 = sub_145a16830();
        *(uint64_u *)&g_146c4bff0 = sub_145a16840();
        *(uint64_u *)&g_146c4c04c = sub_145a16850();
        sub_141293be0(&g_146c4bd21, 0x8451f94f);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16820(void)
{
    return sub_145a16860();
}

uint64_t sub_145a16830(void)
{
    return sub_145a168b0();
}

uint64_t sub_145a16840(void)
{
    return sub_145a16900();
}

uint64_t sub_145a16850(void)
{
    return sub_145a16950();
}

uint64_t sub_145a16860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4b830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4b830)), ((uint64_t)(sub_143e2a820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a46f0)), ((uint64_t)(sub_1422a4730)), ((uint64_t)(sub_14235e6e0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a168b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4b968));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4b968)), ((uint64_t)(sub_143e2a810)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4baa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4baa0)), ((uint64_t)(sub_143e2a7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2a7d0)), ((uint64_t)(sub_143e2a800)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4bbf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4bbf0)), ((uint64_t)(sub_143e2a770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2a780)), ((uint64_t)(sub_143e2a7b0)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
