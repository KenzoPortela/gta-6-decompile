#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402f0970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"

void sub_1402f0970(struct s_1402f0980_0 *a1)
{
    sub_1402f0980(a1); return;
}

__regs_t sub_1402f0980(struct s_1402f0980_0 *a1)
{
    void *v1;
    float v2, v14, v16;
    uint128_t v3, v15;
    uint64_t v4;
    uint32_t v5, v6, v8, v10, v12;
    uint8_t v7, v9, v11, v13;
    uint8_t local_68[64];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144fb81a0(sub_144ecfea0(a1), local_68, 1);
    v2 = *(float_u *)&local_68[8];
    if (!(v2 > -1.0f)) {
        v3 = 0xbfc90fdb;
    } else if (!(1.0f > v2)) {
        v3 = 0x3fc90fdb;
    } else {
        asinf(v2);
    }
    v4 = VCALL(v1, 81)(v1);
    if ((uint8_t)v4 == 0) {
        return __regs(  v4,   v3);
    }
    v4 = sub_14006e840(VCALL(v1, 21)(v1), local_68, 0x2546b0e4);
    if (*(uint8_t *)local_68 == 0) {
        return __regs(  v4,   v3);
    }
    v5 = *(uint32_u *)&local_68[4];
    if (v5 == -1) {
        return __regs(  v4,   v3);
    }
    class_1462e6510__vf27((struct class_1462e6510 *)v1, v5, local_68);
    v6 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v7 = ~(uint8_t)v6;
    if ((v7 & 7) != 0) {
        return __regs(  ((uint64_t)v6 & 0xffffffffffffff00) | v7,   v3);
    }
    v8 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_68[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v9 = ~(uint8_t)v8;
    if ((v9 & 7) != 0) {
        return __regs(  ((uint64_t)v8 & 0xffffffffffffff00) | v9,   v3);
    }
    v10 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_68[32] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v11 = ~(uint8_t)v10;
    if ((v11 & 7) != 0) {
        return __regs(  ((uint64_t)v10 & 0xffffffffffffff00) | v11,   v3);
    }
    v12 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)&local_68[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v13 = ~(uint8_t)v12;
    v4 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
    if ((v13 & 7) != 0) {
        return __regs(  v4,   v3);
    }
    v14 = *(float_u *)&local_68[24];
    if (!(v14 > -1.0f)) {
        v15 = 0xbfc90fdb;
    } else if (!(1.0f > v14)) {
        v15 = 0x3fc90fdb;
    } else {
        asinf(v14);
        v4 = __clobbered_rax;
    }
    v16 = as_f32((uint32_t)v15) + as_f32((uint32_t)v3);
    return __regs(  v4,   v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16 + 3.1415927f), insert128(v15, as_u32(v16), 0, 32), insert128(v15, as_u32(v16 + 6.2831855f), 0, 32)), insert128(v15, as_u32(v16 + -6.2831855f), 0, 32)));
}
