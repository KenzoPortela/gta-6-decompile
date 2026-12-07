#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b35f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140054280.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7af80.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_1456c6220.h"

int32_t class_146681c30::vf28(struct s_140003730_35 *a2)
{
    struct class_146681c30 *self = this;
    void *v1, *v5, *v6, *v8;
    uint32_t v2, v3;
    struct s_1456b35f0_32 *v4;
    uint64_t v7;
    uint128_t local_48;

    v1 = ((char *)((void *)self)) + 528;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        v2 = a2->f0x18_32;
        v3 = self->f0x1ec_32;
        v4 = (struct s_1456b35f0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        if (v2 > v3) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        } else {
            v5 = (void *)(v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_48 = *(uint128_t *)&self->f0x10_32;
            sub_145020110(((struct s_14501fd90_1 *)(v5)), &local_48, 1);
            sub_140353910(self->f0x1e4_32);
            v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            VCALL(v6, 3)(v6, 0x405c5c4a);
            v7 = sub_1456c6220(((struct s_1456c6220_0 *)(&g_149ed84a0)), self->f0x10_32, self->f0x14_32);
            sub_144e7af80((uint32_t)v7);
            v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
            VCALL(v8, 3)(v8, 0x6a114eb8);
        }
    }
    return 0;
}
