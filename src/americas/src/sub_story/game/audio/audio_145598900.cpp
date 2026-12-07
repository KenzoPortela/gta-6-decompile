#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145598900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1420edc10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146600d10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v2;
    uint128_t v3, v5, v6, v7, v8, v9, v12;
    float v4, v10;
    uint32_t v11;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v1 == 0 || v2 == 0) {
        return 0;
    }
    local_28 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_28, local_48);
    local_38 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_38, local_58);
    if (__builtin_expect(!!(this->f0x20_8 == 1), 0)) {
        v3 = v_shuffle32x4(0, *(uint128_u *)local_58, 0, 1, 6, 7);
        *(uint128_t *)local_48 = v_shuffle32x4(0, *(uint128_u *)local_48, 0, 1, 6, 7);
        *(uint128_t *)local_58 = v3;
    }
    if (this->f0x21_8 == 1) {
        *(uint32_u *)&local_48[8] = 0;
        *(uint32_u *)&local_58[8] = 0;
    } else {
        if (__builtin_expect(!!(this->f0x22_8 == 1), 0)) {
            if (__builtin_expect(!!(*(float_u *)&local_58[8] > *(float_u *)&local_48[8]), 1)) {
                return 0;
            }
        }
        if (__builtin_expect(!!(this->f0x23_8 == 1), 0)) {
            if (*(float_u *)&local_48[8] > *(float_u *)&local_58[8]) {
                return 0;
            }
        }
    }
    v4 = this->f0x1c_f32;
    v5 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > v4 || (v9 = (uint128_t)as_u32(v4 * v4), (v_fcmp_uge32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 0)) {
        v10 = this->f0x18_f32;
        if (0.0f > v10) {
            v11 = 1;
        } else {
            v12 = (uint128_t)as_u32(v10 * v10);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v11 = 1;
            } else {
                v11 = 0;
            }
        }
    } else {
        v11 = 0;
    }
    return v11;
}
