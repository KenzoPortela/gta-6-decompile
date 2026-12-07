#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142e0e2a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d950.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void *class_146384c60::vf2(void *a2, void *a3, uint128_t a4)
{
    uint64_t v1, v2;
    int32_t v3;
    uint128_t v4, v5, v7, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    float v6, v8, v13;
    uint128_t local_a8;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 9.1552734e-5f);
    this->f0x18_32 = v3;
    v4 = *(uint128_t *)a3;
    if (v3 != 2) {
        *(uint128_t *)a2 = v4;
        return a2;
    }
    v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v6 = as_f32((uint32_t)v4) + 200.0f;
    v7 = insert128(v4, as_u32(as_f32((uint32_t)v4) + -200.0f), 0, 32);
    v8 = as_f32((uint32_t)v5) + 200.0f;
    v9 = insert128(v5, as_u32(as_f32((uint32_t)v5) + -200.0f), 0, 32);
    v10 = sub_14503ff50(v7, v6);
    v11 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v10, v11, __noarg, a4,   &v12);
    v13 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v10, v11, 0, 4, 2, 3), insert128(v12, as_u32(f32_max_x86(as_f32((uint32_t)v12), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v10, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v14 = sub_14503ff50(v7, v6);
    v15 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v14, v15, __noarg, __noarg,   &v16);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 0, 4, 2, 3), insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v14, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v17 = sub_14503ff50(v7, v6);
    v18 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v17, v18, __noarg, __noarg,   &v19);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, v18, 0, 4, 2, 3), insert128(v19, as_u32(f32_max_x86(as_f32((uint32_t)v19), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v17, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v20 = sub_14503ff50(v7, v6);
    v21 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v20, v21, __noarg, __noarg,   &v22);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 0, 4, 2, 3), insert128(v22, as_u32(f32_max_x86(as_f32((uint32_t)v22), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v20, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v23 = sub_14503ff50(v7, v6);
    v24 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v23, v24, __noarg, __noarg,   &v25);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 0, 4, 2, 3), insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v23, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v26 = sub_14503ff50(v7, v6);
    v27 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v26, v27, __noarg, __noarg,   &v28);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 0, 4, 2, 3), insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v26, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v29 = sub_14503ff50(v7, v6);
    v30 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v29, v30, __noarg, __noarg,   &v31);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v30, 0, 4, 2, 3), insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v29, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v32 = sub_14503ff50(v7, v6);
    v33 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v32, v33, __noarg, __noarg,   &v34);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v32, v33, 0, 4, 2, 3), insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v32, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v35 = sub_14503ff50(v7, v6);
    v36 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v35, v36, __noarg, __noarg,   &v37);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, v36, 0, 4, 2, 3), insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v35, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    v38 = sub_14503ff50(v7, v6);
    v39 = sub_14503ff50(v9, v8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v38, v39, __noarg, __noarg,   &v40);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v38, v39, 0, 4, 2, 3), insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), v13) + 100.0f), 0, 32), 0, 1, 4, 3), v38, 0, 1, 2, 4);
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_a8)), a4) != 0) {
        return a2;
    }
    *(uint128_t *)a2 = v4;
    return a2;
}
