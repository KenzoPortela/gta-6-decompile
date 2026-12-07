#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144d9d800.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_144d9d800(void *a1, struct s_144d9d800_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = (uint128_t)a2->f0x0_64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v2 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 7, 7)) + as_f32((uint32_t)v1) + as_f32(a2->f0x8_32 & 0x7fffffff));
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = rcpps(v3);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), *(uint128_u *)a2);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) >= 0.0f)), 0)) {
        v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v5, v5, 1, 0, 6, 7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v5 = v_select32x4(v_fcmp_ole32x4(0, v5), v6, v6 ^ u128(0x8000000080000000, 0x8000000080000000));
    }
    *(uint64_u *)a1 = v_fmuladd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}
