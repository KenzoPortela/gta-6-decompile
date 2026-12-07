#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ec7bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"

uint64_t class_1466d2390::vf14(struct s_1400065c0_32 *a2)
{
    return ((uint64_t)(sub_144ec7bd0(this, ((struct s_144ec7bd0_1 *)(a2)), ((void *)(a2->f0x10_64 + 0xd8f0)))));
}

struct s_144ec7bd0_16 *sub_144ec7bd0(struct class_1466d2390 *a1, struct s_144ec7bd0_1 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v6;
    uint32_t v3;
    uint64_t v4;
    struct s_144ec7bd0_16 *v5;

    *(uint128_t *)a3 = 0;
    v1 = ((char *)(a3)) + 33;
    *(uint8_t *)v1 = 0;
    v2 = (uint128_t)as_u32(*(float_u *)(a2->f0x8_64 + 128) * *(float_u *)(a2->f0x0_64 + 692));
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v3 = a1->f0x108_32;
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v4 = a2->f0x0_64 + 3132;
    } else {
        if (__builtin_expect(!!(v3 != 2), 1)) {
            v5 = ((struct s_140229490_36 *)(*(ptr_u *)(a2->f0x8_64 + 144)));
            *(uint8_t *)(((char *)(a3)) + 32) = v5->f0x411_8 == 1;
            return v5;
        }
        v4 = a2->f0x8_64 + 616;
    }
    v6 = *(uint32_u *)v4;
    *(uint128_t *)a3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint8_t *)v1 = 1;
    v5 = ((struct s_140229490_36 *)(*(ptr_u *)(a2->f0x8_64 + 144)));
    *(uint8_t *)(((char *)(a3)) + 32) = v5->f0x411_8 == 1;
    return v5;
}
