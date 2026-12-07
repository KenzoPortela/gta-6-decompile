#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c7c430.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_143c7c430(void *a1)
{
    uint64_t rsi;
    struct s_143c7c430_32 *v1;
    int32_t v2, v12, v19, v20;
    uint64_t v3, v5, v13, v14;
    uint128_t v4, v17, v18;
    void *v6, *v16;
    uint32_t v7, v8, v9, v10, v11;
    struct s_143c7c430_34 *v15;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_1492dcda8;
    v2 = v1->f0xc_32;
    local_a8 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = *(uint128_t *)a1;
        v5 = v1->f0x28_64;
        v6 = (void *)v1->f0x0_64;
        local_98 = (uint64_t)v1;
        local_a4 = v1->f0x30_32;
        local_90 = v5;
        local_a0 = (uint64_t)v6 + 24;
        v7 = 0;
        v8 = 0;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        do {
            v9 = v8 & 0x1ffff;
            v10 = v7 & 0x1ffff;
            if ((((~*(uint32_u *)(local_90 + ((uint64_t)v10 << 2)) & local_a4) != 0) | (v6 == NULL)) != 0) goto continue_b9;
            v11 = *(uint32_u *)(local_98 + 8);
            v12 = *(uint32_u *)(v6 + v10 * v11 + 20);
            if (v12 < 1) goto continue_b9;
            v13 = v11 * v9 + local_a0;
            v14 = 0;
            do {
                v15 = *(ptr_u *)(v13 + (v14 << 3));
                if (v15 == NULL) goto continue_b8;
                v16 = (void *)v15->f0x10_64;
                if (v16 != NULL) {
                    local_88 = *(uint128_t *)(v16 + 112);
                    sub_144dc3790(&local_88, &local_78);
                    v17 = v_fsub32x4(local_78, v4);
                    v18 = v_fmul32x4(v17, v17);
                    if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))) {
                        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                    }
                }
            continue_b8:
                v14 = v14 + 1;
            } while ((uint64_t)v12 != v14);
        continue_b9:
            v19 = v7 + 1;
            v20 = local_a8;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v19 < v20);
            v7 = v19;
            v8 = v9 + 1;
        } while (v7 != (uint32_t)v20);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
