#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145497740.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/task/ai_142d04030.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"

void sub_145497740(struct class_1461dd890 *a1)
{
    uint64_t v1;
    struct s_145497740_32 *v2;
    uint32_t v3, v4, v7, v9, v11, v15, v16, v17, v23;
    uint128_t v5, v12, v14, v18, v21, v22;
    float v6, v19, v20;
    void *v8, *v10;
    struct s_145497740_33 *v13;
    bool v24;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];

    if (a1->f0x5c_8 != 1) {
        return;
    }
    if (*(uint64_u *)&g_14758fc18 == 0) {
        return;
    }
    a1->f0x50_32 = 0;
    a1->f0x58_32 = 0;
    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c2ed68;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = 0;
    v6 = 0.0f;
    v7 = 0;
    do {
        v8 = (void *)v2->f0x0_64;
        v9 = v4 & 0xffffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b6;
        v10 = v8 + v9 * v2->f0x8_32;
        if (*(uint64_u *)(v10 + 296) == v1) {
            v11 = (uint32_t)sub_142d047d0(v10);
            local_90 = v11;
            if (v11 != 0) {
                sub_142d04970(v10, local_88);
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_88,   &v12);
                v13 = *(ptr_u *)&g_14758fc18;
                if (v13->f0x8_f32 > as_f32((uint32_t)v12)) {
                    v14 = *(uint32_u *)(v10 + 336);
                    v15 = *(uint32_u *)(v10 + 352);
                    v16 = *(uint32_u *)(v10 + 360) + *(uint32_u *)(v10 + 356) + *(uint32_u *)(v10 + 364) + *(uint32_u *)(v10 + 368);
                    local_8c = v15;
                    v17 = v16 + v15;
                    v18 = sub_142d04950(v14);
                    v19 = (float)(int64_t)(uint64_t)local_90;
                    if (!(v13->f0xc_f32 > as_f32((uint32_t)v12))) {
                        v20 = 1.0f / v19;
                        v21 = v_shuffle32x4(v5, v5, 1, 1, 3, 3);
                        v5 = v_shuffle32x4(v5, insert128(v21, as_u32(f32_fma(v20, as_f32((uint32_t)v18) * (float)(int64_t)(uint64_t)local_8c, as_f32((uint32_t)v21))), 0, 32), 0, 4, 2, 3);
                        v6 = f32_fma(v20, (float)(int64_t)(uint64_t)v17, v6);
                    } else {
                        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)v18) * (float)(int64_t)(uint64_t)v17 / v19), 0, 32);
                    }
                    a1->f0x58_32 = a1->f0x58_32 + local_90;
                    v7 = v7 + 1;
                    goto continue_b6;
                }
            }
        }
    continue_b6:
        v4 = v4 - 1;
    } while (v4 != -1);
    if (v7 == 0) {
        return;
    }
    if (v7 != 1) {
        v22 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v7);
        v5 = v_fmul32x4(v5, v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    }
    if (as_f32((uint32_t)v5) > 0.0f) {
        v23 = 3;
        a1->f0x50_32 = v23;
        return;
    }
    v24 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)) > 0.0f;
    v23 = (uint32_t)v24 + 1;
    if (!v24) {
        if (!(v6 > 0.0f)) {
            return;
        }
    }
    a1->f0x50_32 = v23;
    return;
}
