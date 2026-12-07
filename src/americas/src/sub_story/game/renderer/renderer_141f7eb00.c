#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7eb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_14102dcd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"

int8_t sub_141f7eb00(struct s_141f7eb00_0 *a1, struct s_14102de30_1 *a2, struct s_141f7eb00_2 *a3, struct s_141f7eb00_3 *a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3, v10, v12;
    uint128_t v4, v5;
    float v6, v7, v8;
    uint64_t v9, v11, v13, v14;

    v1 = (void *)a5;
    if ((uint8_t)sub_14102de30(a1, a2, a3) == 0) {
        return 0;
    }
    v2 = (void *)a3->f0x1a8_64;
    if ((*(uint8_t *)(v2 + 185) & 8) == 0) {
        return 0;
    }
    a4->f0x4_32 = 500;
    v3 = a1->f0x9c_32;
    v4 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v1 + 48), *(uint128_u *)(v1 + 32)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6);
    v8 = (float)(int32_t)(uint32_t)*(uint8_t *)(v2 + 225) * 0.04f;
    if (v8 != 0.0f) {
        v9 = sub_144f474a0(v3, 0);
        if ((!(5.0f > v7) || !(v7 > 1.0f) || (uint8_t)v9 == 0) && (!(v7 > 0.2f) || (*(uint8_t *)(a1->f0x38_64 + 29) & 2) == 0)) {
            return 0;
        }
        *(uint64_u *)v1 = 0x4060000040200000;
        v10 = 0;
        v11 = 8;
        v12 = 0x44160000;
        v13 = 16;
        v14 = 0x3ca3d70a3d4ccccd;
    } else {
        if ((!(v7 > 0.2f) | ((uint8_t)sub_144e238f0(v3) ^ 1)) != 0) {
            return 0;
        }
        *(uint64_u *)v1 = 0x3f8000003e19999a;
        a4->f0x8_32 = 0x43fa0000;
        a4->f0x10_32 = 0x447a0000;
        v10 = 0x3f800000;
        v11 = 12;
        v12 = 0x40400000;
        v13 = 20;
        v14 = 0x3c23d70a;
    }
    *(uint32_u *)((void *)a4 + v11) = v10;
    *(uint32_u *)((void *)a4 + v13) = v12;
    a4->f0x18_64 = v14;
    return 1;
}
