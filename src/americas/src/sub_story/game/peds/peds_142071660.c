#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142071660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"

int8_t sub_142071660(struct s_142071660_0 *a1, struct s_144e9fea0_0 *a2, void *a3, float a4, uint32_t a5)
{
    uint8_t v1;
    struct s_142071660_32 *v2;
    void *v3, *v13;
    uint128_t v4, v10, v11, v12;
    int32_t v5;
    uint64_t v6, v8, v9;
    float v7;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x1b_8 & 8) == 0), 1)) {
        return 0;
    }
    v1 = a5;
    sub_144e9fea0(a2, a1, &local_38);
    v2 = *(ptr_u *)a3;
    v3 = (void *)v2 + 352;
    if (__builtin_expect(!!((v1 & 1) == 0 || (a1->f0x18_32 & 0x10000000) == 0), 1)) {
        v4 = local_38;
        v5 = v2->f0x660_32;
        if (v5 < 1) {
            v6 = v5;
            v7 = 1000.0f;
        } else {
            v8 = ((int64_t)v5 << 2) + ((int64_t)v5 << 4);
            v9 = 0;
            do {
                v10 = v_fsub32x4(*(uint128_u *)(v3 + v9), v4);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                    return 0;
                }
                v9 = v9 + 20;
            } while (v8 != v9);
            v6 = v5;
            v7 = 1000.0f;
        }
    } else {
        v6 = v2->f0x660_32;
        v4 = local_38;
        v7 = 0.0f;
    }
    v2->f0x660_32 = v6 + 1;
    v13 = v3 + (int64_t)(int32_t)v6 * 20;
    *(uint64_u *)v13 = v4;
    *(uint32_u *)(v13 + 8) = (uint32_t)(v4 >> 64);
    *(float_u *)(v13 + 12) = v7 + a4;
    *(float_u *)(v13 + 16) = a4;
    if ((int32_t)v6 >= 63) {
        return 1;
    }
    return 0;
}
