#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void *sub_14554ee30(struct s_14554ee30_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;
    float v3;

    v1 = a1->f0x18_8;
    if ((v1 & 1) != 0) {
        v2 = 0;
        return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
    }
    if ((a2 & 0x40000) != 0) {
        v2 = 0;
        return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
    }
    if ((v1 & 2) != 0 && (v1 & 4) == 0) {
        if ((a2 & 0x400000) == 0) {
            v2 = 1;
            return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
        }
    }
    v3 = a1->f0x8_f32;
    v2 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v3), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32), 0x3c23d70a));
    return (void *)((v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1));
}
