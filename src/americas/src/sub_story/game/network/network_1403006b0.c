#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403006b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1451c3d90.h"

void class_1465c24f0__vf5(struct class_1465c24f0 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_1403006b0_32 *v6;

    v1 = self->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x38_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = self->f0x10_64;
        do {
            v6 = *(ptr_u *)(v2 + v4);
            *(uint128_t *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 32) = *(uint128_t *)v5;
            sub_1451c3ed0(v6);
            v4 = v4 + 8;
            v5 = *(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 48;
        } while (v3 != v4);
    }
    return;
}
