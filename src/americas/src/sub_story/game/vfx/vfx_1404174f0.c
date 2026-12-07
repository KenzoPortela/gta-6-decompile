#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct s_1404174f0_1 *class_1461d9dc0__vf51(struct class_1461d9dc0 *self, struct s_1404174f0_1 *a2)
{
    struct s_1404174f0_32 *v1;
    int32_t v2, v3;
    uint32_t v4;

    if (self->f0x2e4_32 != 0) {
        v1 = (struct s_1404174f0_32 *)self->f0x2e8_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502dce0(a2);
    }
    v2 = a2->f0xc_32;
    v3 = self->f0x480_32;
    if (v3 <= v2) {
        if (v3 != v2) {
            return a2;
        }
        v4 = self->f0x478_32;
        if (v4 == -1 || v4 <= a2->f0x4_32) {
            return a2;
        }
    }
    a2->f0x10_32 = self->f0x484_32;
    *(uint128_u *)a2 = *(uint128_u *)((void *)self + 1140);
    return a2;
}
