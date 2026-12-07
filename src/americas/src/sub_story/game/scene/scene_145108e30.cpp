#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145108e30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_14011bf80.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/control/control_140c1dc60.h"
#include "americas/src/sub_story/game/system/system_140f9e740.h"

uint64_t class_1466d2250::vf14(struct s_1400065c0_32 *a2)
{
    return sub_145108e40(this, ((struct s_145108e40_1 *)(a2)), ((struct s_14012e780_1 *)(a2->f0x10_64 + 0xd890)));
}

uint64_t sub_145108e40(struct class_1466d2250 *a1, struct s_145108e40_1 *a2, struct s_145108e40_2 *a3)
{
    uint128_t v1, v2, v9, v10, v11, v12, v13, v17;
    struct s_145108e40_32 *v3;
    struct s_145108e40_33 *v4;
    void *v5, *v14;
    uint8_t v6;
    bool v7, v8;
    uint32_t v15;
    uint64_t v16;
    uint128_t local_38;

    v1 = *(uint128_u *)(((char *)((void *)a1)) + 84);
    v2 = a1->f0x50_32;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v3 = (struct s_145108e40_32 *)a2->f0x0_64;
    v4 = (struct s_145108e40_33 *)a2->f0x8_64;
    v5 = ((char *)((void *)a3)) + 16;
    *(uint128_t *)v5 = 0;
    v6 = a1->f0x61_8;
    v7 = v6 != 2;
    v8 = v4 == NULL;
    if (v6 == 1 || (v7 | v8) == 0) {
        if (((v3 == NULL) | (v6 != 1)) == 0) {
            sub_14011bf80(&local_38, v3->f0x2a0_32);
            v9 = local_38;
            *(uint128_t *)v5 = v9;
        } else if ((v8 | v7) == 0) {
            sub_14011bf80(&local_38, v4->f0x10_32);
            v10 = local_38;
            *(uint128_t *)v5 = v10;
        }
    }
    v11 = a1->f0x5c_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v12;
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v12));
    *(uint128_t *)(((char *)((void *)a3)) + 64) = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v14 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v14 = 0;
    a3->f0x50_8 = 0;
    v15 = a1->f0x4c_32;
    if (v15 == 1) {
        v16 = a2->f0x0_64 + 3132;
    } else {
        if (v15 != 2) {
            return v15;
        }
        v16 = a2->f0x8_64 + 616;
    }
    v17 = *(uint32_u *)v16;
    *(uint128_t *)v14 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    a3->f0x50_8 = 1;
    return v16;
}
