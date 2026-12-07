#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142adc2d0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"

void class_146324a90::vf7(uint64_t a2, void *a3, struct s_1400044d0_16 *a4)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v4;
    uint128_t v5, v6;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = this->f0x28_32;
            v6 = *(uint128_t *)a3;
            v7 = ((char *)(v2)) + v4;
            *(uint128_t *)v7 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v7, 4, 5, 2, 3), v6), *(uint128_u *)a4, v6);
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    this->f0x2c_f32 = f32_max_x86(a4->f0x8_f32 * this->f0x2c_f32, 0.1f);
    sub_141c3aed0(this); return;
}
