#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15130.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/network/network_145ed61f0.h"

int8_t class_1463c6ea0::vf19(uint128_t a2)
{
    sub_140c2f050(this);
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return 1;
}

void sub_140c2f050(struct class_1463c6ea0 *a1)
{
    struct s_140c2f050_32 *v1;
    struct s_140c2f050_33 *v2;
    uint128_t v3, v7, v13;
    float v4, v5, v6, v8, v9, v10;
    bool v11;
    void *v12;
    uint8_t local_98[12];
    uint128_t local_88;
    uint8_t local_78[25];

    v1 = (struct s_140c2f050_32 *)a1->f0x10_64;
    v2 = (struct s_140c2f050_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 0x2940);
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[16] = 0x3f00000000000000;
    *(uint8_t *)&local_78[24] = 2;
    local_88 = v3;
    sub_1452444e0(local_78, &local_88);
    sub_1452448d0(((struct s_140030e40_0 *)(local_78)), local_98);
    v4 = a1->f0x8d4_f32;
    v5 = *(float_u *)&local_98[8] - v4;
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32))) + v4;
    a1->f0x8d4_f32 = v9;
    *(uint32_u *)local_78 = 0x3f800000;
    *(float_u *)&local_98[8] = v9;
    sub_1407a2220(((struct s_14067ec80_0 *)(a1)), local_78);
    v10 = *(float_u *)local_78;
    v11 = f32_unordered(v10, 1.0f);
    if (__builtin_expect(!!(f32_lessgreater(v10, 1.0f) || v11), 0)) {
        sub_1407a1f20(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), 0xad2b14ce, v10, 0);
    }
    v12 = ((char *)((void *)a1)) + 1264;
    sub_1407a1de0(((struct s_1403de2c0_0 *)(v12)), 0x1026ff75, local_98);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v12)), 0xc822bf3b, v2->f0x29c0_32, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v12)), 0xeb5a6ad6, v2->f0x29c4_32, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v12)), 0x8ed4df1d, v2->f0x2a14_32, 0);
    ((void (*)(FD_ANYARGS))sub_140c2f270)(v1->f0x9c_32,   &v13);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v12)), 0x1e2277f5, v13, 0);
    sub_1407a1f20(((struct s_1403de2c0_0 *)(v12)), 0x95e21490, sub_14042fa90((uint16_t)v2->f0x174_32, v2->f0x1334_32), 0);
    ((void (*)(FD_ANYARGS))sub_140c2f290)(((char *)((void *)v2)) + 960, v1, v12, 0); return;
}

void sub_140c2f270(uint32_t a1)
{
    sub_144d9f7c0(a1);
    return;
}

void sub_140c2f290(struct s_140c2f290_0 *a1, struct s_14504fc60_0 *a2, struct s_1407a1f20_0 *a3)
{
    uint16_t v1;
    uint128_t v2;
    float v3;
    uint32_t local_3c;

    v1 = a1->f0x42_16;
    if (__builtin_expect(!!((uint8_t)sub_140c15130(v1) != 0), 0)) {
        local_3c = 0x3f800000;
        sub_140214c50(v1, a2, &local_3c);
        ((float (*)(FD_ANYARGS))sub_145ed62c0)(a1->f0x10_32,   &v2);
        v3 = as_f32((uint32_t)v2) * as_f32(local_3c);
        sub_1407a1f20(a3, 0xad2b14ce, v3, 0);
        sub_1407a1f20(a3, 0x7e68c088, v3, 0);
    }
    return;
}
