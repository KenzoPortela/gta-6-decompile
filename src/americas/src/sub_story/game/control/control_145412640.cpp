#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145412640.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_1454126e0.h"

int8_t class_1466d2658::vf0(struct class_1466d2670 *a2, uint8_t a3, uint32_t a4)
{
    struct s_145412640_32 *v1;

    if ((uint8_t)((struct class_1466d2650 *)((struct class_1466d2650 *)this))->vf0(a2, a3, a4) != 0) {
        v1 = (struct s_145412640_32 *)sub_1454126e0(((void *)(a2->f0x50_64)), a4);
        if (this->f0x1c_f32 > as_f32((uint32_t)((uint128_t)as_u32(v1->f0x10_f32 - this->f0x18_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 1;
        }
    }
    return 0;
}

int8_t class_1466d2650::vf0(struct class_1466d2670 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)sub_1454126e0(((void *)(a2->f0x50_64)), a4);
    v2 = ~v1 & this->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!((this->f0x10_64 & v1) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}
