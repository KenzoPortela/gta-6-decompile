#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14596a570.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/scene/scene_142e57340.h"
#include "americas/src/sub_story/game/scene/scene_142e57350.h"
#include "americas/src/sub_story/game/scene/scene_142e57360.h"
#include "americas/src/sub_story/game/scene/scene_142e57390.h"
#include "americas/src/sub_story/game/scene/scene_142e573a0.h"
#include "americas/src/sub_story/game/scene/scene_142e573d0.h"
#include "americas/src/sub_story/game/scene/scene_142e573e0.h"
#include "americas/src/sub_story/game/scene/scene_142e573f0.h"
#include "americas/src/sub_story/game/scene/scene_142e57420.h"

uint64_t sub_14596a570(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146bceac0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146bceac0, sub_142e57340);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fff780, sub_1422224f0, sub_1422a4070);
        *(uint64_u *)&g_146a41323 = sub_14596a5d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a5d0(void)
{
    return sub_14596a5e0();
}

uint64_t sub_14596a5e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a41270;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a41270, sub_142e57350);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e57360, sub_141fe1e90, sub_140004380);
        *(uint64_u *)&g_146a40eb5 = sub_14596a660();
        *(uint64_u *)&g_146a40f11 = sub_14596a660();
        *(uint64_u *)&g_146a40f6d = sub_14596a670();
        *(uint64_u *)&g_146a40fc9 = sub_14596a670();
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a660(void)
{
    return sub_14596a680();
}

uint64_t sub_14596a670(void)
{
    return sub_14596a6d0();
}

uint64_t sub_14596a680(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a40ce0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a40ce0, sub_142e573e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e573f0, sub_142e57420, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14596a6d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a40e38;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a40e38, sub_142e57390);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e573a0, sub_142e573d0, sub_140004380);
    }
    return (uint64_t)v1;
}
