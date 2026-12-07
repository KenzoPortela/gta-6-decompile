#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b72c0.h"

void *class_1465c28b0::vf1(void *a2)
{
    void *v1, *v6, *v8;
    v256_t v2, v3;
    uint64_t v4;
    struct s_1420b7c30_32 *v5, *v7;
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (this->f0x70_8 != 0) {
        v1 = ((char *)((void *)this)) + 32;
    } else {
        v1 = (void *)this->f0x10_64;
    }
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)local_38 = v3;
    *(v256_u *)local_58 = v2;
    v4 = ((uint64_t)this->f0x64_32 << 3) + this->f0x68_64;
    for (;;) {
        if (__builtin_expect(!!(v4 == this->f0x68_64), 0)) {
            *(v256_u *)(((char *)(a2)) + 32) = v3;
            *(v256_u *)a2 = v2;
            break;
        }
        v4 = v4 - 8;
        v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
        v6 = *(ptr_u *)(*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 12))(v6)   != 0) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            v8 = *(ptr_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3));
            VCALL(v8, 4)(v8, a2);
            break;
        }
    }
    return a2;
}
