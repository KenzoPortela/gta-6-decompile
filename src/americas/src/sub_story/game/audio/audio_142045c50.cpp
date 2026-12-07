#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142045c50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

uint64_t class_1464f9f50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142045c50_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4;

    v1 = (struct s_142045c50_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x58_f32;
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) + -1.0f) & as_u128(atan2f((uint128_t)v1->f0x48_32 ^ u128(0x8000000080000000, 0x8000000080000000), v1->f0x68_32));
        v2 = (uint32_t)(v_fcmp_ole32x4(v4, (uint128_t)this->f0x18_32) & v_fcmp_ole32x4((uint128_t)this->f0x14_32, v4));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
