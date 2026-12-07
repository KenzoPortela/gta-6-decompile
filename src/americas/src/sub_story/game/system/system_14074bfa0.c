#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14074bfa0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145d51800.h"

void sub_14074bfa0(uint64_t a1, struct s_14074bfa0_1 *a2)
{
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, 0xd3526971, a2->f0x10_32, 0);
    sub_14074bff0(local_1c, a2->f0x14_32);
    sub_14074c050(*(uint64_u *)&g_14a922f98);
    return;
}

uint64_t sub_14074bff0(struct s_140b18a90_1 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_140b18a70(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14074c030(a1, a2);
}

int8_t sub_14074c030(struct s_143310c60_1 *a1, uint128_t a2)
{
    return sub_143310c60(*(uint64_u *)&g_14a922f98, a1, a2, 1);
}

void sub_14074c050(struct class_1463f1b30 *a1)
{
    uint16_t v1;
    struct s_145d51800_0 *v2;
    uint64_t v3;

    v1 = a1->f0x2040_16;
    if (v1 != 0) {
        v2 = (struct s_145d51800_0 *)a1->f0x2038_64;
        v3 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
        do {
            sub_145d51800(v2);
            v2 = (void *)v2 + 28;
            v3 = v3 - 28;
        } while (v3 != 0);
    }
    a1->f0x2040_16 = 0;
    return;
}
