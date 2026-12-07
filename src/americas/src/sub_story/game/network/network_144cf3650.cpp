#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144cf3650.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14027f110.h"
#include "americas/src/sub_story/game/physics/physics_1403365b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e17b0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408a9ba0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/physics/physics_140b25c10.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415225e0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1427102e0.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/camera/camera_143211780.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23510.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"
#include "americas/src/sub_story/game/physics/physics_145515110.h"
#include "americas/src/sub_story/game/streaming/streaming_1456edb70.h"
#include "americas/src/sub_story/game/physics/physics_1456edca0.h"

struct s_144cf3650_0 *sub_144cf3650(struct s_144cf3650_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 44) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x4c_32 = 1;
    return a1;
}

void sub_144cf3670(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 16;
    *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    return;
}

void sub_144cf3680(struct s_144cf3680_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = a1->f0x44_32;
    v2 = a1->f0x48_32;
    v3 = a1->f0x40_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(v4);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v5, v4, u128(0xbf800000bf800000, 0xbf800000bf800000)), v5, v_fneg32x4(v5)), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 32), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)a1))));
    return;
}

void sub_144cf36d0(struct s_144cf36d0_0 *a1, uint128_t a2)
{
    uint32_t v1;

    v1 = a1->f0x4c_32;
    do {
        sub_144cf3710(((struct s_14039dc10_72 *)(a1)), a2);
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_144cf3710(struct s_144cf3680_0 *a1, float a2)
{
    void *v1, *v5, *v7;
    uint128_t v2, v3, v4, v6;

    v1 = ((char *)((void *)a1)) + 48;
    v2 = (uint128_t)as_u32(a2);
    v3 = (uint128_t)as_u32(a2 * 0.5f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = ((char *)((void *)a1)) + 32;
    v6 = v_fmuladd32x4(v4, *(uint128_t *)v1, *(uint128_u *)v5);
    v7 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v7 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v7);
    *(uint128_t *)v5 = v6;
    sub_144cf3680(a1);
    *(uint128_t *)v5 = v_fmuladd32x4(v4, *(uint128_t *)v1, *(uint128_u *)v5);
    return;
}

void sub_144cf3770(struct s_144cf3770_0 *a1, float a2, uint128_t a3)
{
    uint128_t xmm5;
    uint128_t v1;
    float v2, v3, v5, v6, v7, v8, v9, v10;
    int64_t v4;

    a1->f0x40_32 = 0x3f800000;
    if (!(0.5f > a2)) {
        a1->f0x4c_32 = 1;
        v1 = 0x3d4ccccd;
        v2 = a2;
    } else {
        v3 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
        if (0.05f > v3) {
            v4 = 10;
            v2 = 0.5f;
        } else {
            v5 = 0.5f / v3;
            v4 = (v5 > f32_round_trunc(v5)) + (uint32_t)f32_to_i64_trunc(v5);
            v2 = v3 * (float)v4;
        }
        a1->f0x4c_32 = v4;
        v1 = insert128(xmm5, as_u32((float)(int64_t)(uint64_t)(uint32_t)v4 * 0.05f), 0, 32);
    }
    v6 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v1)), 0, 32), v1, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32)));
    v7 = f32_min_x86(0.99f, v6);
    v8 = 3.0f / (v7 * v2);
    if (v6 > 0.69062114f) {
        v9 = f32_fma(-v7, v7, 1.0f);
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v8 = f32_fma(v8, 0.8f, v10 * -0.5f * f32_fma(v10, v9 * v10, -3.0f) / v2 * 0.6283185f);
    }
    a1->f0x44_f32 = v8 * v8;
    a1->f0x48_f32 = v7 * (v8 + v8);
    return;
}

void sub_144cf3890(struct s_144cf3890_0 *a1)
{
    float v1, v3, v5;
    uint128_t v2, v4, v6, v7;

    v1 = a1->f0x10_f32;
    if (!(0.0f > v1)) {
        if (!(v1 >= 6.2831855f)) goto L_b4;
        v2 = (uint128_t)as_u32(v1);
    } else {
        v2 = (uint128_t)as_u32(v1 + 628.31854f);
    }
    v1 = as_f32((uint32_t)as_u128(fmodf(v2, 6.2831855f)));
    a1->f0x10_f32 = v1;
L_b4:
    if (v1 > 6.2831855f) {
        a1->f0x10_f32 = v1 + -6.2831855f;
    }
    v3 = a1->f0x14_f32;
    if (!(0.0f > v3)) {
        if (!(v3 >= 6.2831855f)) goto L_b10;
        v4 = (uint128_t)as_u32(v3);
    } else {
        v4 = (uint128_t)as_u32(v3 + 628.31854f);
    }
    v3 = as_f32((uint32_t)as_u128(fmodf(v4, 6.2831855f)));
    a1->f0x14_f32 = v3;
L_b10:
    if (v3 > 6.2831855f) {
        a1->f0x14_f32 = v3 + -6.2831855f;
    }
    v5 = a1->f0x18_f32;
    if (!(0.0f > v5)) {
        if (!(v5 >= 6.2831855f)) {
            v6 = (uint128_t)as_u32(v5);
            goto L_b16;
        }
        v7 = (uint128_t)as_u32(v5);
    } else {
        v7 = (uint128_t)as_u32(v5 + 628.31854f);
    }
    v6 = fmodf(v7, 6.2831855f);
    a1->f0x18_32 = v6;
L_b16:
    if (as_f32((uint32_t)v6) > 6.2831855f) {
        a1->f0x18_f32 = as_f32((uint32_t)v6) + -6.2831855f;
    }
    return;
}

struct s_144cf3990_0 *sub_144cf3990(struct s_144cf3990_0 *a1)
{
    sub_144cf3650(((struct s_14000b5b0_32 *)(a1)));
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 224) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 232) = 0x3f80000000000000;
    a1->f0x100_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x104_8 = a1->f0x104_8 & 0xfe;
    return a1;
}

void sub_144cf3a10(struct s_144cf3a10_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0xf8_64;
    if (v1 != 0) {
        sub_144cf3a50(((struct s_144cf3a50_0 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        a1->f0xf8_64 = 0;
    }
    return;
}

void sub_144cf3a50(struct s_144cf3a50_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5;

    v1 = a1->f0x88_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x80_64 + (v2 << 3));
            if (v4 != 0) {
                sub_144cf3a10(((struct s_1400fabc0_1 *)(v4)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v3 = a1->f0x88_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x88_16 = 0;
    if (a1->f0x8a_16 != 0) {
        v5 = a1->f0x80_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void sub_144cf3ae0(struct s_144cf3ae0_0 *a1, void *a2, uint128_t a3, uint128_t a4)
{
    a1->f0xf0_64 = (uint64_t)a2;
    sub_144cf3770(((struct s_144cf3770_0 *)(a1)), a3, a4); return;
}

void sub_144cf3b00(struct s_144cf3b00_0 *a1)
{
    int32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19;
    void *v18;
    uint128_t local_78;
    uint8_t local_68[8];

    sub_1441f8bb0(a1, local_68);
    v1 = *(uint32_u *)&local_68[4];
    v2 = *(uint32_u *)local_68;
    v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v4 = cosf(v1);
    v5 = sinf(v2);
    v6 = cosf(v2);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v5, 0, 4, -1, -1), insert128(v6, as_u32((as_f32((uint32_t)v6) + as_f32((uint32_t)v4)) * 0.5f), 0, 32), 0, 1, 4, 3), v3, 0, 1, 2, 4);
    v9 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v10 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v11 = v_fmuladd32x4(v10, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v9));
    v12 = v_fadd32x4(v11, v11);
    v13 = a1->f0xcc_32;
    v14 = v_fadd32x4(v_fmuladd32x4(v12, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v9)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v18 = v_fcmp_olt32x4(0, v17) & v_fmul32x4(v14, rsqrtps(v17));
    sub_144cf3c60(((struct s_144cf3c60_0 *)(a1->f0xf0_64)), &local_78);
    v19 = a1->f0x100_32;
    *(uint128_t *)v18 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_t *)v18, local_78);
    return;
}

void sub_144cf3c60(struct s_144cf3c60_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x110_64;
    *(uint128_t *)a2 = *(uint128_t *)(v1 == NULL ? (uint64_t)a1 + 288 : (uint64_t)v1 + 80);
    return;
}

void sub_144cf3c90(struct s_144cf3c90_0 *a1)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t v3;
    uint128_t local_68;
    uint128_t local_58;

    sub_144cf3c60(((struct s_144cf3c60_0 *)(a1->f0xf0_64)), &local_58);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), local_58);
    v3 = *(uint64_u *)atan2f;
    v4 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5));
    v10 = a1->f0xcc_32;
    v11 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2), v9);
    v12 = ((fn_t)v3)(v11 ^ u128(0x8000000080000000, 0x8000000080000000), &local_58, u128(0x8000000080000000, 0x8000000080000000), v9);
    v13 = ((fn_t)v3)(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v_shuffle64x2(v11, v11, 1, 2));
    sub_1441f8bb0(a1, &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 144) = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 4, -1, -1), v13, 0, 1, -1, 4), local_68);
    return;
}

void sub_144cf3d90(void *a1, void *a2, struct s_144cf3d90_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2;
    uint128_t local_58;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 192);
    v2 = *(uint64_u *)atan2f;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 128), *(uint128_u *)a2);
    v4 = v_shuffle32x4(v1 ^ u128(0x8000000080000000, 0x8000000080000000), v1, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5));
    v10 = a3->f0xcc_32;
    v11 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), v9);
    v12 = v_shuffle64x2(v11, v11, 1, 2);
    v13 = ((fn_t)v2)(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v12, u128(0x8000000080000000, 0x8000000080000000), v9);
    v14 = ((fn_t)v2)(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v12);
    sub_1441f8bb0(a3, &local_58);
    *(uint128_t *)(((char *)(a1)) + 160) = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v14, v13, 0, 4, -1, -1), v14, 0, 1, -1, 4), local_58);
    return;
}

void sub_144cf3e90(struct s_144cf3e90_0 *a1, void *a2)
{
    uint128_t v1, v3, v9, v10, v11, v12, v13, v14;
    void *v2, *v8;
    struct s_144cf4040_0 *v4;
    struct s_144cf3e90_32 *v5;
    struct s_144cf3e90_0 *v6, *v7, *v15;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v2 = ((char *)((void *)a1)) + 112;
    v3 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            v4 = (struct s_144cf4040_0 *)a1->f0xf8_64;
            if (v4 == NULL) {
                return;
            }
            sub_144cf4040(v4, ((uint64_t)(a2))); return;
        }
    }
    v5 = (struct s_144cf3e90_32 *)a1->f0xf0_64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)v2;
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fadd32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 80));
    }
    if (v5 == NULL) {
        v4 = (struct s_144cf4040_0 *)a1->f0xf8_64;
        if (v4 == NULL) {
            return;
        }
        sub_144cf4040(v4, ((uint64_t)(a2))); return;
    }
    v6 = a1;
    for (;;) {
        v7 = (struct s_144cf3e90_0 *)v5->f0x110_64;
        sub_144cf3c60(v5, &local_58);
        local_68 = local_58;
        sub_144cf3d90(v6, &local_68, ((struct s_140040ec0_34 *)(v6)));
        v8 = ((char *)((void *)v6)) + 176;
        *(uint128_t *)v8 = v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)(((char *)((void *)v6)) + 160));
        if (v7 == NULL) {
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v6)) + 128);
        } else {
            v9 = *(uint128_t *)(((char *)((void *)v6)) + 128);
            v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 80), v9);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v6->f0x100_32;
            *(uint128_t *)(((char *)((void *)v7)) + 128) = v_fmuladd32x4(v_fcmp_olt32x4(0, v13) & v_fmul32x4(rsqrtps(v13), v10), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9);
        }
        v15 = (struct s_144cf3e90_0 *)v5->f0x110_64;
        if (v15 != NULL) goto continue_144cf3fe4;
        v4 = (struct s_144cf4040_0 *)a1->f0xf8_64;
        if (v4 == NULL) {
            return;
        }
        sub_144cf4040(v4, ((uint64_t)(a2))); return;
    continue_144cf3fe4:
        v5 = (struct s_144cf3e90_32 *)v15->f0xf0_64;
        if (v5 == NULL) {
            v4 = (struct s_144cf4040_0 *)a1->f0xf8_64;
            if (v4 == NULL) {
                return;
            }
            sub_144cf4040(v4, ((uint64_t)(a2))); return;
        }
        v6 = v7;
    }
}

void sub_144cf4040(struct s_144cf4040_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1->f0x88_16 != 0) {
        v1 = 0;
        do {
            sub_144cf3e90(((struct s_144cf3e90_0 *)(*(uint64_u *)(a1->f0x80_64 + (v1 << 3)))), ((void *)(a2)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x88_16);
    }
    return;
}

void sub_144cf4090(struct s_144cf4090_0 *a1, uint128_t a2)
{
    void *v1;
    struct s_144cf4180_0 *v2;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x104_8 & 1) == 0) {
        v1 = ((char *)((void *)a1)) + 176;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)v1;
        } else {
            sub_144cf3c90(((struct s_144cf3c90_0 *)(a1)));
        }
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 144);
        sub_144cf3670(a1, &local_38);
        sub_144cf36d0(((struct s_14000b5b0_32 *)(a1)), a2);
        sub_144cf3890(((struct s_1408abf30_32 *)(a1)));
    } else {
        local_28 = 0;
        sub_14027f110(a1, &local_28);
    }
    sub_144cf3b00(((struct s_144cf3b00_0 *)(a1)));
    *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    v2 = (struct s_144cf4180_0 *)a1->f0xf8_64;
    if (v2 == NULL) {
        return;
    }
    sub_144cf4180(v2); return;
}

void sub_144cf4180(struct s_144cf4180_0 *a1)
{
    uint128_t xmm1;
    uint64_t v1;

    if (a1->f0x88_16 != 0) {
        v1 = 0;
        do {
            sub_144cf4090(((struct s_144cf4090_0 *)(*(uint64_u *)(a1->f0x80_64 + (v1 << 3)))), xmm1);
            v1 = v1 + 1;
        } while (v1 < a1->f0x88_16);
    }
    return;
}

void sub_144cf41d0(struct s_144cf3b00_0 *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_144cf4200(a1, ((struct s_14007c4d0_32 *)(&local_18)));
    sub_144cf3b00(a1); return;
}

void sub_144cf4200(void *a1, struct s_144cf4200_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    *(uint128_t *)(((char *)(a1)) + 224) = *(uint128_t *)a2;
    v1 = *(uint128_t *)(((char *)(a1)) + 208);
    v2 = a2->f0xc_32;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0x8_32;
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)(((char *)(a1)) + 192) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
    return;
}

void sub_144cf42b0(struct s_144cf42b0_0 *a1)
{
    a1->f0x104_8 = a1->f0x104_8 | 1;
    return;
}

struct s_144cf42c0_0 *sub_144cf42c0(struct s_144cf42c0_0 *a1)
{
    sub_14536c310(((struct s_1401a1530_0 *)(a1)));
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f80000000000000;
    a1->f0x110_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = 0;
    a1->f0x130_64 = 0xffffffffffffffff;
    a1->f0x138_32 = 0xffffffff;
    return a1;
}

void sub_144cf4350(struct s_144cf4350_0 *a1, struct s_144cf4350_1 *a2, uint32_t a3)
{
    sub_144cf43a0(((void *)(a2->f0x80_64)), a1, a3);
    a1->f0x130_32 = a3;
    a1->f0x110_64 = *(uint64_u *)(a2->f0x80_64 + ((uint64_t)a3 << 3));
    return;
}

void sub_144cf43a0(void *a1, void *a2, uint32_t a3)
{
    *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a3 << 3)) + 248) = a2;
    return;
}

int32_t sub_144cf43b0(struct s_144cf43b0_0 *a1, uint128_t a2, uint128_t a3)
{
    struct s_144cf3990_0 *v1;
    uint16_t v2, v7;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = (struct s_144cf3990_0 *)sub_144f97130(272);
    sub_144cf3990(v1);
    sub_144cf3ae0(((struct s_140146de0_35 *)(v1)), a1, a2, a3);
    v2 = a1->f0x88_16;
    v3 = (void *)a1->f0x80_64;
    if (v2 != a1->f0x8a_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v5, v3, v6);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x8a_16 = v2 + 16;
        a1->f0x80_64 = (uint64_t)v5;
        v4 = a1->f0x88_16;
    }
    v7 = v4 + 1;
    a1->f0x88_16 = v7;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
    return (uint32_t)v7 - 1;
}

void sub_144cf44a0(struct s_144cf44a0_0 *a1, void *a2)
{
    struct s_144cf44a0_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    struct s_144cf44a0_32 *v41;
    uint128_t local_88;

    for (;;) {
        if (a1->f0x88_16 != 0) {
            v1 = ((struct s_140040ec0_34 *)(*(ptr_u *)a1->f0x80_64));
            sub_144cf3c60(a1, &local_88);
            v2 = *(uint128_t *)(((char *)((void *)v1)) + 192);
            v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 80), local_88);
            v4 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
            v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
            v6 = v_fmuladd32x4(v5, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v4, 0x3f800000));
            v7 = v_fadd32x4(v6, v6);
            v8 = v1->f0xcc_32;
            v9 = v_fadd32x4(v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v4)));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
            v15 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v3);
            v20 = v_shuffle32x4(v_fmul32x4(v19, v14), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v23 = u128(0x3f80000000000000, 0x0);
            } else {
                v24 = v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v25 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
                v26 = (uint32_t)v24;
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
                v29 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v27, v25), v_select32x4(v_fcmp_olt32x4(v27, v28), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v25, v28), 0x3f80000000000000, u128(0x3f800000, 0x0))), v19);
                v30 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7))), v_fadd32x4(v22, 0x3f800000), 0, 1, 2, 4);
                v31 = v_fmul32x4(v30, v30);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = rsqrtps(v33);
                v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            }
            v35 = *(uint128_t *)(((char *)((void *)v1)) + 224);
            v36 = (uint32_t)v23;
            v37 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v38 = v_shuffle32x4(v37, v35, 0, 5, 2, 7);
            v39 = v_shuffle32x4(v37, v35, 4, 1, 2, 7);
            v40 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle64x2(v35, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v35, v_shuffle32x4(v23, v23, 3, 3, 7, 7)))));
            *(uint128_t *)a2 = v40;
            return;
        }
        v41 = (struct s_144cf44a0_32 *)a1->f0x110_64;
        if (v41 == NULL) {
            v40 = u128(0x3f80000000000000, 0x0);
            break;
        }
        a1 = (struct s_144cf44a0_0 *)v41->f0xf0_64;
    }
    *(uint128_t *)a2 = v40;
    return;
}

void sub_144cf4760(struct s_144cf44a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_38[16];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    sub_144cf44a0(a1, local_38);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(uint32_u *)local_38;
    v4 = *(uint32_u *)&local_38[4];
    v5 = *(uint32_u *)&local_38[8];
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))));
    return;
}

void sub_144cf47f0(void *a1, void *a2)
{
    if (a1 != NULL) {
        *(uint128_t *)(((char *)(a1)) + 96) = *(uint128_t *)a2;
    }
    return;
}

void sub_144cf4800(struct s_144cf4800_0 *a1, uint32_t a2)
{
    a1->f0x138_32 = a2;
    return;
}

void sub_144cf4810(struct s_144cf4040_0 *a1, uint64_t a2, void *a3)
{
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 288);
    sub_144cf4040(a1, ((uint64_t)(a3)));
    sub_144cf4180(a1); return;
}

void sub_144cf4850(struct s_144cf4850_0 *a1)
{
    struct s_144cf4850_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_144cf4850_33 *v17;
    void *v21;
    uint16_t v58, v60;
    uint64_t v59, v61;

    v1 = (struct s_144cf4850_32 *)a1->f0x110_64;
    if (v1 == NULL) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v3 = *(uint128_t *)&a1->f0xf0_32;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v6 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
        v7 = v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
        v8 = v_fadd32x4(v7, v7);
        v9 = a1->f0xfc_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)a1)) + 224) = v_fadd32x4(v_fmuladd32x4(v10, v8, v_fadd32x4(v2, *(uint128_u *)(((char *)((void *)a1)) + 256))), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
        v11 = a1->f0xf0_32;
        v12 = a1->f0xf4_32;
        v13 = a1->f0xf8_32;
        v14 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_shuffle32x4(v14, v4, 0, 5, 2, 7);
        v16 = v_shuffle32x4(v14, v4, 4, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v16, v16, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle64x2(v4, v14, 1, 2), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 3, 2, 5, 4), v_fmul32x4(v4, v10))));
    } else {
        v17 = (struct s_144cf4850_33 *)v1->f0xf0_64;
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v19 = *(uint128_t *)(((char *)((void *)a1)) + 176);
        v20 = *(uint128_t *)&v17->f0xd0_32;
        v21 = ((char *)((void *)v17)) + 224;
        v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v23 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
        v24 = v_fmuladd32x4(v23, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v22, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
        v25 = v_fadd32x4(v24, v24);
        v26 = v17->f0xdc_32;
        v27 = v_fadd32x4(v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fadd32x4(v18, *(uint128_u *)v21)), v_fmuladd32x4(v23, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v22)));
        *(uint128_t *)(((char *)((void *)a1)) + 224) = v27;
        v28 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v17->f0xdc_32;
        v30 = v17->f0xd0_32;
        v31 = v17->f0xd4_32;
        v32 = v_shuffle32x4(v28, v19, 0, 5, 2, 7);
        v33 = v17->f0xd8_32;
        v34 = v_shuffle32x4(v28, v19, 4, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle64x2(v19, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v32, v32, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v19))));
        v35 = v_fsub32x4(v27, *(uint128_u *)v21);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fcmp_olt32x4(0, v38) & v_fmul32x4(v35, v39);
        v1->f0x100_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v39) * as_f32((uint32_t)v39) * as_f32((uint32_t)v38), -0.5f, 0.5f), as_f32((uint32_t)v39), as_f32((uint32_t)v39)) * as_f32((uint32_t)v38));
        v41 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f800000, 0x0));
        v43 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v40);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v42), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v50, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v51 = u128(0x3f80000000000000, 0x0);
        } else {
            v52 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v50, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v47);
            v53 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v42, v42, 1, 2, 4, 7))), v_fadd32x4(v50, 0x3f800000), 0, 1, 2, 4);
            v54 = v_fmul32x4(v53, v53);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v51 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v53);
        }
        *(uint128_t *)(((char *)((void *)v1)) + 192) = v51;
        *(uint128_t *)(a1->f0x110_64 + 208) = v51;
        sub_144cf3b00(((struct s_144cf3b00_0 *)(a1->f0x110_64)));
    }
    v58 = a1->f0x88_16;
    if (v58 == 0) {
        return;
    }
    v59 = 0;
    v60 = v58;
    do {
        v61 = *(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + (v59 << 3)) + 248);
        if (v61 != 0) {
            sub_144cf4850(((struct s_144cf3a50_0 *)(v61)));
            v60 = a1->f0x88_16;
        }
        v59 = v59 + 1;
    } while (v59 < v60);
    return;
}

void sub_144cf4c30(void *a1, struct s_144cf4c30_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = a2->f0x28_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = a2->f0x0_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = a2->f0x14_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
    *(uint128_t *)(((char *)(a1)) + 240) = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v16) & v_fcmp_olt32x4(v21, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)(a1)) + 256) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    return;
}

void sub_144cf4da0(void *a1, struct s_144cf4da0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
    v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
    v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
    v12 = v_fadd32x4(v9, v11);
    v13 = v_fsub32x4(v9, v11);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = a2->f0x28_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
    v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
    v19 = (uint32_t)v14;
    v20 = a2->f0x0_32;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = a2->f0x14_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
    *(uint128_t *)(((char *)(a1)) + 176) = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v16) & v_fcmp_olt32x4(v21, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)(a1)) + 192) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    return;
}

void *sub_144cf4f10(struct s_144cf4f10_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1->f0x134_32 == a2) {
        return (void *)a1;
    }
    v1 = a1->f0x88_16;
    if (v1 == 0) {
        a1 = NULL;
        return (void *)a1;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 248);
        if (v4 != 0) {
            a1 = (struct s_144cf4f10_0 *)sub_144cf4f10(((struct s_144cf3a50_0 *)(v4)), a2);
            if (a1 != NULL) {
                return (void *)a1;
            }
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    a1 = NULL;
    return (void *)a1;
}

struct class_146726400 *class_146726400::ctor()
{
    v256_t v1;

    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(24, 0);
    this->vt = ((struct class_146726400_vtbl *)((void *)&g_146726400));
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    sub_144cf42c0(((struct s_144cf3a50_0 *)(((char *)((void *)this)) + 96)));
    v1 = *(v256_t *)&g_146185a40;
    this->f0x1ec_8 = (this->f0x1ec_8 & 0xf8) | 5;
    *(v256_u *)(((char *)((void *)this)) + 416) = v1;
    this->f0x1cc_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 476) = 0;
    return this;
}

struct class_146726400 *class_146726400::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_144cf4ff0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    this->vt = ((struct class_146726400_vtbl *)((void *)&g_146726400));
    sub_144cf3a50(((struct s_144cf3a50_0 *)(((char *)((void *)this)) + 96)));
    if (this->f0x5a_16 != 0) {
        v1 = this->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbecb0));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}

int32_t class_146726400__vf5(void)
{
    return 496;
}

struct s_144cf5100_16 *class_146726400__vf6(uint64_t a1, struct s_1408a9d80_0 *a2)
{
    struct s_144cf5100_32 *v1;
    struct s_144cf5100_33 *v2;
    struct s_144cf5100_34 *v3;
    struct s_144cf5100_16 *v4;

    sub_1408a9fb0(a2, 4);
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 0, 3,   &v1);
    v1->f0x38_32 = 0xa78f21ea;
    v1->f0x10_16 = 8;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 1, 3,   &v2);
    v2->f0x38_32 = 0x34c53e77;
    v2->f0x10_16 = 3;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 2, 3,   &v3);
    v3->f0x38_32 = 0xa49bbd43;
    v3->f0x10_16 = 4;
    ((__regs_t (*)(FD_ANYARGS))sub_1408a9d80)(a2, 3, 3,   &v4);
    v4->f0x38_32 = 0xb35aba83;
    v4->f0x10_16 = 4;
    return v4;
}

int32_t class_146726400__vf7(uint64_t a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v11, *v12, *v13;
    uint8_t v2, v9;
    uint32_t v10;

    v1 = ((char *)(a2)) + 512;
    v2 = *(uint8_t *)v1;
    v3 = ((char *)(a2)) + ((uint64_t)v2 << 3);
    *(uint32_u *)v3 = 0;
    *(uint8_t *)(((char *)(v3)) + 4) = 0;
    v4 = ((char *)(v3)) + 6;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfc;
    v5 = ((char *)(a2)) + 515;
    *(uint8_t *)(((char *)(v3)) + 5) = *(uint8_t *)v5;
    v6 = ((char *)(a2)) + 513;
    *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    v7 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 1) << 3);
    *(uint32_u *)v7 = 0;
    *(uint8_t *)(((char *)(v7)) + 4) = 5;
    v8 = ((char *)(v7)) + 6;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfc) | 2;
    v9 = *(uint8_t *)v5;
    *(uint8_t *)(((char *)(v7)) + 5) = v9;
    v10 = (uint32_t)v2 + 3;
    *(uint8_t *)v5 = v9 + 1;
    v11 = ((char *)(a2)) + ((uint64_t)(uint8_t)(v2 + 2) << 3);
    *(uint32_u *)v11 = 0;
    *(uint8_t *)(((char *)(v11)) + 4) = 0;
    v12 = ((char *)(v11)) + 6;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfc) + 1;
    *(uint8_t *)(((char *)(v11)) + 5) = *(uint8_t *)v5;
    *(uint8_t *)v1 = v10;
    v13 = ((char *)(a2)) + 514;
    *(uint8_t *)v13 = *(uint8_t *)v13 + 1;
    return v10;
}

uint64_t class_146726400::vf11(struct class_146696f80 *a2)
{
    void *v1, *v2, *v6;
    uint64_t v3, v7;
    uint16_t v4;
    uint32_t v5;
    int32_t v8;
    uint128_t v9, v10, v11, v12, v13;
    struct s_144cf5230_32 *v14;
    uint32_t local_48;
    uint128_t local_38;

    if ((this->f0x1ec_8 & 1) != 0) {
        sub_144cf53c0(this, a2);
        this->f0x1ec_8 = this->f0x1ec_8 & 0xfe;
    }
    v1 = ((char *)((void *)this)) + 96;
    sub_144cf5550(this, a2, ((struct s_144cf5550_2 *)(v1)));
    if (this->f0x1cc_32 != 0) {
        if (this->f0x1dc_32 != 0) {
            v2 = ((char *)((void *)this)) + 464;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
                local_48 = 0xffffffff;
                if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(a2->f0x8_64)), this->f0x1e0_32, &local_48) != 0) {
                    v3 = ((uint64_t)(sub_144cf4f10(((struct s_144cf3a50_0 *)(v1)), local_48)));
                    if (v3 != 0) {
                        v4 = this->f0x58_16;
                        if (v4 == 0) {
                            v5 = 0;
                        } else {
                            v6 = (void *)this->f0x50_64;
                            v7 = 0;
                            while (*(uint64_u *)(((char *)(v6)) + (v7 << 3)) != v3) {
                                v7 = v7 + 1;
                                if (v4 == v7) {
                                    v5 = v4;
                                    goto L_b14;
                                }
                            }
                            v5 = v7;
                        }
                    L_b14:
                        this->f0x1e8_32 = v5;
                    }
                }
                v8 = this->f0x1e8_32;
                if (v8 >= 0) {
                    v9 = *(uint128_t *)v2;
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = this->f0x1e4_32;
                    *(uint128_t *)v2 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fcmp_olt32x4(0, v12) & v_fmul32x4(rsqrtps(v12), v9));
                    v14 = ((struct s_140490ae0_38 *)(*(ptr_u *)(this->f0x50_64 + ((int64_t)v8 << 3))));
                    local_38 = *(uint128_t *)v2;
                    sub_144cf47f0(((void *)(v14->f0x110_64)), &local_38);
                }
                this->f0x1cc_32 = 0;
                this->f0x1dc_32 = 0;
            }
        }
    }
    sub_145027180(((struct s_1400cb560_0 *)(this->f0x40_64)));
    sub_144cf4810(((struct s_144cf3a50_0 *)(v1)), __noarg, &local_48);
    return sub_144cf5850(this, a2, ((struct s_144cf3c60_0 *)(v1)));
}

__regs_t sub_144cf53c0(struct class_146726400 *a1, struct s_144cf53c0_1 *a2)
{
    void *v1;
    struct s_1427102e0_0 *v2;
    uint128_t v3;
    struct s_144cf53c0_32 *v4;
    struct s_144cf42b0_0 *v5;
    struct s_144cf53c0_33 *v6;
    struct s_144cf42b0_0 *v7;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((char *)((void *)a1)) + 96;
    v2 = (struct s_1427102e0_0 *)sub_144cf5b50(a1, a2, 0, ((struct s_1404fbb70_34 *)(v1)), 1, a1->f0x1a0_32, a1->f0x1a4_32);
    sub_144cf5b50(a1, a2, 1, v2, 0, a1->f0x1a8_32, a1->f0x1ac_32);
    sub_144cf5b50(a1, a2, 2, v2, 0, a1->f0x1b0_32, a1->f0x1b4_32);
    sub_144cf5b50(a1, a2, 3, v2, 0, a1->f0x1b8_32, a1->f0x1bc_32);
    ((void (*)(FD_ANYARGS))sub_144cf4850)(v1,   &v3);
    local_2c = 0xffffffff;
    if ((uint8_t)sub_140019b90(((struct class_146699e40 *)(a2->f0x8_64)), 0xb13045dc, &local_2c) != 0) {
        v4 = (struct s_144cf53c0_32 *)((void * (*)(FD_ANYARGS))sub_144cf4f10)(v1, local_2c,   &v3);
        if (v4 != NULL) {
            v5 = (struct s_144cf42b0_0 *)v4->f0x110_64;
            if (v5 != NULL) {
                sub_144cf42b0(v5);
            }
        }
    }
    local_30 = 0xffffffff;
    v6 = (struct s_144cf53c0_33 *)sub_140019b90(((struct class_146699e40 *)(a2->f0x8_64)), 0xfb61fbb5, &local_30);
    if ((uint8_t)(uint64_t)v6 != 0) {
        v6 = (struct s_144cf53c0_33 *)((void * (*)(FD_ANYARGS))sub_144cf4f10)(v1, local_30,   &v3);
        if (v6 != NULL) {
            v7 = (struct s_144cf42b0_0 *)v6->f0x110_64;
            if (v7 != NULL) {
                return __tailcall(sub_144cf42b0(v7));
            }
        }
    }
    return __regs(  (uint64_t)v6,   v3);
}

void sub_144cf5550(struct class_146726400 *a1, struct s_144f64640_0 *a2, struct s_144cf5550_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint32_t v33, v36;
    struct s_144cf5550_32 *v34;
    uint64_t v35;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    sub_145281cc0(a2, a3->f0x134_32, local_e8);
    v1 = *(uint128_t *)local_e8;
    v2 = *(uint128_t *)&local_e8[16];
    v3 = *(uint128_t *)&local_e8[32];
    v4 = *(uint32_u *)local_e8;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint32_u *)&local_e8[20];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint32_u *)&local_e8[40];
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 208);
    if (a3->f0x110_64 == 0) {
        local_f8 = *(uint128_t *)&local_e8[48];
        sub_1403365b0(a3, &local_f8);
    }
    if (a3->f0x88_16 == 0) {
        return;
    }
    v11 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v15 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v16 = v_fadd32x4(v13, v14);
    v17 = v_fsub32x4(v13, v14);
    v18 = v_fadd32x4(v15, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v19 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
    v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v15), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = rsqrtps(v20);
    v22 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
    v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v24 = (uint32_t)v23;
    v25 = (uint32_t)v_fcmp_olt32x4(0, v18);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v17, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v5, v9) & v_fcmp_olt32x4(v7, v9), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v5, v7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v20, 4, 1, 2, 3)))));
    v27 = (uint32_t)v26;
    v28 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
    v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = v_shuffle32x4(v29, v28, 0, 5, 2, 7);
    v31 = v_shuffle32x4(v29, v28, 4, 1, 2, 7);
    v32 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v28, v29, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v30, v30, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v28))));
    v33 = 0;
    do {
        v34 = (struct s_144cf5550_32 *)sub_1407abda0(((void *)(a3->f0x80_64)), v33);
        if ((a1->f0x1ec_8 & 2) != 0) {
            local_108 = v32;
            sub_144cf4200(v34, ((struct s_14007c4d0_32 *)(&local_108)));
        } else {
            local_118 = v32;
            sub_144cf41d0(((struct s_144cf3b00_0 *)(v34)), &local_118);
        }
        v35 = v34->f0xf8_64;
        if (v35 != 0) {
            sub_144cf5550(a1, a2, ((struct s_144cf5550_2 *)(v35)));
        }
        v36 = v33 + 1;
        v33 = v36;
    } while (v33 < a3->f0x88_16);
    return;
}

uint64_t sub_144cf5850(struct class_146726400 *a1, struct s_144e23510_0 *a2, struct s_144cf5850_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_144cf5850_32 *v2;
    struct s_144cf5850_33 *v3, *v11;
    void *v19;
    uint64_t v36, v40;
    uint16_t v37, v39;
    uint32_t v38, v41;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 176);
    v2 = (struct s_144cf5850_32 *)a3->f0x110_64;
    if (!(v2 == NULL)) {
        v3 = (struct s_144cf5850_33 *)v2->f0xf0_64;
        v4 = v3->f0x9c_32;
        v5 = v3->f0x90_32;
        v6 = v3->f0x94_32;
        v7 = v3->f0x98_32;
        v8 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v8, v1, 0, 5, 2, 7);
        v10 = v_shuffle32x4(v8, v1, 4, 1, 2, 7);
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v1, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1))));
        v11 = (struct s_144cf5850_33 *)v2->f0xf0_64;
        v12 = *(uint128_t *)(((char *)((void *)a3)) + 192);
        v13 = *(uint128_t *)&v11->f0x90_32;
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
        v17 = v_fadd32x4(v16, v16);
        v18 = v11->f0x9c_32;
        *(uint128_t *)(((char *)((void *)a3)) + 160) = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fadd32x4(v12, *(uint128_u *)(((char *)((void *)v11)) + 160))), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    } else {
        *(uint128_t *)a3 = v1;
        sub_144cf3c60(a3, local_a8);
        *(uint128_t *)(((char *)((void *)a3)) + 160) = *(uint128_t *)local_a8;
    }
    sub_144cf4760(a3, &local_b8);
    v19 = ((char *)((void *)a3)) + 144;
    *(uint128_t *)v19 = local_b8;
    if ((a1->f0x1ec_8 & 4) != 0) {
        sub_14249d5f0(((struct s_1401a1530_0 *)(a3)), local_a8, ((struct s_14007c4d0_32 *)(v19)));
    }
    v20 = *(uint128_t *)v19;
    if ((~v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v20 = *(uint128_t *)v19;
        *(uint128_t *)v19 = local_b8;
    }
    v21 = v_fmul32x4(v20, v20);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
    v26 = v_fadd32x4(v25, v25);
    v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    *(uint128_t *)v19 = v25;
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = *(uint128_t *)(((char *)((void *)a3)) + 160);
    v31 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v29, v26, v_fmul32x4(v31, v28));
    v34 = v_fmuladd32x4(v_fneg32x4(v28), v32, v_fmul32x4(v27, v26));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v29, v_fneg32x4(v_fmuladd32x4(v27, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_a8 = v_shuffle32x4(v34, v_shuffle32x4(v35, v33, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[16] = v_shuffle32x4(v33, v_shuffle32x4(v34, v35, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[32] = v_shuffle32x4(v35, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_a8[48] = v30;
    v36 = sub_14171ba00(a2, a3->f0x134_32, ((struct s_140118050_0 *)(local_a8)));
    v37 = a3->f0x88_16;
    if (v37 == 0) {
        return v36;
    }
    v38 = 0;
    v39 = v37;
    do {
        v40 = *(uint64_u *)(((char *)(sub_1407abda0(((void *)(a3->f0x80_64)), v38))) + 248);
        if (v40 != 0) {
            sub_144cf5850(a1, a2, ((struct s_144cf3c60_0 *)(v40)));
            v39 = a3->f0x88_16;
        }
        v41 = v38 + 1;
        v38 = v41;
    } while (v38 < v39);
    return v39;
}

void *sub_144cf5b50(struct class_146726400 *a1, struct s_144cf5b50_1 *a2, uint32_t a3, struct s_1427102e0_0 *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v7, v10, v11, v15, v16, v19, v20;
    struct s_144cf5b50_32 *v2;
    struct s_1427102e0_0 *v3, *v12;
    uint128_t v4, v5, v21;
    uint8_t v6;
    int32_t v8;
    uint16_t v9;
    uint16_t v13;
    void *v14, *v17;
    int32_t v18;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = a3;
    v2 = (struct s_144cf5b50_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)a3);
    if (v2->f0x10_16 == 0) {
        v3 = NULL;
    } else {
        v4 = a7;
        v5 = a6;
        v6 = a5;
        local_1d0 = (uint64_t)a4;
        local_1d8 = v1;
        local_1dc = a3 - 2;
        v7 = 0;
        v3 = v6 != 0 ? NULL : a4;
        do {
            v8 = *(uint32_u *)(((char *)((void *)v2)) + (v7 << 2) + 24);
            if (v3 == NULL) {
                sub_145281cc0(a2, (uint32_t)v8, local_128);
                v3 = (struct s_1427102e0_0 *)local_1d0;
                local_178 = *(uint128_t *)&local_128[48];
                sub_1403365b0(v3, &local_178);
                v9 = *(uint16_u *)(*(uint64_u *)(sub_144e15690(((void *)(a2->f0x8_64))) + 64) + ((int64_t)v8 << 1));
                if (v9 == -1) {
                    *(uint64_u *)local_168 = 0x3f800000;
                    *(uint64_u *)&local_168[8] = 0;
                    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_168[24] = 0;
                    *(uint64_u *)&local_168[32] = 0;
                    *(uint64_u *)&local_168[40] = 0x3f800000;
                    *(uint128_t *)&local_168[48] = 0;
                    v10 = (uint64_t)local_168;
                } else {
                    sub_145281cc0(a2, (uint32_t)v9, local_168);
                    v10 = (uint64_t)local_168;
                }
                sub_144cf4c30(v3, ((struct s_140118050_0 *)(v10)));
            } else {
                v11 = sub_144cf43b0(((struct s_143211780_33 *)(v3)), v5, v4);
                v12 = (struct s_1427102e0_0 *)sub_144f97130(320);
                sub_144cf42c0(((struct s_144cf3a50_0 *)(v12)));
                v1 = local_1d8;
                sub_144cf4350(((struct s_144cf4350_0 *)(v12)), ((struct s_14002eb40_45 *)(v3)), (uint32_t)v11);
                v3 = v12;
            }
            sub_144cf4da0(v3, ((struct s_140118050_0 *)(((int64_t)v8 << 6) + *(uint64_u *)(sub_144e15690(((void *)(a2->f0x8_64))) + 56))));
            sub_1427102e0(v3, (uint32_t)v8);
            sub_144cf4800(((struct s_14016a970_34 *)(v3)), (uint32_t)v1);
            v13 = a1->f0x58_16;
            v14 = (void *)a1->f0x50_64;
            if (v13 != a1->f0x5a_16) {
                v15 = v13;
            } else {
                v16 = (uint64_t)v13 << 3;
                v17 = (void *)sub_144d9c140(8, v16 + 128);
                memcpy(v17, v14, v16);
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
                a1->f0x5a_16 = v13 + 16;
                a1->f0x50_64 = (uint64_t)v17;
                v15 = a1->f0x58_16;
                v14 = v17;
                v1 = local_1d8;
            }
            v18 = local_1dc;
            a1->f0x58_16 = v15 + 1;
            *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v15 << 3)) = v3;
            if (__builtin_expect(!!(v18 > 1), 1)) {
                if ((uint32_t)v1 != 1) {
                    local_188 = u128(0x3f80000000000000, 0x0);
                    v19 = (uint64_t)&local_188;
                } else {
                    local_198 = u128(0x3f80000000000000, 0x0);
                    v19 = (uint64_t)&local_198;
                }
                v20 = 0;
                v21 = 0x3f060a92;
            } else {
                if (__builtin_expect(!!((uint32_t)v7 == 2), 1)) {
                    local_1c8 = u128(0x3f80000000000000, 0x0);
                    sub_1456edb70(((struct s_1401a1530_0 *)(v3)), -0.62831855f, 2.5132742f, &local_1c8);
                    goto continue_b22;
                }
                if (__builtin_expect(!!((uint32_t)v7 == 1), 0)) {
                    local_1b8 = u128(0x3f80000000000000, 0x0);
                    sub_140b25c10(((struct s_1401a1530_0 *)(v3)), 0, -1.5707964f, 1.5707964f, 0x3fc90fdb, 0x3f860a92, ((uint64_t)(&local_1b8)));
                    goto continue_b22;
                }
                if ((uint32_t)v7 != 0) goto continue_b22;
                local_1a8 = u128(0x3f80000000000000, 0x0);
                v19 = (uint64_t)&local_1a8;
                v20 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                v21 = 0x3f490fdb;
            }
            sub_1456edca0(((struct s_1401a1530_0 *)(v3)), 0, v21, v20, v19);
        continue_b22:
            v7 = v7 + 1;
        } while (v7 < v2->f0x10_16);
    }
    return (void *)v3;
}

int8_t sub_144cf5f40(struct s_1451d2260_0 *a1, uint64_t a2, void *a3)
{
    uint64_t local_8;

    local_8 = a2;
    return sub_1415225e0(&g_14abbecb8, a1, &local_8, a3, 0);
}

int32_t sub_144cf5f70(uint64_t a1, void *a2)
{
    uint64_t local_8;

    local_8 = a1;
    return sub_145515110(&g_14abbecb8, &local_8, a2, 0);
}

uint64_t sub_144cf5fa0(struct s_140b21df0_0 *a1, struct s_144cf5fa0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(24, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 23, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_144cf6070(a2);
        sub_140b21df0(a1, v1, 23, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbecb8, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void *sub_144cf6070(struct s_144cf6070_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144cf6070_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbecb0));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146726400 *)((struct class_146726400 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}
