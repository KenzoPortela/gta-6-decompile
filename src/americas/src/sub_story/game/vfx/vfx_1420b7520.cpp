#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420b7520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6650.h"

void *class_1465c2670::vf1(void *a2)
{
    void *v1, *v5, *v7;
    uint32_t v2;
    uint64_t v3;
    struct s_1420b7520_32 *v4, *v6;

    if (this->f0x30_8 != 0) {
        v1 = ((char *)((void *)this)) + 24;
    } else {
        v1 = (void *)this->f0x8_64;
    }
    v3 = ((uint64_t)this->f0x24_32 << 3) + this->f0x28_64;
    v2 = *(uint32_u *)v1;
    for (;;) {
        if (__builtin_expect(!!(v3 == this->f0x28_64), 0)) {
            *(uint32_u *)a2 = v2;
            break;
        }
        v3 = v3 - 8;
        v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
        v5 = *(ptr_u *)(*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5)   != 0) {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)v3));
            v7 = *(ptr_u *)*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v6->f0xc_32 - 1) << 3));
            VCALL(v7, 4)(v7, a2);
            break;
        }
    }
    return a2;
}
