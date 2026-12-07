#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420afc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_1420afc50(struct s_1420afc50_0 *a1, struct s_1400b2cf0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v2;

    v1 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3);
    v2 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(a1->f0x9c_32) + 4304) + 24);
    v3 = sub_1400b2cf0(a1, a2, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7);
    v9 = (uint128_t)as_u32(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)) & as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)v6))), as_f32((uint32_t)v3)));
    *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_olt32x4(0, v6) & v_fmul32x4(v8, v1), v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)a3);
    return;
}
