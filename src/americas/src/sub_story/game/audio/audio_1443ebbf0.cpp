#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ebbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1443ebba0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14661e490::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    uint64_t v1, v4;
    struct s_1443ebbf0_32 *v2;
    struct s_1443ebbf0_33 *v3;
    uint32_t v5, v6;
    float v7;
    uint128_t v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443ebbf0_33 *)sub_144da6540(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (v3->f0xfa0_64 != v1) {
            rbx = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
        }
        v5 = v3->f0xf90_32;
        if (v5 != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            v6 = f32_to_i32_trunc(this->f0x14_f32 * 15000.0f);
            if (v5 <= v6) {
                v7 = this->f0x18_f32 * 150.0f;
                local_68 = *(uint128_t *)(v1 + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v8 = v_fsub32x4(local_48, local_58);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v4 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > v7 * v7);
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
            }
            v4 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
        }
        rbx = 0;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)rbx);
}
