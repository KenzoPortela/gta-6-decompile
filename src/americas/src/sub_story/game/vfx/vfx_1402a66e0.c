#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a66e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"

void class_1465c2670__vf5(struct class_1465c2670 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_1402a66e0_32 *v6;

    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x28_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = self->f0x8_64;
        for (;;) {
            v6 = *(ptr_u *)(v2 + v4);
            *(uint32_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 20) = *(uint32_u *)v5;
            sub_1402a67f0(v6);
            v4 = v4 + 8;
            v5 = *(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3)) + 24;
            if (v3 == v4) break;
        }
    }
    return;
}
