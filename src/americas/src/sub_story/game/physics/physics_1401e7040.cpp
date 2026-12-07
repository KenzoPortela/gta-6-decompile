#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e7040.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"

int8_t class_1466425a0::vf4()
{
    void *v1;
    uint64_t v2;
    float v3, v5, v6, v7, v8;
    uint128_t v4;
    uint8_t v9;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)sub_1450a0aa0();
    v2 = sub_1450a0ab0(v1, this->f0x10_32, &local_28, &local_18);
    if ((uint8_t)v2 != 0) {
        v3 = this->f0x30_f32;
        v4 = v_fsub32x4(local_18, local_28);
        if (v3 > 0.0f) {
            if (!(v3 > as_f32((uint32_t)v4)) || !(as_f32((uint32_t)v4) > this->f0x20_f32)) {
                return 0;
            }
            v2 = 0;
        }
        v5 = this->f0x34_f32;
        if (v5 > 0.0f) {
            v6 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
            if (!(v5 > v6)) {
                return 0;
            }
            if (!(v6 > this->f0x24_f32)) {
                return 0;
            }
            v2 = 0;
        }
        v7 = this->f0x38_f32;
        if (v7 > 0.0f) {
            v8 = as_f32((uint32_t)v_shuffle64x2(v4, v4, 1, 2));
            if (!(v7 > v8) || !(v8 > this->f0x28_f32)) {
                return 0;
            }
            v2 = 0;
        }
        v9 = 1;
    } else {
        v9 = 0;
    }
    return v9;
}
