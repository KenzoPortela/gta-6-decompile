#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438e9040.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

void *sub_1438e9040(struct s_1438e9040_0 *a1, uint32_t a2)
{
    struct s_1438e9040_32 *v1;
    void *v2, *v8, *v10, *v11;
    struct s_1438e9040_33 *v3;
    uint128_t v4, v5, v6, v7, v9;

    v1 = (struct s_1438e9040_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = *(ptr_u *)(v1->f0xd0_64 + (uint64_t)a2 * 24);
    v4 = *(uint128_u *)v3;
    v5 = (uint128_t)as_u32(*(float_u *)*(uint64_u *)(v1->f0xc0_64 + ((uint64_t)v3->f0x10_32 << 6)) * 0.5f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_shuffle32x4(v4, v6, 0, 1, 2, 7);
    *(uint128_t *)v2 = v_fmin_x86_32x4(v_fsub32x4(v7, v6), *(uint128_u *)v2);
    v8 = v2 + 16;
    *(uint128_t *)v8 = v_fmax_x86_32x4(v_fadd32x4(v7, v6), *(uint128_u *)v8);
    v9 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v4, v4, -1, -1, 7, -1), v4), v6, 0, 1, 2, 7);
    v10 = (void *)a1->f0x8_64;
    *(uint128_t *)v10 = v_fmin_x86_32x4(v_fsub32x4(v9, v6), *(uint128_u *)v10);
    v11 = v10 + 16;
    *(uint128_t *)v11 = v_fmax_x86_32x4(v_fadd32x4(v9, v6), *(uint128_u *)v11);
    return v10;
}
