#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142de4280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_142de4280(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4, v8;
    uint128_t v2, v14, v15, v16;
    float v5, v17;
    struct s_142de4280_32 *v6;
    uint32_t v7, v10, v11;
    struct s_142de4280_33 *v9;
    void *v12, *v13;
    uint128_t local_a8;
    uint128_t local_98;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = (uint64_t)a1 << 3;
        v4 = 0;
        v5 = 3.4028235e38f;
        v1 = 0;
        do {
            v6 = *(ptr_u *)(a2 + v4);
            if (v6 == NULL) goto continue_b13;
            v7 = v6->f0x10_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b13;
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 == NULL) goto continue_b13;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b13;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b13;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b13;
            v13 = v12 + (uint32_t)v8 * v9->f0x8_32;
            if (*(uint8_t *)(v13 + 48) != 4 || (v6->f0x18_8 & 1) != 0) goto continue_b13;
            local_a8 = *(uint128_t *)(v13 + 112);
            sub_144dc3790(&local_a8, &local_98);
            v14 = v_fsub32x4(local_98, v2);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (!(v17 > 25.0f)) {
                v1 = v5 > v17 ? (uint64_t)v13 : v1;
                v5 = f32_min_x86(v17, v5);
            }
        continue_b13:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return v1;
}
