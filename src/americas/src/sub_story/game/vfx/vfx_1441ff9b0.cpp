#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1441ff9b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6750.h"

void *class_1465c2cf0::vf1(void *a2)
{
    void *v1, *v4, *v9, *v10;
    uint32_t v2, v3;
    uint64_t v5, v6;
    float v7;
    struct s_1441ff9b0_32 *v8;
    uint32_t local_4c;

    if (this->f0x30_8 != 0) {
        v1 = ((char *)((void *)this)) + 24;
    } else {
        v1 = (void *)this->f0x8_64;
    }
    v2 = *(uint32_u *)v1;
    v3 = this->f0x24_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = (void *)this->f0x28_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    v7 = as_f32(v2);
    for (;;) {
        v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        v9 = *(ptr_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 12))(v9)   != 0) {
            v10 = *(ptr_u *)*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3));
            VCALL(v10, 4)(v10, &local_4c);
            v7 = v7 * as_f32(local_4c);
        }
        v6 = v6 + 8;
        if (v5 == v6) {
            v2 = as_u32(v7);
            break;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
