#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420492d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f2870::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    uint64_t v1, v3, v15;
    uint128_t v2, v5, v6, v7, v10, v11, v16, v17, v18, v21, v22;
    uint8_t v4;
    float v8, v9, v12, v13, v19, v20, v23, v24;
    void *v14;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x20_32)));
    if (v1 == 0) {
        return 0;
    }
    ((void * (*)(FD_ANYARGS))sub_140d141a0)(a3, this->f0x2f_8,   &v2);
    if (this->f0x2c_8 == 1) {
        v3 = VCALL(a3, 39)(a3);
        if (v3 != 0) {
            local_48 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_48, &local_68);
            v4 = 1;
            v5 = v_fsub32x4(local_68, *(uint128_u *)(v3 + 5040));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32);
            if (as_f32((uint32_t)v2) > as_f32((uint32_t)v10) && this->f0x2d_8 != 0) {
                return v4;
            }
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), insert128(v10, as_u32(as_f32((uint32_t)v10) - as_f32((uint32_t)v2)), 0, 32), v10);
            v12 = this->f0x28_f32;
            if (0.0f > v12 || v12 >= as_f32((uint32_t)v11)) {
                v13 = this->f0x24_f32;
                if (0.0f >= v13) {
                    return v4;
                }
                if (as_f32((uint32_t)v11) >= v13) {
                    return v4;
                }
            }
        }
    }
    v14 = ((char *)(a3)) + 0x2ad0;
    v15 = this->f0x2e_8 == 0 ? (uint64_t)v14 : (uint64_t)a3 + 0x2b00;
    local_58 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_58, &local_68);
    v4 = 1;
    v16 = v_fsub32x4(local_68, *(uint128_u *)v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32);
    if (as_f32((uint32_t)v2) > as_f32((uint32_t)v21) && this->f0x2d_8 != 0) {
        return v4;
    }
    v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), insert128(v21, as_u32(as_f32((uint32_t)v21) - as_f32((uint32_t)v2)), 0, 32), v21);
    v23 = this->f0x28_f32;
    if (0.0f > v23 || v23 >= as_f32((uint32_t)v22)) {
        v24 = this->f0x24_f32;
        if (0.0f >= v24) {
            return v4;
        }
        if (as_f32((uint32_t)v22) >= v24) {
            return v4;
        }
    }
    return 0;
}
