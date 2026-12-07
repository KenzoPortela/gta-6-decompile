#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d780.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_14285d780(void *a1)
{
    struct s_14285d780_32 *v1;
    uint32_t v2, v6, v7, v9, v14;
    uint128_t v3, v11, v12, v13;
    void *v4, *v5;
    uint64_t v8, v10;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_1499ab340;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint128_t *)a1;
    v4 = (void *)v1->f0x0_64;
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v7 & 0x1ffff;
        if ((((~*(uint32_u *)(v5 + ((uint64_t)v9 << 2)) & v6) != 0) | (v4 == NULL)) != 0) goto continue_b6;
        v10 = *(uint64_u *)(v4 + v9 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v10 != 0) {
            local_98 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_98, &local_88);
            v11 = v_fsub32x4(local_88, v3);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v8 = 40000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) ? v10 : v8;
        }
    continue_b6:
        v14 = v7 + 1;
        v7 = v14;
    } while (v7 < v2);
    return (void *)v8;
}
