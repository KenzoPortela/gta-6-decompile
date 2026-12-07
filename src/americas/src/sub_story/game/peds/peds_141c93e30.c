#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c93e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_141c93e30(void *a1, struct s_141c93e30_1 *a2, void *a3)
{
    uint32_t v1, v7, v8, v9;
    void *v2, *v6, *v10, *v11;
    struct s_141c93e30_32 *v3;
    uint64_t v4;
    float v5, v16;
    uint128_t v12, v13, v14, v15;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    *(uint8_t *)a3 = 0;
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a2->f0x8_64;
        v3 = *(ptr_u *)&g_14abbe2e8;
        local_a0 = a2->f0x50_64;
        v4 = 0;
        v5 = 3.4028235e38f;
        v6 = NULL;
        for (;;) {
            v7 = *(uint32_u *)(v2 + (v4 << 2));
            if (v7 == 0x1ffff) goto continue_b9;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v3->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b9;
            v10 = (void *)v3->f0x0_64;
            if (v10 == NULL) goto continue_b9;
            v11 = v10 + v8 * v3->f0x8_32;
            if ((*(uint8_t *)(v11 + 49) & 2) == 0) goto continue_b9;
            local_98 = *(uint128_t *)(v11 + 112);
            sub_144dc3790(&local_98, &local_88);
            v12 = *(uint128_t *)(a1 + 112);
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), local_88), *(uint128_u *)(a1 + 80)), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (__builtin_expect(!!(v5 > v16), 0)) {
                *(uint8_t *)a3 = (*(uint8_t *)(local_a0 + 92) >> 1) & 1;
                v5 = v16;
                v6 = v11;
            }
        continue_b9:
            v4 = v4 + 1;
            if (__builtin_expect(!!(v4 >= v1), 0)) {
                return v6;
            }
        }
    }
    return NULL;
}
