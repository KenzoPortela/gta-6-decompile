#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18490.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

uint64_t sub_141d18490(struct s_141d18490_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    float v3;

    v1 = a1->f0x18_8;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!((a2 & 0x40000) != 0), 0)) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (__builtin_expect(!!((v1 & 2) != 0 && (v1 & 4) == 0 && (a2 & 0x400000) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x8_f32;
        v2 = (uint32_t)(v_fcmp_uge32x4((uint128_t)as_u32(v3), 0) & v_fcmp_olt32x4(0x3f7d70a4, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32)));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
