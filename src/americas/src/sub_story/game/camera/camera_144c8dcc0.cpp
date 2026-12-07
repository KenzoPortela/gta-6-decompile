#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8dcc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/physics/physics_1418ff750.h"
#include "americas/src/sub_story/game/physics/physics_144c8c560.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

float class_1466ff390::vf50()
{
    float v1, v6, v9;
    struct s_144c8dcc0_33 *v2;
    void *v3;
    uint128_t v4, v5, v7, v8, v10, v11, v12, v13, v15, v16;
    uint32_t v14;
    uint64_t local_40;

    v1 = *(float_u *)(this->f0x8_64 + 80);
    if (v1 >= 0.0f) {
        return v1;
    }
    if ((uint8_t)this->sub_1418ff910() == 0) {
        sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
        v2 = (struct s_144c8dcc0_33 *)local_40;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x8_64;
            if (v3 != NULL) {
                if ((uint8_t)sub_144c8ca80(v3) != 0) {
                    v4 = sub_145100b40(v2);
                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v2,   &v5);
                    v6 = as_f32((uint32_t)v4) - as_f32((uint32_t)v5);
                    v7 = sub_145100b40(((struct class_146707380 *)(this)));
                    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v8);
                    v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)v7) + v6;
                    if (1.1754944e-38f > f32_max_x86(as_f32((uint32_t)(insert128(v8, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
                        v10 = sub_145100b40(((struct class_146707380 *)(this)));
                        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v11);
                        return f32_min_x86(as_f32((uint32_t)v10) - as_f32((uint32_t)v11), 1.0f);
                    }
                }
            }
        }
        v12 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v13);
        v14 = as_u32(as_f32((uint32_t)v12) - as_f32((uint32_t)v13));
    } else {
        v15 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v16);
        v14 = as_u32(f32_max_x86(as_f32((uint32_t)v15) - (as_f32((uint32_t)v16) + as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf55)(this))), 0.0f));
    }
    return as_f32(v14);
}
