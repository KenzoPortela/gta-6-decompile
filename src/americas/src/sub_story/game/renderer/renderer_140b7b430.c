#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b430.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"

int8_t sub_140b7b430(struct s_140b7b430_0 *a1, struct class_1461bf888 *a2)
{
    uint8_t v1;
    float v2;

    v1 = (a1->f0x2a0_32 != -1) & a1->f0x102_8;
    if (v1 == 1) {
        v2 = a1->f0x270_f32 - a1->f0x290_f32;
        *(float_u *)a2 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2);
    }
    return v1;
}
