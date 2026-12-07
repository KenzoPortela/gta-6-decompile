#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce3250.h"
#include "americas/src/sub_story/game/network/network_1441f8da0.h"
#include "americas/src/sub_story/game/network/network_1441f8dd0.h"
#include "americas/src/sub_story/game/weapons/weapons_14420eea0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1452a1570.h"

void sub_143ce3250(uint8_t a1, uint128_t a2, uint128_t a3)
{
    uint8_t v1;

    if (a1 == 0) {
        sub_1441f8dd0(2);
        *(uint64_u *)(sub_145073c10() + 2604) = 0x40490fdb40c90fdb;
        return;
    }
    sub_1441f8da0(2);
    v1 = 6.2831845f > as_f32((uint32_t)a2);
    if (6.2831845f > as_f32((uint32_t)a2)) {
        a2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 3.1415927f), a2, insert128(a2, as_u32(as_f32((uint32_t)a2) + 6.2831855f), 0, 32)), insert128(a2, as_u32(as_f32((uint32_t)a2) + -6.2831855f), 0, 32));
    }
    if (3.1415918f > as_f32((uint32_t)a3)) {
        a3 = sub_1452a1570(a3);
        v1 = 1;
    }
    sub_14420eea0(sub_145073c10(), a2, a3, v1); return;
}
