#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14207fd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_14207fd40(struct s_14207fd40_0 *a1, struct s_14207fd40_1 *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4;
    uint128_t v5, v7, v8, v9, v10, v11;
    struct s_14026db50_1 *v6;
    float v12;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = *(ptr_u *)(*(uint64_u *)(sub_1450f21c0(a1->f0x9c_32) + 40) + 8);
    *(float_u *)v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)) * a3;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v1 = 0;
    if (a2 == NULL || !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_68);
        v5 = local_68;
    } else {
        sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_68);
        v6 = (struct s_14026db50_1 *)a2->f0x38_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        sub_14026db50(&local_58, v6, (uint32_t)(uint16_t)v7 | 0x10000);
        v5 = v_fsub32x4(local_68, local_58);
    }
    v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
    *(float_u *)v2 = v12;
    *(float_u *)v1 = f32_fma(-v12, v12, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
    if (1e-6f > a3) {
        *(uint32_u *)v3 = *(uint32_u *)v2;
    }
    return;
}
