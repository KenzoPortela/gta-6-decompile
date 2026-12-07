#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1437cbd10.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89dc0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8fa40.h"

int32_t class_14650a1c0::vf11(struct s_141699640_1 *a2, void *a3)
{
    uint64_t v1, v5;
    void *v2, *v6;
    float v3, v13, v14;
    uint32_t v4;
    uint128_t v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((struct class_146509f00 *)((struct class_146509f00 *)this))->vf11(((struct s_140506590_37 *)(a2)));
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (void *)this->f0x38_64;
    if (((a3 == NULL) | (v2 == NULL)) != 0) {
        return 13;
    }
    v3 = a2->f0xc_f32;
    if (!(v3 > 0.0f)) {
        v4 = a2->f0x4_32;
        if (v4 != 0) {
            v5 = ((uint64_t)(sub_145b90760(this->f0x44_32, this->f0x48_64, v4)));
            if (v5 != 0) {
                local_98 = *(uint128_t *)(((char *)(v2)) + 112);
                sub_144dc3790(&local_98, &local_e8);
                v6 = ((char *)((void *)a2)) + 96;
                sub_144fa06a0(((struct s_1401013c0_1 *)(v6)), &local_78);
                v7 = v_fsub32x4(local_e8, local_78);
                local_a8 = *(uint128_t *)(((char *)(a3)) + 112);
                sub_144dc3790(&local_a8, &local_e8);
                sub_144fa06a0(((struct s_1401013c0_1 *)(v6)), &local_88);
                v8 = *(uint128_t *)(v5 + 64);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(local_e8, local_88)), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (!((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f) ^ !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.0f))) {
                    return 14;
                }
            }
        }
    } else {
        v13 = v3 * 0.95f;
        local_b8 = *(uint128_t *)(((char *)(v2)) + 112);
        v14 = v13 * v13;
        sub_144dc3790(&local_b8, &local_e8);
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 96)), &local_58);
        v15 = v_fsub32x4(local_e8, local_58);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            return 5;
        }
        local_c8 = *(uint128_t *)(this->f0x38_64 + 112);
        sub_144dc3790(&local_c8, &local_e8);
        local_d8 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_d8, &local_68);
        v18 = v_fsub32x4(local_e8, local_68);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
            return 5;
        }
    }
    return 0;
}
