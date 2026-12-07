#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a79c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/network/network_1417b5f00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1449a79c0(struct s_1449a79c0_0 *a1)
{
    struct s_1449a79c0_33 *v1;
    void *v2, *v9;
    uint64_t v3;
    float v4, v14;
    uint128_t v5, v10, v11, v12, v13, v21;
    uint32_t v6, v7, v8, v17, v18, v19, v20;
    bool v15;
    int32_t v16, v22, v23;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(ptr_u *)(sub_144eb3640(a1->f0x9c_32) + 0x3e88);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (v1->f0x24_32 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)v1 + 48;
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = 0xffffffff;
    do {
        v7 = v1->f0x28_32;
        v8 = v1->f0x20_32;
        v9 = v2 + (uint64_t)(v7 - ((uint32_t)(v3 + v7) < v8 ? 0 : v8) + (uint32_t)v3) * 3376;
        VCALL(a1, 138)(a1, &local_b8, 0, 0);
        local_d8 = local_b8;
        sub_1417b5f60(v9, &local_a8, &local_d8);
        VCALL(a1, 138)(a1, &local_c8, 0);
        v10 = local_a8;
        v11 = v_fsub32x4(local_c8, v10);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        v15 = v4 > v14;
        if (v15) {
            v5 = v10;
        }
        v16 = v15 ? (uint32_t)v3 : v6;
        v17 = (uint32_t)v3 + 1;
        v3 = v17;
        v4 = f32_min_x86(v14, v4);
        v6 = v16;
    } while (v17 < v1->f0x24_32);
    if (v16 < 0) {
        v18 = 0xffffffff;
    } else {
        VCALL(a1, 138)(a1, &local_98, 0);
        v19 = v1->f0x20_32;
        v20 = v1->f0x28_32 + v16;
        v21 = v_fmul32x4((uint128_t)*(uint64_u *)(v2 + (uint64_t)(v20 - (v20 < v19 ? 0 : v19)) * 3376 + 96), v_fsub32x4(v5, local_98));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) > 0.0f) {
            v18 = v16;
        } else {
            v22 = v16 + 1;
            v23 = v1->f0x24_32 - 1;
            v18 = v22 >= v23 ? v23 : v22;
        }
    }
    return v18;
}
