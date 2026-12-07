#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451685d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"

uint128_t class_14667c280__vf20(struct class_14667c280 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)((void *)self + 112);
    v3 = *(uint128_t *)((void *)self + 128);
    v4 = *(uint128_t *)((void *)self + 144);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fcmp_olt32x4(v12, v11);
    v14 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fmax_x86_32x4(v11, v12));
    *(uint128_t *)a3 = v_select32x4(v14, v_select32x4(v13, v2, v3), v4);
    v15 = v_select32x4(v14, ~v13 & u128(0x100000001, 0x100000001), u128(0x200000002, 0x200000002));
    *(uint128_t *)(a3 + 16) = v15;
    return v15;
}
