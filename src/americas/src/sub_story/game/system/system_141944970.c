#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141944970.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

__regs_t sub_141944970(uint32_t a1, float a2)
{
    uint64_t rax;
    uint128_t v1;
    bool v2;
    int32_t v3;
    float v4;

    if (0.0f > a2) {
        v1 = 0x3f800000;
    } else {
        v2 = f32_unordered(a2, 0.0f);
        if (f32_lessgreater(a2, 0.0f) || v2) {
            v3 = (uint32_t)sub_144fd53c0() - a1;
            v4 = f32_fma((float)v3, *(float_u *)&g_147bb9708 * -0.001f, a2);
            rax = (uint32_t)v3;
            v1 = ~(uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32);
        } else {
            v1 = 0;
        }
    }
    return __regs(  rax,   v1);
}
