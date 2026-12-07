#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d752e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1405731a0.h"

void class_14653f680::vf6(uint64_t a2, uint128_t a3)
{
    float v1, v2, v3, v4;

    if (!f32_lessgreater(as_f32((uint32_t)a3), 0.0f) && !f32_unordered(as_f32((uint32_t)a3), 0.0f)) {
        return;
    }
    v1 = this->f0x20_f32;
    v2 = f32_fma(as_f32((uint32_t)a3), this->f0x18_f32, v1);
    v3 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32)));
    if (v1 != v3) {
        this->f0x20_f32 = v3;
        v4 = this->f0x14_f32;
        if (v4 > 0.0f) {
            this->f0x24_32 = (uint32_t)f32_to_i64_trunc(v4 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        }
        this->f0x1d_8 = 1;
    }
    return;
}
