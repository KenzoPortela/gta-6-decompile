#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da8c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9d970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_146533f50::vf4(struct s_145da8c40_1 *a2)
{
    struct s_145da8c40_32 *v1, *v5;
    uint64_t v2;
    struct s_145da8c40_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145da8c40_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(0.0f >= this->f0x8_f32);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_145da8c40_33 *)a2->f0x20_64;
    v1 = (struct s_145da8c40_32 *)sub_1450bb780(v1->f0x9c_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(0.0f >= this->f0x8_f32);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v3 == NULL) {
        sub_144e409c0(v1, &local_48);
        v4 = local_48;
    } else {
        v5 = (struct s_145da8c40_32 *)sub_1450bb780(v3->f0x9c_32);
        if (v5 == NULL) {
            v1 = v5;
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(0.0f >= this->f0x8_f32);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        sub_144e40a00(v1, &local_48);
        sub_144e40a00(v5, &local_38);
        v4 = v_fsub32x4(local_48, local_38);
    }
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x8_32, v10) & v_fcmp_ole32x4(v10, (uint128_t)this->f0xc_32));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
