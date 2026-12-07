#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1451d15d0(struct s_1451d15d0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    float v3, v4;

    v1 = a6;
    v2 = a5;
    a1->f0x714_8 = 1;
    a1->f0x6d0_32 = as_u32(a4);
    a1->f0x6d4_32 = v2;
    if (__builtin_expect(!!(a3 != 0.0f), 1)) {
        v3 = a3;
    } else {
        v3 = f32_round_trunc(f32_fma(a1->f0x200_f32, 2.0f, 0.5f)) / f32_round_trunc(f32_fma(-2.0f, a1->f0x214_f32, 0.5f));
    }
    a1->f0x6dc_f32 = v3;
    a1->f0x6d8_f32 = a2;
    if (v1 == 0) {
        a1->f0x6e0_32 = as_u32(a4);
        a1->f0x6e4_32 = v2;
        a1->f0x6ec_f32 = v3;
        a1->f0x6e8_f32 = a2;
    }
    v4 = as_f32((uint32_t)as_u128(tanf(a2 * 0.008726646f)));
    a1->f0x6f4_f32 = v4;
    a1->f0x6f0_f32 = v3 * v4;
    return sub_144fa2370(a1);
}
