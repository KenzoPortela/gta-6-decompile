#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a03450.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/peds/peds_141a03550.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"

float sub_141a03450(struct class_146523ca0 *a1)
{
    struct s_141a03450_33 *v1;
    uint32_t v2;
    uint128_t v3, v5, v7, v9;
    float v4, v6, v8;
    uint128_t local_78;
    uint8_t local_68[8];

    v1 = (struct s_141a03450_33 *)sub_145033e90(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
    v2 = v1->f0x10_32;
    local_78 = *(uint128_t *)v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v2, 1,   &v3);
    sub_141a03550(a1, local_68);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)sub_144f7b090(*(uint32_u *)local_68, *(uint32_u *)&local_68[4]));
    v5 = insert128(v3, as_u32(v4), 0, 32);
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v4, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v4), v5, v9), v9));
}
