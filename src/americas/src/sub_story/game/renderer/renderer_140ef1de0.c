#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ef1de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"

void *sub_140ef1de0(struct s_140ef1de0_0 *a1, void *a2)
{
    void *v1;

    if (__builtin_expect(!!(a1 != NULL && a1->f0x30_8 == 2), 0)) {
        v1 = (void *)sub_144eb3750(a1->f0x9c_32);
        if (v1 == NULL) {
            return sub_140ef1e30(a1, a2);
        }
    } else {
        v1 = NULL;
    }
    return v1;
}

void *sub_140ef1e30(struct s_140ef1e30_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4;
    uint128_t v6, v7, v8;
    float v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (((a2 == NULL) | (a1 == NULL)) != 0 || (uint8_t)(a1->f0xfa_8 - 12) < 3) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144eb3780(v1);
    if (v2 == 0) {
        return NULL;
    }
    v3 = sub_14503f300(v2 + 64, 0);
    if (v3 == 0) {
        return NULL;
    }
    v4 = sub_144eb3550(v1);
    if (v4 != 0) {
        v5 = (uint32_t)sub_140603590(v4 + 128, 11);
        if (v5 != 0 && *(uint32_u *)&g_14abbef40 - v5 >= 5001) {
            return NULL;
        }
    }
    local_48 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_48, &local_28);
    local_58 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_58, &local_38);
    v6 = v_fsub32x4(local_38, local_28);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    return (void *)(!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32))) > 5000.0f) ? v3 : 0);
}
