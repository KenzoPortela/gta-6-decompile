#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ae1920.h"
#include "americas/src/sub_story/game/system/system_143ae1910.h"

float class_146529050::vf1(uint64_t a2)
{
    uint128_t xmm0;
    float v1, v2;

    if (__builtin_expect(!!((uint8_t)(a2 + 1) > 1), 0)) {
        v1 = this->f0xc_f32;
        v2 = (float)(int32_t)(uint32_t)(uint8_t)a2 * 0.5f;
        return as_f64(v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v2 < v1), 0, 32), (uint128_t)as_u32(v1), (uint128_t)as_u32(f32_min_x86(this->f0x10_f32, v2))));
    }
    return as_f32(this->f0x8_32);
}
