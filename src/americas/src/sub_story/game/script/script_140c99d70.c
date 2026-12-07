#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c99d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/renderer/renderer_1428e8500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140c99d70(struct s_140c99d70_0 *a1, struct s_140c99d70_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x1b8_32;
    v2 = sub_140006170(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_147b943c8 + 377));
    v4 = (v1 - 2) & 0xfffffffd;
    if ((uint8_t)v3 == 0 && v4 == 0) {
        sub_1408738e0(a1, a2->f0x40_64);
    }
    v2 = sub_140c99de0(a2);
    a1->f0x278_8 = 0;
    return v2;
}

uint64_t sub_140c99de0(struct s_140c99de0_0 *a1)
{
    struct s_140c99de0_33 *v1;
    v256_t v2, v3, v4, v19;
    uint128_t v5, v14, v21;
    uint64_t v6, v8, v10, v15, v18;
    uint32_t v7;
    uint8_t v9;
    float v11, v12, v13, v16;
    struct s_140c99de0_37 *v17;
    struct s_140c9a010_0 *v20;
    uint8_t local_d0[178];

    *(uint32_u *)&local_d0[96] = 0;
    v1 = *(ptr_u *)&g_14a958670;
    *(uint64_u *)&local_d0[100] = 0x400c0000420c0000;
    v2 = zext256_64(a1->f0x10_64);
    v3 = zext256_64(v1->f0x28_64);
    v4 = v_shuffle64x4(v3, v3, 0, 0, 0, 0);
    *(v256_u *)local_d0 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v2, v2, 0, 0, 0, 0), *(v256_u *)a1, 8, 9, 10, 11, 4, 5, 14, 15), v4, 0, 1, 2, 3, 4, 5, 14, 15);
    v5 = insert128(trunc128_256(v4), a1->f0x18_64, 64, 64);
    *(uint128_u *)&local_d0[48] = *(uint128_u *)((void *)a1 + 40);
    *(uint128_u *)&local_d0[32] = v5;
    *(uint64_u *)&local_d0[72] = a1->f0x38_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) == 0) {
            v8 = 88;
        } else {
            v8 = 92;
        }
    }
    v10 = (int64_t)*(int32_u *)(g_14a210cb8 + v8) * 1840;
    v11 = *(float_u *)(g_14a94c280 + v10);
    v12 = *(float_u *)(g_14a94c284 + v10);
    v13 = v12 - v11;
    if (*(uint8_t *)(g_14a94c2c4 + v10) != 1) {
        v14 = *(uint128_t *)(g_14a94c100 + v10);
        v15 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v14, v14, 1, 2, 6, 7), v_shuffle32x4(v14, v14, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    } else {
        v16 = v12 / v13;
        v15 = *(uint64_u *)(g_14a94c2a0 + v10);
        v11 = v16 * as_f32(as_u32(v11) ^ 0x80000000);
        v13 = as_f32(as_u32(v16) ^ 0x80000000);
    }
    *(uint64_u *)&local_d0[80] = v15;
    *(float_u *)&local_d0[88] = v11;
    *(float_u *)&local_d0[92] = v13;
    v17 = (struct s_140c99de0_37 *)a1->f0x40_64;
    v18 = ((void * (*)(FD_ANYARGS))sub_1401ec990)(v17, 176);
    v19 = *(v256_u *)v18;
    v20 = *(ptr_u *)&g_147b943c8;
    *(v256_u *)&local_d0[112] = *(v256_u *)(v18 + 16);
    *(v256_u *)&local_d0[96] = v19;
    v21 = *(uint128_u *)((void *)v17 + 156);
    *(uint128_u *)&local_d0[144] = *(uint128_u *)((void *)v17 + 144);
    *(uint128_u *)&local_d0[156] = v21;
    *(uint32_u *)&local_d0[172] = v17->f0x150_32;
    *(uint8_t *)&local_d0[176] = v17->f0x164_8;
    *(uint8_t *)&local_d0[177] = v17->f0x165_8;
    *(uint64_u *)&local_d0[64] = a1->f0x20_64;
    return sub_140c9a010(v20, local_d0);
}

uint64_t sub_140c9a010(struct s_140c9a010_0 *a1, struct s_1428e8500_2 *a2)
{
    uint64_t v1;
    struct s_140004430_0 *v2;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x178_8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1428e8500(a1, v2, a2);
    sub_1428e8870(a1, v2, a2);
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x13a_8) != 0) {
        return sub_1428e8940(a1, v2, a2);
    }
    v1 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x139_8);
    if ((uint8_t)v1 != 0) {
        sub_1428e89b0(v2);
        return sub_1428e8a50(a1, v2, a2);
    }
    return v1;
}
