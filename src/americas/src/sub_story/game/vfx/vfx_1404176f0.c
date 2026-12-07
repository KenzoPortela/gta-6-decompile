#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404176f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/network/network_14502b7d0.h"

struct s_1404176f0_1 *class_1461d9dc0__vf46(struct class_1461d9dc0 *self, struct s_1404176f0_1 *a2)
{
    struct s_1404176f0_32 *v1;
    int32_t v2, v3, v6;
    uint64_t v4;
    uint32_t v5, v8;
    bool v7;

    if (self->f0x294_32 != 0) {
        v1 = (struct s_1404176f0_32 *)self->f0x298_64;
        a2->f0x10_64 = v1->f0x10_64;
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        sub_14502d170(a2);
    }
    v2 = self->f0x410_32;
    v3 = a2->f0x10_32;
    if (v2 <= v3) {
        if (v2 != v3) {
            v4 = (uint32_t)v3;
            goto L_b4;
        }
        v5 = self->f0x408_32;
        if (v5 == -1) {
            v4 = (uint32_t)v2;
            goto L_b4;
        }
        if (v5 <= a2->f0x8_32) {
            v4 = (uint32_t)v2;
            goto L_b4;
        }
    }
    v4 = self->f0x410_64;
    a2->f0x10_64 = v4;
    *(uint128_u *)a2 = *(uint128_u *)((void *)self + 1024);
L_b4:
    v6 = self->f0x4d8_32;
    v7 = (uint32_t)v6 == (uint32_t)v4;
    if (v6 <= (int32_t)v4) {
        if (!v7) {
            return a2;
        }
        v8 = self->f0x4d0_32;
        if (v8 == -1 || v8 <= a2->f0x8_32) {
            return a2;
        }
    }
    a2->f0x10_64 = self->f0x4d8_64;
    *(uint128_u *)a2 = *(uint128_u *)((void *)self + 1224);
    return a2;
}
