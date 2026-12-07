#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145744730.h"

void sub_145744730(struct s_145744730_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4;
    float v5, v6;
    uint8_t v7;

    v1 = a8;
    v2 = a9;
    v3 = a10;
    v4 = a5;
    v5 = as_f32(a6);
    v6 = as_f32(a7);
    a1->f0x0_32 = as_u32(a4);
    a1->f0x4_32 = v4;
    a1->f0x8_f32 = v5;
    a1->f0xc_f32 = v6;
    a1->f0x20_32 = as_u32(a2);
    a1->f0x24_32 = as_u32(a3);
    a1->f0x14_32 = v1;
    a1->f0x18_32 = v2;
    a1->f0x10_32 = v3;
    a1->f0x1c_32 = 0;
    a1->f0x28_64 = 0;
    if (__builtin_expect(!!(1.1920929e-7f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)), 0)) {
        v7 = 1.1920929e-7f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6);
    } else {
        v7 = 0;
    }
    a1->f0x31_8 = v7;
    a1->f0x30_8 = 1;
    a1->f0x32_8 = 0;
    return;
}
