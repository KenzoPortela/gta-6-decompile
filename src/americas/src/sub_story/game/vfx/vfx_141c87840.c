#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87840.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ed450.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c878c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t sub_141c87840(struct class_146707560 *a1, struct s_141c87840_1 *a2)
{
    struct s_141c87840_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    uint32_t local_2c;

    v1 = (struct s_141c87840_32 *)a2->f0x8_64;
    if ((uint8_t)sub_145228e20(v1, a2->f0x48_32) != 0) {
        v2 = 1;
    } else {
        v2 = a2->f0x4d_8 & 1;
    }
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = (v1->f0x15a_8 & 0x40) >> 6;
    }
    v4 = *(uint32_u *)(a1->f0x8_64 + 60);
    sub_141a37ab0(a1, &local_2c);
    return sub_141c878c0(local_2c, v4, v2, v3);
}
