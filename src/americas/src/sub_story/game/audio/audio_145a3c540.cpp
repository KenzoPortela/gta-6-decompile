#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3c540.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/text/text_1418a5210.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281ebc0.h"
#include "americas/src/sub_story/game/task/ai_142d1d5b0.h"
#include "americas/src/sub_story/game/task/ai_142d1d5c0.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/camera/camera_143b63800.h"
#include "americas/src/sub_story/game/camera/camera_143b63810.h"
#include "americas/src/sub_story/game/camera/camera_143b63840.h"
#include "americas/src/sub_story/game/camera/camera_143b63860.h"
#include "americas/src/sub_story/game/camera/camera_143b63890.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d31c0.h"
#include "americas/src/sub_story/game/animation/animation_145949420.h"
#include "americas/src/sub_story/game/scene/scene_145da1c30.h"
#include "americas/src/sub_story/game/weapons/weapons_145eca100.h"

uint64_t sub_145a3c540(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c0dd48;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c0dd48, sub_1457d31c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145949420, sub_145da1c30, sub_1457980f0);
        *(uint64_u *)&g_146c0dcae = sub_145a3c5c0();
        *(uint64_u *)&g_146c0dd0a = sub_145a3c5d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c5c0(void)
{
    return sub_145a3c6b0();
}

uint64_t sub_145a3c5d0(void)
{
    return sub_145a3c5e0();
}

uint64_t sub_145a3c5e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a1ca48;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a1ca48, sub_145eca100);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425142e0, sub_14235ed90, sub_142d1d5b0);
        *(uint64_u *)&g_146a1c9cb = sub_145a3c640();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c640(void)
{
    return sub_145a3c650();
}

uint64_t sub_145a3c650(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a1c980;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146a1c980, sub_142d1d5c0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141fd2060, sub_141f6e870, sub_14281ebc0);
        *(uint64_u *)&g_146a1c919 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c6b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c0d7e0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c0d7e0, sub_143b63800);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_143b63810, sub_143b63840, sub_143b63860);
        *(uint64_u *)&g_146c0d764 = sub_145a3c710();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a3c710(void)
{
    return sub_145a3c720();
}

uint64_t sub_145a3c720(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146c0d6b8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146c0d6b8, sub_143b63890);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_142e80f50, sub_142e80fb0, sub_140004380);
    }
    return (uint64_t)v1;
}
