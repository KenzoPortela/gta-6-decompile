#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a151a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_141a151a0(struct s_141a151f0_0 *a1, void *a2)
{
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_t *)(a2 + 400);
    sub_140422040(a2, local_38);
    return sub_141a151f0(a1, local_38, &local_28);
}

int32_t sub_141a151f0(struct s_141a151f0_0 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    struct s_141a151f0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    float v6, v8;
    uint128_t local_38;

    if ((a1->f0xe3_8 & 0x20) != 0) {
        v1 = (struct s_141a151f0_32 *)sub_1405e46f0(a1->f0x118_32);
        if (v1 != NULL) {
            v2 = sub_144dd7510(v1->f0x9c_32);
            v3 = (rbx & 0xffffffffffffff00) | 1;
            if (v2 != 0) {
                return v3;
            }
            if (sub_14026a8d0(v1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
                return v3;
            }
        }
    }
    VCALL(a1, 4)(a1, &local_38);
    v4 = local_38;
    v5 = *(uint128_t *)a2;
    v6 = *(float_u *)&g_147f03284;
    v3 = ((uint64_t)&local_38 & 0xffffffffffffff00) | 1;
    v7 = v_fsub32x4(v5, v4);
    v8 = v6 * v6;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        return v3;
    }
    if ((a1->f0xe2_8 & 2) != 0) {
        v11 = *(uint128_t *)a3;
        v12 = v_fsub32x4(v5, v11);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) && (v15 = v_fsub32x4(v4, v11), v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
            return v3;
        }
    }
    return 0;
}
