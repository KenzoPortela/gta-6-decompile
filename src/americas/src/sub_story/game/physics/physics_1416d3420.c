#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d3420.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bfa0.h"
#include "americas/src/sub_story/game/scene/scene_140c170c0.h"
#include "americas/src/sub_story/game/physics/physics_140c3e750.h"
#include "americas/src/sub_story/game/system/system_140c3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d4f0.h"

uint64_t sub_1416d3420(struct class_1463f0280 *a1)
{
    uint64_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1416d3480(&local_14);
    if (local_14 != 0) {
        sub_1416d34c0(a1, 0xd609028b);
    }
    v1 = sub_1416d34a0(&local_18);
    if (local_18 == 0) {
        return v1;
    }
    return sub_1416d34c0(a1, 0x1bc9157f);
}

int32_t sub_1416d3480(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140203e00() + 100);
    *(uint32_u *)a1 = v1;
    return v1;
}

int32_t sub_1416d34a0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140203e00() + 104);
    *(uint32_u *)a1 = v1;
    return v1;
}

uint64_t sub_1416d34c0(struct class_1463f0280 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint128_t v4;
    uint8_t local_5c[12];
    uint8_t local_50[12];
    uint8_t local_44[12];

    sub_1401807d0(local_44, a1->f0xbc_32, a1->f0xc0_32, a2);
    v1 = sub_140c3e760(local_44);
    if ((uint32_t)v1 != 0) {
        sub_1401807d0(local_5c, a1->f0x98_32, a1->f0x9c_32, a2);
        v2 = sub_140c3e750(local_5c);
        sub_1401807d0(local_50, a1->f0x3fc_32, a1->f0x400_32, a2);
        v3 = (uint32_t)v2 + (uint32_t)sub_140c3e750(local_50);
        v4 = sub_14179d630((uint32_t)v1, v3);
        sub_1401807d0(local_5c, a1->f0x16c_32, a1->f0x170_32, a2);
        v1 = sub_14074bff0(local_5c, v4);
    }
    return v1;
}
