#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103650.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_146644540::vf4()
{
    struct s_142103650_33 *v1;
    uint64_t v2;
    uint128_t v3, v5;
    float v4;

    v1 = ((struct s_142103650_33 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = atan2f((uint128_t)v1->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x48_32);
        v4 = v1->f0x38_f32;
        v5 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) + -1.0f) & v3;
        v2 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v5) & v_fcmp_ole32x4(v5, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
