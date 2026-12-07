#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f237c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_142f237c0(struct s_142f237c0_0 *a1, void *a2, float a3)
{
    int32_t v1, v18, v19;
    uint128_t v2, v14, v15, v16, v17;
    float v3, v5;
    struct s_142f237c0_32 *v4;
    uint64_t v6, v8;
    uint32_t v7, v10, v11;
    struct s_142f237c0_33 *v9;
    void *v12, *v13;
    uint32_t local_e4;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0xa24_32;
    if (v1 < 1) {
        local_e0 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        v3 = a3 * a3;
        local_e4 = 0xffffffff;
        local_e0 = 0;
        v4 = (void *)a1 + 2600;
        v5 = 3.4028235e38f;
        v6 = v1;
        do {
            v7 = v4->f0x40_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b16;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) goto continue_b16;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) goto continue_b16;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b16;
            if ((v4->f0x70_8 & 1) == 0) goto continue_b16;
            v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
            local_d8 = *(uint128_t *)(v13 + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v14 = v_fsub32x4(local_c8, v2);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            if ((!(a3 >= 0.0f) || !(as_f32((uint32_t)v17) > v3)) && (*(uint8_t *)(v13 + 177) & 4) == 0) {
                v18 = (uint32_t)sub_142f22250(v7);
                v19 = local_e4;
                if (v18 > v19 || (v18 == v19 && v5 > as_f32((uint32_t)v17))) {
                    local_e4 = v18;
                    local_e0 = (uint64_t)v4;
                    v5 = as_f32((uint32_t)v17);
                }
            }
        continue_b16:
            v4 = (void *)v4 + 120;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    return (void *)local_e0;
}
