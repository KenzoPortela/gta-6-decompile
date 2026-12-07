#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142568940.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_142568940(uint64_t a1, uint32_t a2, float a3, uint64_t a4)
{
    struct s_142568940_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v10, v12, v21;
    void *v3, *v5, *v15;
    float v7, v11, v20;
    uint64_t v13, v14, v16;
    uint128_t v17, v18, v19;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_1499aaf70;
    local_c0 = a1;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        local_d0 = 0;
    } else {
        v3 = (void *)v1->f0x28_64;
        v4 = v1->f0x30_32;
        v5 = (void *)v1->f0x0_64;
        v6 = v1->f0x8_32;
        v7 = a3 * a3;
        local_d0 = 0;
        local_c8 = a2;
        local_c4 = v6;
        v8 = 0;
        v9 = a4;
        v10 = a2;
        v11 = 0.0f;
        do {
            v12 = v8 & 0x1ffff;
            if ((((~*(uint32_u *)(v3 + ((uint64_t)v12 << 2)) & v4) != 0) | (v5 == NULL)) != 0) goto continue_b13;
            v13 = v12 * local_c4;
            if (__builtin_expect(!!((uint8_t)v9 != 0), 1)) {
                v14 = sub_1407b2900(*(uint32_u *)(v5 + v13 + 44));
                if (v14 != local_c0) goto continue_b13;
            }
            if (v10 != 0 && *(uint32_u *)(*(uint64_u *)(v5 + v13 + 24) + 32) != v10) goto continue_b13;
            local_a8 = *(uint128_t *)(local_c0 + 112);
            sub_144dc3790(&local_a8, &local_88);
            v15 = v5 + v13;
            v16 = *(uint64_u *)(v15 + 8) & 0xfffffffffffffff0;
            local_b8 = *(uint128_t *)(v16 + 112);
            sub_144dc3790(&local_b8, &local_98);
            v17 = v_fsub32x4(local_98, local_88);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (v7 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) && (*(uint8_t *)(v15 + 32) & 1) != 0) {
                v20 = *(float_u *)(v15 + 696);
                if (local_d0 == 0 || v11 > v20) {
                    local_d0 = v16;
                    v11 = v20;
                }
            }
            v9 = v9;
            v10 = local_c8;
        continue_b13:
            v21 = v8 + 1;
            v8 = v21;
        } while (v2 != v8);
    }
    return (void *)local_d0;
}
