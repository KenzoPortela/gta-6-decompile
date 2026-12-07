#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453a9180.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t sub_1453a9180(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v7, v9;
    void *v2;
    int32_t v3;
    uint128_t v4, v10, v11, v12, v13;
    float v8;
    bool v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3;
    v2 = a2 + ((v1 << 9) + (v1 << 3));
    v3 = *(uint32_u *)(v2 + 512);
    if (v3 != 0) {
        v4 = *(uint128_t *)(a1 + 112);
        v5 = (int64_t)v3 << 3;
        v6 = 0;
        v7 = 0;
        v8 = -1.0f;
        for (;;) {
            v9 = *(uint64_u *)(v2 + v6);
            local_a8 = v4;
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)(v9 + 112);
            sub_144dc3790(&local_b8, &local_98);
            v10 = v_fsub32x4(local_88, local_98);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = ((v8 > as_f32((uint32_t)v13)) | (v7 == 0)) != 0;
            if (v14) {
                v8 = as_f32((uint32_t)v13);
            }
            v7 = v14 ? v9 : v7;
            v6 = v6 + 8;
            if (v5 == v6) {
                return v7;
            }
        }
    }
    return 0;
}
