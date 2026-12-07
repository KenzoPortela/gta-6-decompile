#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143727b90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_143727b10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f20f0::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1;
    float v2, v6, v7, v8, v9, v10;
    uint128_t v3, v4, v5;
    uint8_t v11;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x20_32)));
    if (v1 == 0) {
        return 0;
    }
    if (this->f0x2c_8 != 0) {
        v2 = 0.0f;
    } else {
        v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a3, 22))(a3));
    }
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, &local_48);
    v3 = v_fsub32x4(local_48, *(uint128_u *)(((char *)(a3)) + 0x2ad0));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = this->f0x28_f32;
    v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32))) - v2;
    if (0.0f > v8 || v8 >= v9) {
        v10 = this->f0x24_f32;
        v11 = 1;
        if (0.0f >= v10 || v9 >= v10) {
            return v11;
        }
    }
    return 0;
}
