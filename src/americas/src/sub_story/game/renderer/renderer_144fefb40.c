#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefb40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_145ecd780.h"

uint64_t sub_144fefb40(struct s_144fefb40_0 *a1, uint128_t a2, uint64_t a3)
{
    float v1, v3;
    uint128_t v2;
    uint64_t v4, v5;

    v1 = f32_min_x86(as_f32((uint32_t)a2), 0.033333335f) + a1->f0x8_f32;
    v2 = insert128(a2, as_u32(v1), 0, 32);
    a1->f0x8_f32 = v1;
    if (v1 >= 0.033333335f) {
        do {
            v3 = as_f32((uint32_t)v2) + -0.033333335f;
            v2 = insert128(v2, as_u32(v3), 0, 32);
        } while (v3 >= 0.033333335f);
        a1->f0x8_f32 = v3;
        v4 = *(uint64_u *)(a1->f0x0_64 + 8);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_144fefbd0), 0)) {
            ((fn_t)v4)(a1, v2, -0.033333335f);
        } else {
            sub_144fefbd0(a1);
        }
    }
    v5 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_145ecd780), 0)) {
        return ((fn_t)v5)(a1, a3);
    }
    a1->f0x14_64 = a3;
    return v5;
}

int32_t sub_144fefbd0(struct s_144fefbd0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x10_32;
    v2 = v1 + (uint64_t)((v1 + 2) / 3 * 0xfffffffd) + 2;
    a1->f0x10_32 = v2;
    *(uint128_u *)((void *)a1 + 28) = *(uint128_u *)((void *)a1 + 20);
    return v2;
}
