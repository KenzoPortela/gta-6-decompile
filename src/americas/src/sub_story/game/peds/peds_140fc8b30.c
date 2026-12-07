#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"

__regs_t sub_140fc8b30(struct s_140fc8b30_0 *a1, struct s_140fc8b30_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v6, v9;
    struct s_140fc8b30_33 *v3;
    struct s_140fc8b30_34 *v4;
    struct s_140fc8b30_35 *v5;
    uint64_t v7;
    struct s_140fc8c60_0 *v8;
    void *v10;

    v1 = a2->f0x0_32;
    if (v1 - 1 > 1 && v1 != 4 && v1 != 6) {
        return __regs(  v1,   xmm0);
    }
    v2 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
    v3 = (struct s_140fc8b30_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    v4 = (struct s_140fc8b30_34 *)v3->f0x1eb0_64;
    if (v4 == NULL) {
        return __regs(  (uint64_t)v3,   xmm0);
    }
    v5 = (struct s_140fc8b30_35 *)a2->f0x18_64;
    if (v5 == NULL) {
        v6 = 0x981f195b;
        v7 = (uint64_t)v3;
    } else {
        if (v5->f0x30_16 == 0) {
            v6 = 0x981f195b;
        } else {
            v6 = *(uint32_u *)*(uint64_u *)v5->f0x28_64;
        }
        v8 = (struct s_140fc8c60_0 *)a2->f0x8_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = (uint32_t)sub_140fc8c60(v8);
        }
        a1->f0x110_32 = v9;
        ((void (*)(FD_ANYARGS))sub_140fc8ca0)((void *)a1 + 24, v5,   &xmm0,   &v7);
    }
    if (v6 != v4->f0xe8_32) {
        v4->f0xe8_32 = v6;
        if (a2->f0x0_32 != 4) {
            v4->f0x3d4_32 = 0xbf800000;
        }
        v10 = (void *)v3 + 8144;
        a1->f0x158_8 = 1;
        sub_140437dc0(v10);
        return __tailcall(sub_140fc8c50(v10));
    }
    return __regs(  v7,   xmm0);
}

void sub_140fc8c50(struct s_140fc8c50_0 *a1)
{
    a1->f0x429c_32 = 0;
    return;
}

float sub_140fc8c60(struct s_140fc8c60_0 *a1)
{
    uint128_t v1;
    float v2;

    ((int8_t (*)(FD_ANYARGS))sub_1404e8a10)(a1->f0x68_64, a1->f0xc4_32,   &v1);
    v2 = as_f32((uint32_t)v1) / as_f32((uint32_t)sub_14504fc60(sub_144f3a220(a1->f0x0_32)));
    return v2;
}

void sub_140fc8ca0(struct s_140fc8ca0_0 *a1, struct s_140fc8ca0_1 *a2)
{
    uint16_t v1, v11;
    uint32_t v2, v3, v9;
    uint64_t v4, v6, v7, v10, v21, v22;
    bool v5;
    struct s_140fc8ca0_32 *v8;
    uint128_t v12;
    float v13, v16, v18, v19, v20, v23, v25, v26, v27, v29;
    void *v14, *v15, *v17, *v24, *v28;

    if (a2 == NULL) {
        return;
    }
    a1->f0x4_32 = 0;
    a1->f0x138_64 = 0;
    v1 = a2->f0x30_16;
    v2 = a1->f0x0_32;
    if (v2 < v1) {
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = v3;
    v5 = v3 == 0;
    if (v5) {
        if (v1 == 0) {
            return;
        }
        v6 = v1;
    } else {
        v7 = 0;
        v8 = (void *)a1 + 8;
        do {
            v9 = a2->f0x0_32;
            v10 = *(uint64_u *)(a2->f0x28_64 + (v7 << 3));
            v7 = v7 + 1;
            a1->f0x4_32 = v7;
            v8->f0x0_64 = v10;
            v8->f0x8_64 = 0;
            v8->f0x10_32 = v9;
            v8->f0x14_64 = 0;
            *(uint64_u *)((void *)v8 + 28) = 0xbf800000bf800000;
            *(uint64_u *)((void *)v8 + 36) = 0xbf800000bf800000;
            v8->f0x2c_64 = 0xbf800000bf800000;
            v8 = (void *)v8 + 56;
        } while (v4 != v7);
        v11 = a2->f0x30_16;
        if (v11 == 0) {
            v12 = insert128(0x3f800000, as_u32(1.0f / (float)(int32_t)v3), 0, 32);
            v13 = a1->f0xf8_f32;
            goto L_b18;
        }
        v6 = v11;
    }
    v14 = (void *)a2->f0x28_64;
    v15 = v14 + (v6 << 3);
    v16 = 0.0f;
    do {
        v17 = v14 + 8;
        v18 = v16 + *(float_u *)(*(uint64_u *)v14 + 4);
        v14 = v17;
        v16 = v18;
    } while (v14 != v15);
    if (v5) {
        return;
    }
    v13 = a1->f0xf8_f32;
    v19 = 1.0f / (float)(int32_t)v3;
    v12 = insert128(0x3f800000, as_u32(v19), 0, 32);
    if (v18 > 0.0f) {
        v20 = 1.0f / v18;
        v21 = v4 * 56;
        v22 = 0;
        v23 = 0.0f;
        do {
            v24 = (void *)a1 + v22;
            v25 = *(float_u *)(*(uint64_u *)(v24 + 8) + 4);
            if (v25 >= 0.0f) {
                v26 = v25 * v20;
            } else {
                v26 = v19;
            }
            *(float_u *)(v24 + 56) = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), (uint128_t)as_u32(v25), v12)) * v13;
            *(float_u *)(v24 + 48) = v23;
            v23 = v26 + v23;
            *(float_u *)(v24 + 52) = v23;
            v22 = v22 + 56;
        } while (v21 != v22);
        return;
    }
L_b18:
    v27 = as_f32((uint32_t)v12) * v13;
    v28 = (void *)a1 + 56;
    v29 = 0.0f;
    do {
        *(float_u *)v28 = v27;
        *(float_u *)(v28 - 8) = v29;
        v29 = as_f32((uint32_t)v12) + v29;
        *(float_u *)(v28 - 4) = v29;
        v28 = v28 + 56;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
