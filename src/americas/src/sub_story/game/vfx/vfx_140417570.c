#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140417570.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404174f0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct s_140417570_1 *class_1461d9dc0__vf52(struct class_1461d9dc0 *self, struct s_140417570_1 *a2)
{
    struct s_140417570_32 *v1;
    int32_t v2, v3;
    uint32_t v4;

    if (self->f0x2f4_32 != 0) {
        v1 = (struct s_140417570_32 *)self->f0x2f8_64;
        a2->f0x10_32 = v1->f0x10_32;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502dce0(a2);
    }
    v2 = a2->f0xc_32;
    v3 = self->f0x494_32;
    if (v3 <= v2) {
        if (v3 != v2) {
            return a2;
        }
        v4 = self->f0x48c_32;
        if (v4 == -1 || v4 <= a2->f0x4_32) {
            return a2;
        }
    }
    a2->f0x10_32 = self->f0x498_32;
    *(uint128_u *)a2 = *(uint128_u *)((void *)self + 1160);
    return a2;
}
