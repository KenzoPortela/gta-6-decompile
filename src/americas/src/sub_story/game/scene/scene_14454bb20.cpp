#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454bb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/streaming/streaming_14240dfa0.h"
#include "americas/src/sub_story/game/scene/scene_14454b7e0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_14526a630.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void class_14662b290::vf2()
{
    sub_14454bc20(this, 0, 0, 0);
    sub_14454bc20(this, 1, 1, 0);
    sub_14454bc20(this, 2, 1, 1);
    sub_14454bc20(this, 3, 2, 0);
    sub_14454bc20(this, 4, 2, 1);
    sub_14454bc20(this, 5, 2, 2);
    sub_14454bc20(this, 6, 2, 3); return;
}

void *class_14662b290__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3bc6a2bd;
    return a2;
}

uint64_t class_14662b290__vf8(void)
{
    return 0xdf3cba49;
}

uint64_t class_14662b290::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14240dfa0(((void *)(v1)), (uint32_t)a2, local_4);
    }
    return v2;
}

void sub_14454bc20(struct class_14662b290 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v23, *v25, *v30;
    struct s_14454bc20_33 *v3;
    uint32_t v4, v7, v33;
    struct s_14454bc20_34 *v5;
    struct s_14454bc20_35 *v6;
    struct s_14454bc20_36 *v8;
    int16_t v9;
    struct s_14454bc20_38 *v10;
    float v11, v12, v16, v18, v19, v26, v27;
    uint128_t v13, v14, v17, v20, v28, v31, v34;
    struct s_14454bc20_32 *v15;
    struct s_14454bc20_41 *v21;
    struct s_14454bc20_42 *v22;
    struct s_14454bc20_43 *v24;
    struct s_14454bc20_44 *v29;
    uint64_t v32;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[336];
    uint8_t local_ae[29];

    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 56;
    v2 = ((char *)(v1)) + 104;
    v3 = (struct s_14454bc20_33 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (a3 != 2) {
        v4 = 0;
        *(uint32_u *)(((char *)(v1)) + 144) = v4;
        return;
    }
    v5 = (struct s_14454bc20_34 *)sub_14515d910(v3->f0x9c_32);
    if (v5 == NULL) {
        v4 = 0;
        *(uint32_u *)(((char *)(v1)) + 144) = v4;
        return;
    }
    if (v5->f0x94_32 <= a4) {
        v4 = 0;
        *(uint32_u *)(((char *)(v1)) + 144) = v4;
        return;
    }
    v6 = ((struct s_14454bc20_35 *)(*(ptr_u *)(v5->f0x98_64 + ((uint64_t)a4 << 3))));
    if (v6 == NULL) {
        v4 = 0;
        *(uint32_u *)(((char *)(v1)) + 144) = v4;
        return;
    }
    v7 = v6->f0x11a0_32;
    if (v7 << 16 == -65536) {
        v4 = 0;
        *(uint32_u *)(((char *)(v1)) + 144) = v4;
        return;
    }
    v8 = (struct s_14454bc20_36 *)v3->f0x20_64;
    if (v8 == NULL) {
        v4 = 0;
        *(uint32_u *)(((char *)(v1)) + 144) = v4;
        return;
    }
    v9 = *(uint16_u *)(*(uint64_u *)v8->f0xf8_64 + ((int64_t)(int16_t)v7 << 1));
    if (v9 < 0) {
        v4 = 0;
        *(uint32_u *)(((char *)(v1)) + 144) = v4;
        return;
    }
    v10 = ((struct s_1401a30f0_1 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_144ec05b0(&local_448, ((struct class_1462e6510 *)(*(uint64_u *)(a1->f0x40_64 + 176))), (uint32_t)v9);
    v11 = v10->f0x1c_f32;
    v12 = v10->f0x20_f32;
    v13 = sub_14454c000(((struct s_140052c00_37 *)(v2)), *(uint32_u *)(v6->f0x1180_64 + 96));
    if (*(int8_t *)(((char *)(sub_144db7a10(v3->f0x9c_32))) + 545) < 0) {
        v14 = 0;
    } else {
        v14 = insert128(v13, as_u32((as_f32((uint32_t)v13) - *(float_u *)(((char *)(v1)) + 144)) * *(float_u *)&g_14abbef54), 0, 32);
    }
    v15 = (struct s_14454bc20_32 *)a1->f0x40_64;
    v16 = v12 - v11;
    v17 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    v18 = f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v14));
    v19 = (v18 - v11) / v16;
    v20 = insert128(v17, as_u32(v19), 0, 32);
    v21 = (struct s_14454bc20_41 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v15, 44)(v15, v16))), 0x975ac445);
    if (v21 != NULL) {
        v22 = (struct s_14454bc20_42 *)v21->f0x3840_64;
        if (v22 != NULL) {
            v20 = insert128(v17, as_u32(v19 * (v22->f0x20c_f32 + 1.0f)), 0, 32);
        }
    }
    v23 = ((char *)(v1)) + 136;
    v24 = (struct s_14454bc20_43 *)sub_144da31b0(((struct s_140837590_37 *)(v23)));
    if (v24 != NULL) {
        v25 = (void *)(v24->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_438 = local_448;
        sub_145020110(((struct s_14501fd90_1 *)(v25)), &local_438, 1);
    }
    if (!(v18 > v11)) {
        v4 = v13;
        *(uint32_u *)(((char *)(v1)) + 144) = v4;
        return;
    }
    v26 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2e320)), ~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v20))), 0, 32)));
    v27 = as_f32((as_u32(v26) & 0x7fffff) | 0x3f800000);
    v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v27, f32_fma(v27, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v26) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v29 = (struct s_14454bc20_44 *)sub_144da31b0(((struct s_140837590_37 *)(v23)));
    if (v29 != NULL) {
        v30 = (void *)(v29->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0));
        ((void (*)(FD_ANYARGS))sub_14526a630)(v30,   &v31);
        sub_144e63040(v30, insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), as_f32((uint32_t)v31))), 0, 32));
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v23))) == 0) {
        v32 = *(uint64_u *)(((char *)((void *)v10)) + ((uint64_t)(as_f32((uint32_t)v14) > 0.0f) << 3) + 12);
        v33 = (uint32_t)sub_144e66270((uint32_t)v32);
        if (v33 == 0xe38fcf16 || v33 == 0) {
            v4 = v13;
        } else {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
            v34 = local_448;
            *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] | 2;
            *(uint8_t *)&local_ae[22] = 0;
            *(uint128_t *)local_428 = v34;
            *(uint32_u *)&local_428[332] = v28;
            sub_140f29340(((struct s_140f29340_0 *)(local_428)), 0xdaccc972, ((struct s_1400016d0_33 *)(sub_144dd26c0(((struct class_1465fb480 *)(a1->f0x40_64))))), 1, 0x3f800000);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v32, ((struct s_140094bc0_1 *)(v23)), local_428, 1);
            *(uint32_u *)(((char *)(v1)) + 148) = v14;
            *(uint32_u *)(((char *)(v1)) + 156) = *(uint32_u *)&g_14abbef40;
            sub_144de1380(local_ae);
            v4 = v13;
        }
    } else {
        v4 = v13;
    }
    *(uint32_u *)(((char *)(v1)) + 144) = v4;
    return;
}

float sub_14454c000(struct s_14454c000_0 *a1, float a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5;

    v1 = a1->f0x30_32;
    *(float_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2)) = a2;
    a1->f0x30_32 = (uint32_t)(v1 + 1) & 7;
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 16);
    v3 = *(uint128_u *)a1;
    v4 = v_fadd32x4(v_shuffle32x4(v2, v3, 0, 2, 4, 6), v_shuffle32x4(v2, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) * 0.125f;
}
