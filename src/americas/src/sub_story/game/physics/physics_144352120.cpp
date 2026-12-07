#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144352120.h"
#include "americas/src/sub_story/game/physics/physics_1400546c0.h"
#include "americas/src/sub_story/game/script/script_140898b40.h"

void *class_1465e5a50::vf3()
{
    void *v1;
    float v2, v5;
    uint128_t v3, v4;
    uint128_t local_18;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v3 = *(uint128_t *)(((char *)(v1)) + 16);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_18 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        v2 = as_f32((uint32_t)sub_140899340(this->f0x8_32, ((struct s_140005a50_0 *)(&local_18))));
    }
    v5 = this->f0x20_f32 - v2;
    this->f0x28_f32 = this->f0x28_f32 - v2;
    this->f0x20_f32 = v5;
    return v1;
}
