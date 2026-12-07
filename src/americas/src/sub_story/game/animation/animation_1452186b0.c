#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1452186b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/animation/animation_14036dc10.h"
#include "americas/src/sub_story/game/animation/animation_14036e0b0.h"
#include "americas/src/sub_story/game/camera/camera_140b38590.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145218a50.h"
#include "americas/src/sub_story/game/frontend/frontend_145218ac0.h"
#include "americas/src/sub_story/game/animation/animation_145218b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

uint64_t sub_1452186b0(uint64_t a1, struct s_1452186b0_1 *a2, struct s_1452186b0_2 *a3)
{
    struct s_1452186b0_32 *v1, *v16;
    uint8_t v2, v17, v23;
    uint32_t v3, v7;
    uint128_t v4, v8, v9, v10, v12, v14, v21, v22, v24, v25, v27, v28;
    float v5, v11, v13;
    uint64_t v6, v18;
    struct s_1452186b0_34 *v15;
    uint16_t v19, v20;
    struct s_1452186b0_35 *v26;
    uint32_t local_70;
    uint8_t local_6c[4];

    v1 = (struct s_1452186b0_32 *)a3->f0x40_64;
    v2 = v1->f0x3c_8;
    v3 = v2 != 255 ? (uint32_t)v2 : 0xffffffff;
    ((void (*)(FD_ANYARGS))sub_145219530)(a2, v3,   &v4);
    v5 = f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
    v6 = sub_145218a40(*(uint8_t *)(a3->f0x50_64 + 4));
    sub_145218ac0(local_6c, a2, v3);
    if (__builtin_expect(!!(a3->f0x80_8 == 1), 0)) {
        v7 = v1->f0x34_32;
        if ((((v7 & 0x280000) == 0x80000) | (((uint8_t)v7 & 1) == 0)) == 0) {
            __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v8);
            if (0.0f > as_f32((uint32_t)v8)) {
                v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            if (!(0.005f > as_f32((uint32_t)v8)) && *(uint8_t *)(a3->f0x50_64 + 13) == 1) {
                v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) * 20.0f), 0, 32);
                sub_145218a50(a2, v3, as_u32(as_f32((uint32_t)v8) * -34.906586f));
                ((uint64_t (*)(FD_ANYARGS))sub_145218b70)(a2, v3, v9,   &v10);
                goto L_b7;
            }
        }
    } else {
        local_70 = 0;
        if (__builtin_expect(!!((uint8_t)sub_145218c40(a3, &local_70, 0) != 0), 0)) {
            v11 = as_f32(local_70);
            if (!(v5 > 0.005f)) {
                __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v12);
                v13 = as_f32((uint32_t)v12) - v11;
                if (0.005f >= f32_max_x86(as_f32((uint32_t)(insert128(v12, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v13)) goto L_b4;
            }
            v14 = sub_14036dc10(a3, v11);
            sub_140b38ca0(a2, v3, v14, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f, 1);
            goto L_b6;
        }
    L_b4:
        v15 = (struct s_1452186b0_34 *)sub_145218f00(a3->f0x8_64, *(uint8_t *)(a3->f0x40_64 + 60));
        if (v15 != NULL) {
            v15->f0x1ac_8 = 0;
        }
    }
L_b6:
    sub_145218a50(a2, v3, 0xbfdf66f3);
    ((uint64_t (*)(FD_ANYARGS))sub_145218b70)(a2, v3, 1.0f,   &v10);
    if (__builtin_expect(!!((uint8_t)v6 == 0), 1)) {
        return sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f);
    }
L_b7:
    v16 = (struct s_1452186b0_32 *)a3->f0x40_64;
    v17 = a3->f0x80_8;
    if ((uint8_t)sub_145218b30(insert128(v10, v16->f0xf0_16, 0, 16), v17) != 0) {
        v18 = sub_14036e0b0(v16, v17);
    } else {
        v18 = 0;
    }
    v19 = v1->f0xe6_16;
    v20 = v1->f0xea_16;
    __unknown("unlifted vcvtph2ps",   v20,   &v21);
    __unknown("unlifted vcvtph2ps",   v19,   &v22);
    if (((as_f32((uint32_t)v22) >= 0.0f) & (0.0f >= as_f32((uint32_t)v21))) != 0) {
        v23 = 0;
    } else {
        __unknown("unlifted vcvtph2ps",   v19,   &v24);
        __unknown("unlifted vcvtph2ps",   v20,   &v25);
        v23 = !(as_f32((uint32_t)v25) >= 0.0f) | !(0.0f >= as_f32((uint32_t)v24));
    }
    if (((uint8_t)v18 | (~v23 & (v17 != 1) & (0.875f >= v5) & (v5 > 0.005f))) != 1) {
        return sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f);
    }
    v26 = (struct s_1452186b0_35 *)a2->f0x38_64;
    if (v26 == NULL) {
        return sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f);
    }
    sub_140b38590(v26->f0x1c_8, v26->f0x20_64);
    __unknown("unlifted vcvtph2ps",   v1->f0xea_16,   &v27);
    if (0.0f > as_f32((uint32_t)v27)) {
        v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (0.005f > as_f32((uint32_t)v27)) {
        return sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f);
    }
    v28 = sub_14036dc10(a3, 0.0);
    sub_140b38ca0(a2, v3, v28, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f, 1);
    return sub_145218d70(a3, *(float_u *)(a3->f0x50_64 + 68) * 0.017453292f);
}

int8_t sub_145218a40(uint8_t a1)
{
    return lshr8(68, a1 & 0x1f) & (a1 < 7);
}
