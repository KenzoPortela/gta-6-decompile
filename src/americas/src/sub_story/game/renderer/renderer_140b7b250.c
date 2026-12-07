#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"

int8_t sub_140b7b250(struct s_140b7b250_0 *a1, float a2)
{
    uint32_t v1;
    struct s_140b7b250_32 *v2;
    struct s_140b7b250_33 *v3;
    struct s_140b7b250_34 *v4;
    uint128_t v5, v12, v13, v14;
    uint64_t v6, v11;
    void *v7, *v10;
    float v8, v9, v15;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;

    if ((a1->f0x1c_8 & 0x10) == 0) {
        return 0;
    }
    v1 = a1->f0x230_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = (struct s_140b7b250_32 *)a1->f0x8_64;
    v3 = (struct s_140b7b250_33 *)v2->f0x11e8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140b7b250_34 *)v2->f0x13b0_64;
    if (v4 == NULL) {
        return 1;
    }
    if (v1 < 0 || v1 >= (int32_t)v4->f0x14_32) {
        return 0;
    }
    v5 = *(uint128_t *)((void *)v3 + 0x2860);
    v6 = (uint64_t)(uint32_t)v1 << 6;
    v7 = (void *)v4 + v6;
    v8 = f32_fma((float)(int32_t)(uint32_t)*(uint8_t *)(v7 + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(v7 + 78), 0.0625f, -(as_f32((uint32_t)v5) + v3->f0x2870_f32));
    if (__builtin_expect(!!(0.35f > f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), 0)) {
        v9 = as_f32((uint32_t)v5) - as_f32((uint32_t)sub_14353fa30(a1->f0x70_64, a1->f0x218_32, (uint32_t)(int16_t)v3->f0x28f8_16));
        if (a2 > f32_max_x86(as_f32((uint32_t)(insert128(v5, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
            return 0;
        }
    }
    v10 = (void *)v4 + 32;
    sub_1452e7790(v4, (uint32_t)v1, &local_78, local_88, 0);
    v3 = (struct s_140b7b250_33 *)a1->f0x0_64;
    v11 = (uint32_t)*(uint8_t *)(v10 + v6 + 50) << 4;
    local_a8 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_a8, &local_98);
    v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_98, local_78), *(uint128_u *)(g_1466dea90 + v11)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v14) - a1->f0x220_f32;
    if (!(a2 > f32_max_x86(as_f32((uint32_t)(insert128(v14, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
        return 1;
    }
    return 0;
}
