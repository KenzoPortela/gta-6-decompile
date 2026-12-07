#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t class_1464f8990::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046c30_32 *v1;
    struct s_142046c30_33 *v2;
    struct s_142046c30_34 *v3;
    uint64_t v4, v6;
    float v5, v13;
    uint128_t v7, v8, v9, v10;
    bool v11, v14;
    uint32_t v12;
    struct s_142046c30_35 *v15;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (struct s_142046c30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142046c30_33 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142046c30_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1450e1d70(v3, v1);
    if ((int32_t)v4 < 0) {
        return 0;
    }
    v5 = this->f0x14_f32;
    if (v5 != 0.0f) {
        ((uint64_t (*)(FD_ANYARGS))sub_14096fdb0)(v2, &local_58, local_68, (uint32_t)v4,   &v6);
        v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v7)), local_58), *(uint128_u *)(((char *)((void *)v2)) + 64)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= 0.0f;
        if (!(v11 ^ !(this->f0x14_f32 > 0.0f))) {
            return 0;
        }
        v12 = (v6 & 0xffffffffffffff00) | (uint8_t)v11;
    } else {
        v12 = v4;
    }
    v13 = this->f0x18_f32;
    v14 = f32_unordered(v13, 0.0f);
    if (!f32_lessgreater(v13, 0.0f) && !v14) {
        return 1;
    }
    v15 = (struct s_142046c30_35 *)sub_145305110(v3->f0x8_64, (uint32_t)v4);
    if (v15 == NULL) {
        v12 = 0;
    } else {
        v12 = v15->f0x30_32 & 1;
    }
    if (v12 != (0.0f > v13)) {
        return 0;
    }
    return 1;
}
