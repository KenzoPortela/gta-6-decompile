#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142014ce0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_142014ce0(void *a1)
{
    struct s_142014ce0_32 *v1;
    uint128_t v2, v11, v12, v13, v22, v23, v24;
    uint32_t v3, v6, v7, v8, v15, v18, v19, v20, v21;
    void *v4, *v5, *v9, *v16, *v17;
    uint64_t v10;
    struct s_142014ce0_33 *v14;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_14aad4560;
    v2 = *(uint128_t *)a1;
    v3 = v1->f0xc_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x0_64;
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v7 = v3 - 1;
        do {
            v8 = v7 & 0x1ffff;
            if ((((~*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & v6) != 0) | (v4 == NULL)) != 0) goto continue_b3;
            v9 = v4 + v8 * v1->f0x8_32;
            if (*(uint64_u *)(v9 + 32) != 0) goto continue_b3;
            v10 = sub_145310cd0(*(uint64_u *)(v9 + 8));
            local_78 = *(uint128_t *)(v10 + 112);
            sub_144dc3790(&local_78, &local_88);
            v11 = v_fsub32x4(local_88, v2);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            if (1.6899998f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                return 1;
            }
        continue_b3:
            v7 = v7 - 1;
        } while (v7 != -1);
    }
    v14 = *(ptr_u *)&g_1490964e0;
    v15 = v14->f0xc_32;
    if (v15 == 0) {
        return 0;
    }
    v16 = (void *)v14->f0x0_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = (void *)v14->f0x28_64;
    v18 = v14->f0x30_32;
    v19 = v14->f0x8_32;
    v20 = v15 - 1;
    do {
        v21 = v20 & 0xffffff;
        if ((~*(uint32_u *)(v17 + ((uint64_t)v21 << 2)) & v18) == 0) {
            ((void * (*)(FD_ANYARGS))sub_143340f70)(v16 + v21 * v19, &local_88, 0,   &v10);
            v22 = v_fsub32x4(local_88, v2);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if (1.6899998f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                return 1;
            }
        }
        v20 = v20 - 1;
    } while (v20 != -1);
    return 0;
}
