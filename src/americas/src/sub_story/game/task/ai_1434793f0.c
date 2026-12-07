#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434793f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"

__regs_t sub_1434793f0(struct class_14640ee90 *a1)
{
    uint64_t v1;
    uint128_t v2, v5, v6, v9;
    struct s_1434793f0_33 *v3;
    uint32_t v4;
    float v7, v8, v10;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1434793f0_33 *)sub_144ecfea0(v1);
        v4 = v3->f0x10_32;
        local_58 = *(uint128_t *)v3;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v4, 1,   &v5);
        sub_14188b9f0(a1, &local_48);
        v6 = v_fsub32x4(local_48, *(uint128_u *)((void *)a1 + 1152));
        v7 = as_f32((uint32_t)as_u128(atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3)))) - as_f32((uint32_t)v5);
        v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        fmodf(v8 + v7, 6.2831855f);
        v10 = as_f32((uint32_t)v9) - v8;
        v1 = __clobbered_rax;
        v2 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    }
    return __regs(  v1,   v2);
}
