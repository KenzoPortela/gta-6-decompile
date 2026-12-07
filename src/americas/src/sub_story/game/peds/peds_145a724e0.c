#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a724e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305650.h"

uint64_t sub_145a724e0(struct s_145a724f0_0 *a1, struct s_145a724f0_1 *a2)
{
    return sub_145a724f0(a1, a2);
}

uint64_t sub_145a724f0(struct s_145a724f0_0 *a1, struct s_145a724f0_1 *a2)
{
    struct s_145a724f0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    float v4, v5, v7;
    bool v6;
    uint32_t local_3c;

    v1 = (struct s_145a724f0_32 *)a2->f0x8_64;
    sub_1403c60d0(&local_3c, v1, 0x5ba1ade8);
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_145a725c0)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 184), local_3c, 232,   &v3);
    v4 = v1->f0x48_f32;
    v5 = v1->f0x4c_f32;
    v6 = f32_unordered(v4, v5);
    if (__builtin_expect(!!(f32_lessgreater(v4, v5) || v6), 0)) {
        v7 = as_f32((uint32_t)sub_145305650(a2->f0x1c_32, v4, v5, a2->f0x18_32));
        a1->f0x9bc_f32 = v7;
        a1->f0x9b8_32 = v3;
        if (!(a1->f0x9c0_f32 > v7)) {
            return v2;
        }
    } else {
        a1->f0x9b8_f32 = as_f32((uint32_t)v3) + a1->f0x9b8_f32;
        a1->f0x9bc_32 = 0x3f800000;
    }
    a1->f0x9c0_32 = 0;
    return v2;
}

uint64_t sub_145a725c0(struct s_145a725c0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_145a725c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_145a725c0_32 *)a1->f0x10_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_145a725c0_32 *)(v7 < a2 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    return (uint64_t)v2 + ((uint64_t)v1 << 3);
}
