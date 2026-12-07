#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cfd30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"

int32_t sub_1455cfd30(struct s_1455cfd30_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1->f0x3c_8;
    if (__builtin_expect(!!(v1 > 9), 1)) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)a1 + 32);
    switch ((uint64_t)v1) {
    case 0:
        v3 = v_fmul32x4(v2, u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)(a3 + 16) = v3;
        return 1;
    case 1:
        v4 = (uint32_t)v2;
        v3 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        *(uint128_t *)(a3 + 16) = v3;
        return 1;
    case 2: case 5:
        v5 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        v6 = v_shuffle32x4(v2, insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.5f), 0, 32), 0, 4, 2, 3);
        break;
    case 3: case 6:
        v7 = v_shuffle64x2(v2, v2, 1, 2);
        v8 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        v2 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), as_f32((uint32_t)v2))), 0, 32);
        v6 = v_shuffle32x4(v2, insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.5f), 0, 32), 0, 4, 2, 3);
        break;
    case 4: case 7:
        return 0;
    case 8: case 9:
        v9 = v_fmax_x86_32x4(v2, v_shuffle64x2(v2, v2, 1, 2));
        v10 = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 1, 5, 4), (uint128_t)a1->f0x30_32, 0, 4, 2, 3);
        v11 = v_shuffle32x4(v10, v9, 0, 1, 5, 4);
        *(uint128_t *)(a3 + 16) = v_fmul32x4(v_fadd32x4(v11, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)a2 = v_fmul32x4(v_fsub32x4(v11, v10), u128(0x3f0000003f000000, 0x3f0000003f000000));
        return 1;
    default:
        __unreachable();
    }
    v3 = v_shuffle32x4(v6, v2, 0, 1, 4, 4);
    *(uint128_t *)(a3 + 16) = v3;
    return 1;
}
