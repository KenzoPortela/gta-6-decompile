#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598b110.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/network/network_1420ab5a0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/peds/peds_14281ef40.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/scene/scene_1439ce530.h"
#include "americas/src/sub_story/game/scene/scene_1439ce7d0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce7e0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce7f0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce800.h"
#include "americas/src/sub_story/game/scene/scene_1439ce810.h"
#include "americas/src/sub_story/game/scene/scene_1439ce820.h"
#include "americas/src/sub_story/game/scene/scene_1439ce830.h"
#include "americas/src/sub_story/game/scene/scene_1439ce840.h"
#include "americas/src/sub_story/game/network/network_145ceb1a0.h"
#include "americas/src/sub_story/game/scene/scene_145d9af60.h"
#include "americas/src/sub_story/game/scene/scene_145d9af80.h"
#include "americas/src/sub_story/game/peds/peds_145ef5820.h"
#include "americas/src/sub_story/game/peds/peds_145ef5830.h"
#include "americas/src/sub_story/game/peds/peds_145ef5840.h"
#include "americas/src/sub_story/game/peds/peds_145ef5850.h"
#include "americas/src/sub_story/game/peds/peds_145ef5860.h"

uint64_t sub_14598b110(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be77d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be77d8, sub_145ef5820);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1439ce6d0, sub_1439ce750, sub_1439ce7c0);
        *(uint64_u *)&g_146be73c5 = sub_14598b1c0();
        *(uint64_u *)&g_146be7421 = sub_14598b1d0();
        *(uint64_u *)&g_146be747d = sub_14598b1e0();
        *(uint64_u *)&g_146be7501 = sub_14598b1f0();
        *(uint64_u *)&g_146be75c9 = sub_14598b200();
        *(uint64_u *)&g_146be7691 = sub_14598b210();
        *(uint64_u *)&g_146be7759 = sub_14598b220();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b1c0(void)
{
    return sub_14598b3e0();
}

uint64_t sub_14598b1d0(void)
{
    return sub_14598b280();
}

uint64_t sub_14598b1e0(void)
{
    return sub_14598b230();
}

uint64_t sub_14598b1f0(void)
{
    return sub_14598b320();
}

uint64_t sub_14598b200(void)
{
    return sub_14598b2d0();
}

uint64_t sub_14598b210(void)
{
    return sub_14598b380();
}

uint64_t sub_14598b220(void)
{
    return sub_14598b4b0();
}

uint64_t sub_14598b230(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be66f8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be66f8, sub_1439ce820);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1425c55f0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b280(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be6af8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be6af8, sub_1439ce800);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432583a0, sub_142222a90, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b2d0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be72c8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be72c8, sub_145ef5840);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145ceb1a0, sub_142222a90, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b320(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be7278;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be7278, sub_145ef5850);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d9af60, sub_142222a90, sub_140004380);
        *(uint64_u *)&g_146be723b = sub_14598b530();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b380(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be7348;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be7348, sub_145ef5830);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d9af60, sub_142222a90, sub_140004380);
        *(uint64_u *)&g_146be730f = sub_14598b530();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b3e0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be5ff0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be5ff0, sub_1439ce830);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1420ab5a0, sub_142222a90, sub_140004380);
        *(uint64_u *)&g_146be5f57 = sub_14598b450();
        *(uint64_u *)&g_146be5fb3 = sub_14598b450();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b450(void)
{
    return sub_14598b460();
}

uint64_t sub_14598b460(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be5e80;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be5e80, sub_1439ce840);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_141f7a630, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b4b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be71d8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be71d8, sub_145ef5860);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_145d9af80, sub_1439ce7d0, sub_140004380);
        *(uint64_u *)&g_146be7009 = sub_14598b540();
        *(uint64_u *)&g_146be7065 = sub_14598b550();
        *(uint64_u *)&g_146be70c1 = sub_14598b530();
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b530(void)
{
    return sub_14598b560();
}

uint64_t sub_14598b540(void)
{
    return sub_14598b600();
}

uint64_t sub_14598b550(void)
{
    return sub_14598b5b0();
}

uint64_t sub_14598b560(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be6868;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be6868, sub_1439ce810);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14281ef40, sub_142222a90, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b5b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be6d70;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be6d70, sub_1439ce7f0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_1432583a0, sub_142222a90, sub_140004380);
    }
    return (uint64_t)v1;
}

uint64_t sub_14598b600(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146be6f90;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146be6f90, sub_1439ce7e0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14235eaf0, sub_140004380, sub_140004380);
    }
    return (uint64_t)v1;
}
