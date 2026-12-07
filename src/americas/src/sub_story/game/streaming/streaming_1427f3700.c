#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f3700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"

__regs_t sub_1427f3700(struct s_1427f3700_0 *a1, uint64_t a2, struct s_1427f3700_2 *a3)
{
    uint128_t xmm1;
    uint64_t rax;
    struct s_1427f3700_33 *v1;
    uint64_t v2;
    bool v3;
    float v4, v7;
    uint128_t v5, v6;

    if (a1 != NULL) {
        v1 = *(ptr_u *)(a1->f0x28_64 + 40);
        v2 = sub_140c916d0(a3->f0x9c_32);
        v3 = (uint8_t)v2 != 0;
        v4 = *(float_u *)(*(uint32_u *)(v1->f0x10_64 + 48) != 3 ? (v3 ? (uint64_t)&g_14909956c : (uint64_t)&g_149099564) : (v3 ? (uint64_t)&g_149099570 : (uint64_t)&g_149099568));
        ((float (*)(FD_ANYARGS))sub_140c91940)(a1, 0.0, (uint8_t)v2, a3, 1,   &rax,   &v5);
        v6 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 1e-6f), 0, 32), 0x358637bd, (uint128_t)as_u32(f32_min_x86(v4, as_f32((uint32_t)v5))));
        v7 = as_f32((uint32_t)v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(as_f32((uint32_t)xmm1) < 1e-6f), 0, 32), 0x358637bd, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)xmm1))), 0, 32)));
        if (*(uint8_t *)&g_149e42252 == 0) {
            v7 = v7 * v7;
        }
        xmm1 = insert128(0x358637bd, as_u32(f32_max_x86(1e-6f, as_f32((uint32_t)v6) * (v7 - 1.0f) / v4 + 1.0f)), 0, 32);
    }
    return __regs(  rax,   xmm1);
}
