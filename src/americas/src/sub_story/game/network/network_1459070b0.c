#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459070b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_141aa82f0.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"

int8_t sub_1459070b0(struct class_146522430 *a1, struct s_1459070b0_1 *a2, struct s_1459070b0_2 *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v5, v7, v8;
    struct s_141c22080_1 *v4;
    struct s_1459070b0_32 *v6;

    v1 = sub_141c22070(a3->f0x1c4_32, a1->f0x828_64);
    v2 = 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v2;
    }
    if ((a2 != NULL && (a2->f0x4_8 & 2) != 0) || (a1->f0x1d61_8 & 2) != 0) {
        return v2;
    }
    v3 = *(uint128_t *)((void *)a3 + 848);
    v4 = (struct s_141c22080_1 *)a1->f0x828_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = u128(0x3f800000, 0x0);
    } else {
        v5 = *(uint128_t *)((void *)v4 + 96);
    }
    v6 = (struct s_1459070b0_32 *)a1->f0x1d30_64;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v6->f0x33c_f32);
}
