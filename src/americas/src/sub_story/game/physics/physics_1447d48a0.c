#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d48a0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"

void sub_1447d48a0(void *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    float v1;
    void *v2, *v4, *v5, *v8, *v9, *v11;
    bool v3;
    uint64_t v6, v7, v12, v13;
    uint128_t v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(float_u *)a1;
    v2 = (void *)a5;
    v3 = f32_unordered(v1, 1.0f);
    if (f32_lessgreater(v1, 1.0f) || v3) {
        if (a2 >= 1) {
            v4 = a4 + 16;
            v5 = a3 + 16;
            v6 = (uint64_t)(uint32_t)a2 << 5;
            v7 = 0;
            do {
                v8 = v4 + v7;
                v9 = v5 + v7;
                v10 = *(uint128_t *)(v9 - 16);
                v11 = v2 + v7;
                *(uint128_t *)v11 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v8 - 16), v10), *(uint128_u *)a1, v10), *(uint128_u *)v11, 0, 1, 2, 7);
                local_68 = *(uint128_t *)v8;
                local_78 = *(uint128_t *)v8;
                local_88 = *(uint128_t *)v9;
                local_98 = *(uint128_t *)a1;
                sub_141530fd0(&local_58, &local_98, &local_88, &local_78, &local_68);
                *(uint128_t *)(v11 + 16) = local_58;
                *(uint32_u *)(v11 + 12) = *(uint32_u *)(v9 - 4);
                v7 = v7 + 32;
            } while (v6 != v7);
        }
    } else {
        memcpy(v2, a4, (int64_t)a2 << 5);
        if (a2 >= 1) {
            v12 = (uint64_t)(uint32_t)a2 << 5;
            v13 = 0;
            do {
                *(uint32_u *)(v2 + v13 + 12) = *(uint32_u *)(a3 + v13 + 12);
                v13 = v13 + 32;
            } while (v12 != v13);
        }
    }
    return;
}
