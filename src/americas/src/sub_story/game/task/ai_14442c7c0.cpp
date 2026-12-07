#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442c7c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146600d70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v20, v22;
    uint32_t v13;
    float v15, v21;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    v3 = ((uint64_t)(sub_144e6ea20(a2, this->f0x18_32)));
    if (((v3 == 0) | ((v2 == 0) | (v1 == 0))) != 0) {
        return 0 & 1;
    }
    local_68 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_68, local_98);
    local_78 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_78, local_a8);
    local_88 = *(uint128_t *)(v3 + 112);
    sub_144dc3790(&local_88, local_b8);
    if (this->f0x24_8 == 1) {
        *(uint32_u *)&local_98[8] = 0;
        *(uint32_u *)&local_a8[8] = 0;
        *(uint32_u *)&local_b8[8] = 0;
    }
    v4 = *(uint128_t *)local_98;
    v5 = *(uint128_t *)local_b8;
    v6 = v_fsub32x4(*(uint128_t *)local_a8, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v4), v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = (uint32_t)v_fcmp_uge32x4(v9, 0) & (uint32_t)v_fcmp_uge32x4(v12, v9);
    if (((uint8_t)v13 & 1) == 0) {
        return (uint8_t)v13 & 1;
    }
    v14 = (uint128_t)as_u32(as_f32((uint32_t)v9) / as_f32((uint32_t)v12));
    v15 = this->f0x20_f32;
    v16 = v_fadd32x4(v5, v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fneg32x4(v4)));
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (0.0f > v15 || (v20 = (uint128_t)as_u32(v15 * v15), (v_fcmp_uge32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
        v21 = this->f0x1c_f32;
        if (0.0f > v21) {
            return (uint8_t)v13 & 1;
        }
        v22 = (uint128_t)as_u32(v21 * v21);
        if ((v_fcmp_uge32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return (uint8_t)v13 & 1;
        }
    }
    return 0 & 1;
}
