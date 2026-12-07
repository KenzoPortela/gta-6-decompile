#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c8b0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_14361a9b0.h"

uint128_t class_14647aaa0::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    float v1;
    uint128_t v2;

    v1 = as_f32(a5);
    v2 = this->vt->vf9__purecall(this, a2, a3, a4, v1, a6);
    if (v1 > as_f32((uint32_t)v2)) {
        v2 = insert128(v2, as_u32(f32_fma(as_f32((uint32_t)sub_14361a9b0(this->f0xc8_32, this->f0xcc_32)), as_f32((uint32_t)v2) - v1, v1)), 0, 32);
    }
    return v2;
}
