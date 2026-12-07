#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140300760.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

uint64_t class_1465c24b0__vf6(struct class_1465c24b0 *self)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3, *v6;
    struct s_140300760_32 *v5;

    *(uint128_t *)self->f0x18_64 = *(uint128_t *)self->f0x10_64;
    v1 = self->f0x34_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)self->f0x38_64;
        v2 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            v6 = (void *)self->f0x18_64;
            v4 = v4 + 8;
            *(uint128_t *)v6 = v_fmul32x4(*(uint128_t *)v6, *(uint128_u *)(*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 48));
        } while (v2 != v4);
    }
    return v2;
}
