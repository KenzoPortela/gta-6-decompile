#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144608650.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_1446085b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_1466447e0::vf4()
{
    struct s_144608650_33 *v1;
    float v2;
    uint128_t v3;
    uint64_t v4;

    if (sub_145073c10() != 0) {
        v1 = ((struct s_1437bd610_0 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
        if (v1 != NULL) {
            v2 = v1->f0x38_f32;
            v3 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2) + -1.0f) & as_u128(atan2f(*(uint128_u *)(((char *)((void *)v1)) + 48) ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x34_32));
            v4 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v3) & v_fcmp_ole32x4(v3, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
