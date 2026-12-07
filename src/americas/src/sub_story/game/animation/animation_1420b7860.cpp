#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7860.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_141b44480.h"

float class_1465c25b0::vf1()
{
    void *v1, *v4, *v8, *v9;
    uint32_t v2, v3;
    uint64_t v5, v6;
    struct s_1420b7860_32 *v7;
    uint128_t v10;

    if (this->f0x30_8 != 0) {
        v1 = ((char *)((void *)this)) + 24;
    } else {
        v1 = (void *)this->f0x8_64;
    }
    v2 = *(uint32_u *)v1;
    v3 = this->f0x24_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return as_f32(v2);
    }
    v4 = (void *)this->f0x28_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        v8 = *(ptr_u *)(*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 12))(v8)   != 0) {
            v9 = *(ptr_u *)*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3));
            v10 = VCALL(v9, 4)(v9);
            v2 = as_u32(as_f32((uint32_t)v10) * as_f32(v2));
        }
        v6 = v6 + 8;
        if (v5 == v6) break;
    }
    return as_f32(v2);
}
