#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404175f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct s_1404175f0_1 *class_1461d9dc0__vf54(struct class_1461d9dc0 *self, struct s_1404175f0_1 *a2)
{
    struct s_1404175f0_32 *v1;
    int32_t v2, v3;
    uint32_t v4;

    if (self->f0x314_32 != 0) {
        v1 = (struct s_1404175f0_32 *)self->f0x318_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502e0c0(a2);
    }
    v2 = a2->f0xc_32;
    v3 = self->f0x4bc_32;
    if (v3 <= v2) {
        if (v3 != v2) {
            return a2;
        }
        v4 = self->f0x4b4_32;
        if (v4 == -1 || v4 <= a2->f0x4_32) {
            return a2;
        }
    }
    a2->f0x10_32 = self->f0x4c0_32;
    *(uint128_u *)a2 = *(uint128_u *)((void *)self + 1200);
    return a2;
}
