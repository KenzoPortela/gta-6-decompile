#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443bea40.h"
#include "americas/src/sub_story/game/system/system_1443be9d0.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"

__regs_t sub_1443bea40(struct s_1443bea40_0 *a1, uint128_t a2)
{
    uint64_t rax;
    float v1, v3, v4, v6;
    uint128_t v2, v5;

    v1 = a1->f0xc_f32;
    if (!(v1 >= 0.0f)) {
        v2 = a2;
    } else {
        v2 = ((float (*)(FD_ANYARGS))sub_1446ae080)(a2, v1,   &rax);
    }
    v3 = a1->f0x0_f32;
    if (v3 > 1e-6f) {
        if (a1->f0x28_8 != 1) {
            v4 = a1->f0x4_f32;
            ((float (*)(FD_ANYARGS))sub_1446ae080)(insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2) - v4, 0.0f)), 0, 32), a2,   &rax,   &v5);
            v2 = (uint128_t)as_u32(f32_max_x86(v4 + as_f32((uint32_t)v5) - v3, 0.0f));
        } else {
            ((float (*)(FD_ANYARGS))sub_1446ae080)(insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2) - v3, 0.0f)), 0, 32), a2,   &rax,   &v2);
        }
    }
    v6 = a1->f0x8_f32;
    return __regs(  rax,   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < as_f32((uint32_t)a2)), insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), v6)), 0, 32), v2), v2));
}
