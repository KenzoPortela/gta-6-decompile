#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ec40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/task/ai_142672220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

void sub_14283ec40(struct s_14283ec40_0 *a1, uint8_t a2)
{
    struct s_14283ec40_32 *v1;
    void *v2;
    uint128_t v3, v4, v11, v12, v13, v14, v15, v16;
    int32_t v5, v7;
    int64_t v6;
    struct s_14283ec40_33 *v8;
    uint32_t v9, v10;
    uint64_t v17;
    uint8_t local_188[56];
    uint64_t local_150;
    uint8_t local_148[9];
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if ((a2 & 0x20) == 0) {
        return;
    }
    v1 = (struct s_14283ec40_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x898_64;
        if (((v2 != NULL) & (v1->f0x10_8 >> 5)) == 1) {
            local_e8 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_e8, &local_c8);
            v3 = *(uint128_t *)((void *)a1 + 112);
            v4 = local_c8;
            goto L_b5;
        }
    }
    v3 = *(uint128_t *)((void *)a1 + 112);
    local_f8 = v3;
    sub_144dc3790(&local_f8, &local_c8);
    v2 = NULL;
    v4 = local_c8;
L_b5:
    local_108 = v3;
    sub_144dc3790(&local_108, &local_d8);
    local_118 = local_d8;
    sub_142672220(&local_118, 15.0f, &local_13c, 8, &local_c8, 4);
    v5 = local_13c;
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)(local_188 + (v6 << 3) + 192);
        if (v8 == v2) goto continue_b21;
        v9 = v8->f0x9c_32;
        if (sub_144eb3750(v9) == 0 || (v8->f0xe8_32 & 0x380000) == 0x180000) goto continue_b21;
        v10 = *(uint32_u *)(sub_144eb3750(v9) + 156);
        if ((uint8_t)sub_144e238f0(v10) != 0) goto continue_b21;
        if ((uint8_t)sub_144e72d10(v8->f0x20_64) != 0) goto continue_b21;
        if ((uint8_t)sub_1452efd70(v9) != 0) goto continue_b21;
        local_138 = *(uint128_t *)((void *)v8 + 112);
        sub_144dc3790(&local_138, &local_128);
        v11 = local_128;
        v12 = v_fsub32x4(v11, v4);
        v13 = v_fsub32x4(v4, v11);
        v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (!(f32_fma(as_f32((uint32_t)v13), v8->f0x50_f32, as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)) * v8->f0x54_f32) > 0.0f)) {
            if (as_f32((uint32_t)v16) > 25.0f) {
                v7 = local_13c;
                goto continue_b21;
            }
            v17 = 0x7d000000009;
        } else if (!(as_f32((uint32_t)v16) > 25.0f)) {
            v17 = 0x7d000000003;
        } else {
            v17 = 0x138800000001;
        }
        *(uint64_u *)local_148 = v17;
        *(uint8_t *)&local_148[8] = 0;
        local_150 = sub_140379cb0(local_148, 0);
        sub_1412129f0(v8, &local_150);
        v7 = local_13c;
    continue_b21:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}
