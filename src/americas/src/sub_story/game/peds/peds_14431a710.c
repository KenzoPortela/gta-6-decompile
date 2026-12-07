#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14431a710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t sub_14431a710(struct s_14431a710_0 *a1)
{
    return sub_14431a730(sub_144db7a60(a1->f0x10_64));
}

int8_t sub_14431a730(struct s_14431a730_0 *a1)
{
    struct s_14431a730_32 *v1;
    uint128_t v2, v3, v4, v7, v8, v9, v12, v15, v17;
    float v5, v10, v13, v14, v16;
    uint64_t v6, v11;
    uint8_t local_b8[36];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14431a730_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 4) != 0) {
        v2 = v1->f0xcb0_32;
    } else {
        if (*(uint64_u *)(sub_142da4c20(v1, 1) + 96) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144fde3f0((void *)v1 + 3376) == 0) {
            return 0;
        }
        sub_142daf0e0(v1, local_b8);
        v3 = *(uint32_u *)local_b8;
        v4 = *(uint32_u *)&local_b8[32];
        v5 = *(float_u *)&local_b8[24];
        v6 = *(uint64_u *)atan2f;
        v7 = ((fn_t)v6)(*(uint128_u *)&local_b8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_b8[20]);
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f), ((fn_t)v6)(v4, v3), v7);
    }
    sub_14520bd90(local_b8);
    v8 = *(uint32_u *)local_b8;
    v9 = *(uint32_u *)&local_b8[32];
    v10 = *(float_u *)&local_b8[24];
    v11 = *(uint64_u *)atan2f;
    v12 = ((fn_t)v11)(local_b8, *(uint32_u *)&local_b8[20]);
    v13 = as_f32((uint32_t)v2) - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f), ((fn_t)v11)(v9, v8), v12));
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = insert128(v15, as_u32(v16), 0, 32);
    if (!(-3.1415927f >= v16)) {
        if (0.01f >= as_f32((uint32_t)(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return 0;
        }
    }
    sub_14422cd30(v2, 1.0f, 5, 0, 0);
    return 1;
}
