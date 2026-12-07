#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1458383a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/script/script_1419714b0.h"

int8_t sub_1458383a0(struct s_1458383a0_0 *a1)
{
    uint128_t v1, v2, v3, v4;

    if (__builtin_expect(!!(!(0.001f > as_f32(a1->f0x10_32 & 0x7fffffff)) || !(0.001f > as_f32(a1->f0x14_32 & 0x7fffffff)) || !(0.001f > as_f32(a1->f0x18_32 & 0x7fffffff)) || !(0.001f > as_f32(a1->f0x1c_32 & 0x7fffffff)) || !(0.001f > as_f32(a1->f0x20_32 & 0x7fffffff))), 1)) {
        return 0;
    }
    if (0.001f > as_f32((uint32_t)((uint128_t)a1->f0x24_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        v2 = *(uint128_t *)&g_149fee560;
        v1 = *(uint128_t *)a1;
        v3 = v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v2);
        v4 = v_eq32x4(v3, v3);
        if ((~(v3 & v_fcmp_ole32x4(v2, v_fadd32x4(v1, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & v4) != 0) {
            if ((~(v_fcmp_ole32x4(v_fsub32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v1), v2) & v_fcmp_ole32x4(v2, v_fsub32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v1))) & v4) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
