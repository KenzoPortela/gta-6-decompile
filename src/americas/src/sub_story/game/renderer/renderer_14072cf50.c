#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cf50.h"

__regs_t sub_14072cf50(struct s_14072cf50_0 *a1)
{
    uint64_t rax;
    float v1, v6;
    uint16_t v2;
    uint128_t v3;
    void *v4;
    uint64_t v5;

    v1 = a1->f0x118_f32;
    if (!(0.0f >= v1)) {
        return __regs(  rax,   (uint128_t)as_u32(v1));
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        rax = v2;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        rax = (uint32_t)v2 << 4;
        v5 = 0;
        v3 = 0;
        do {
            v6 = *(float_u *)(v4 + v5 + 12);
            v5 = v5 + 16;
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), insert128(0x3f800000, as_u32(1.0f / v6 + as_f32((uint32_t)v3)), 0, 32), v3);
        } while (rax != v5);
    }
    return __regs(  rax,   v3);
}
