#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430a94d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_1409823d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_1411254c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"

int8_t sub_1430a94d0(struct s_1430a94d0_0 *a1, struct s_1430a94d0_1 *a2)
{
    uint128_t v1, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25, v28, v29;
    struct s_1430a94d0_32 *v2;
    float v3, v23, v26;
    uint8_t v7, v24, v27;
    uint64_t v8, v10, v11;
    uint128_t local_1f0;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[32];

    local_108 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_108, &local_1d8);
    sub_145310bd0(a2, local_1c8);
    sub_144fbdf60(a2, local_d8);
    ((void (*)(FD_ANYARGS))sub_1411254c0)(a1,   &v1);
    v2 = (struct s_1430a94d0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0.1f;
    } else if ((uint8_t)sub_144f14c70(v2->f0x14_32, 1) != 0) {
        v3 = 0.35f;
    } else {
        v3 = 0.1f;
    }
    v4 = local_1d8;
    v5 = *(uint128_t *)&local_1c8[16];
    v6 = *(uint128_t *)&local_1c8[48];
    v7 = a2->f0x96_8;
    local_128 = v5;
    local_118 = v4;
    local_138 = v6;
    v8 = sub_140c84c60(&local_118, &local_128, &local_138);
    sub_1409823d0(a2, &local_e8);
    v9 = local_e8;
    local_158 = v5;
    local_148 = v9;
    local_168 = v6;
    if ((uint8_t)v8 == (uint8_t)sub_140c84c60(&local_148, &local_158, &local_168)) {
        if ((v7 & 0x40) == 0) {
            v10 = *(uint128_t *)local_1c8;
            v11 = *(uint128_t *)local_d8;
        } else {
            v10 = (uint64_t)*(uint128_u *)local_1c8 ^ 0x8000000080000000;
            v11 = (uint64_t)*(uint128_u *)local_d8 ^ 0x8000000080000000;
        }
        v12 = (uint64_t)v_fsub32x4(v4, *(uint128_u *)&local_d8[48]);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), v12);
        v16 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v18 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 2, 0, 1, 3), v_fmul32x4(v16, v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 1, 2, 0, 3)));
        if (!(as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2)) > 0.0f)) {
            v19 = v_fmuladd32x4(v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 2, 0, 1, 3), v_fmul32x4(v16, v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 2, 0, 3)));
        } else {
            v19 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 1, 2, 0, 3)), v16, v_fmul32x4(v17, v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 2, 0, 1, 3)));
        }
        if (as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)) > 0.0f) {
            v20 = v_fsub32x4(v4, v6);
            v21 = v_fmul32x4(v20, v20);
            v22 = sub_140686df0(a2->f0x8_64);
            v23 = v3 + as_f32((uint32_t)v1) + as_f32((uint32_t)v22);
            if (v23 * v23 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    } else {
        v24 = (v7 & 0x40) >> 6;
        sub_140686e30(a2->f0x8_64, local_98);
        v25 = *(uint128_t *)local_98;
        local_188 = *(uint128_t *)&local_98[16];
        local_178 = v25;
        local_1f0 = 0;
        sub_140c84a80(&local_f8, local_1c8, &local_178, &local_188, v24, &local_1d8, 0, 1, 0, __unset(stack_50), __unset(stack_58));
        v26 = v3 + as_f32((uint32_t)v1);
        v27 = 1;
        v28 = v_fsub32x4(local_f8, v4);
        v29 = v_fmul32x4(v28, v28);
        if (v26 * v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) {
            return v27;
        }
    }
    return 0;
}
