#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b0660.h"
#include "americas/src/sub_story/game/physics/physics_141012b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"

int8_t sub_1455b0660(struct s_1455b0660_0 *a1, void *a2)
{
    uint8_t v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13;
    struct s_1455b0660_32 *v3;
    float v4;
    uint16_t v5;

    if (__builtin_expect(!!(a1->f0x8_32 != 0x3afe93e), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 144);
        v3 = (struct s_1455b0660_32 *)a1->f0xc8_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0.0f;
        } else {
            v5 = v3->f0x88_16;
            v4 = (float)(int32_t)(uint32_t)v5;
            v3 = (struct s_1455b0660_32 *)(uint64_t)v5;
        }
        v6 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v7 = v_shuffle32x4(v2, insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), v4)), 0, 32), 0, 1, 2, 4);
        v8 = v_shuffle32x4(*(uint128_t *)(a2 + 48), 0x40a00000, 0, 1, 2, 4);
        v9 = v_fsub32x4(v8, v7);
        v10 = v_fadd32x4(v7, v8);
        v11 = v_fmul32x4(v10, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v1 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}
