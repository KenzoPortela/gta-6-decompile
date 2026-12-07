#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/peds/peds_140f51b60.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cdf80.h"
#include "americas/src/sub_story/game/peds/peds_142d98d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6680.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f3c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int32_t sub_1415d9d80(struct class_1463fc300 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1, v3, v13;
    struct s_1415d9d80_32 *v2;
    struct s_1415d9d80_33 *v4;
    struct s_1415d9d80_35 *v5;
    struct s_14075e240_0 *v6;
    struct s_1415d9d80_36 *v7;
    int8_t v8, v9;
    int64_t v10;
    uint8_t v11, v12;
    struct s_1415d9d80_34 *v14;
    struct s_1415d9d80_37 *v15;
    float v16, v17, v18;
    uint128_t v19, v20;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x68_32 == 0), 0)) {
        return v1;
    }
    v2 = (struct s_1415d9d80_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v1;
    }
    v3 = v2->f0xd0_32;
    if ((v3 & 0x7ff) != 232) {
        return v1;
    }
    v4 = (struct s_1415d9d80_33 *)a1->f0x10_64;
    if (__builtin_expect(!!((v3 & 0x1fc0000) == 0x80000), 0)) {
        v5 = (struct s_1415d9d80_35 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            return 0;
        }
        if (__builtin_expect(!!((v5->f0x32_8 & 4) != 0), 0)) {
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e52850(v4->f0x9c_32) != 0), 0)) {
            return 0;
        }
        v6 = (struct s_14075e240_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v6 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1433e6a70(v6) != 0) {
            return 0;
        }
        v7 = (struct s_1415d9d80_36 *)sub_145238d70(v4->f0x9c_32);
        if (v7->f0x58_32 == -1 || v7->f0x5c_32 == 0xffff) {
            return 0;
        }
        if ((v7->f0x74_8 & 8) == 0) {
            sub_14075e240(v6, 1);
        }
        v1 = 0;
    } else if (v2->f0x249_8 == 1) {
        sub_140e282f0(a1, 4);
    } else {
        v8 = (uint8_t)sub_1415da040(a1);
        v9 = (a4 == 2) & v8;
        v10 = (uint32_t)sub_144dc06c0(a1->f0xb3c_32);
        if ((float)v10 > *(float_u *)&g_149dc5ce0 * 1000.0f) {
            local_88 = *(uint128_t *)a2;
            if (a4 == 1) {
                sub_1415da360(a1, &local_88, a3);
            }
        } else {
            v11 = a1->f0xb70_8;
            if (((v9 ^ 1) | (v11 < 0)) != 0) {
                v12 = v11;
                goto L_b7;
            }
            local_88 = *(uint128_t *)a2;
        }
        sub_1415da4a0(((struct s_1415da4a0_0 *)(v2)), &local_88, a3, ((int8_t)a1->f0xb70_8 > -1) & v9);
        if (v9 != 0) {
            v2->f0x188_16 = 0;
            a1->f0xb70_8 = a1->f0xb70_8 | 0x80;
            sub_1415da320(a1);
        }
        v13 = *(uint32_u *)&g_14abbef40;
        a1->f0xb3c_32 = v13;
        v12 = a1->f0xb70_8;
    L_b7:
        if (((v8 ^ 1) | (v12 < 0)) != 0) {
            return v1;
        }
        v14 = (struct s_1415d9d80_34 *)a1->f0x740_64;
        if (__builtin_expect(!!(v14 == NULL), 1)) {
            return v1;
        }
        if (__builtin_expect(!!(v14->f0x308_8 == 1 && (v14->f0x309_8 & 1) == 0), 0)) {
            v15 = (struct s_1415d9d80_37 *)v14->f0x4a0_64;
            if (v15 == NULL) {
                return v1;
            }
            if (v15->f0x14_32 == 0) {
                return v1;
            }
        }
        v16 = *(float_u *)&g_149dc5cac;
        v17 = v16 + v16;
        local_78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v18 = v17 * v17;
        sub_144dc3790(&local_78, &local_68);
        v19 = v_fsub32x4(local_68, *(uint128_u *)a2);
        v20 = v_fmul32x4(v19, v19);
        if (v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
        }
    }
    return v1;
}

int32_t sub_1415da040(struct class_1463fc300 *a1)
{
    struct s_1415da040_32 *v1;
    struct s_144fb8950_0 *v2;
    struct s_1415da040_33 *v3;
    void *v4;
    uint32_t v5, v8;
    uint128_t v6;
    uint64_t v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1415da040_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)sub_144eadaa0(v2) != 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
    }
    if (a1->f0x68_32 == 0) {
        return 0;
    }
    v3 = (struct s_1415da040_33 *)a1->f0x20_64;
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 232) {
        v4 = (void *)v3->f0x10_64;
        v5 = *(uint32_u *)&g_149dc5cac;
        v6 = *(uint128_t *)(((char *)(v4)) + 112);
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 288);
        local_38 = v6;
        v7 = sub_1415da290(&local_38, &local_48, 0.5f);
        v8 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return v8;
        }
        if ((uint8_t)sub_1415da110(v4, v5) != 0) {
            return v8;
        }
    }
    return 0;
}

int32_t sub_1415da110(void *a1, uint128_t a2)
{
    uint64_t rax;
    uint64_t v1;

    if (a1 == NULL) {
        v1 = (uint64_t)a1;
    } else {
        rax = sub_1415da1a0(((struct s_1403e5eb0_0 *)(sub_1415da160(((uint64_t)(a1))))), a2);
        v1 = __clobbered_rcx;
    }
    return (v1 & 0xffffffffffffff00) | ((a1 != NULL) & (uint8_t)rax);
}

uint64_t sub_1415da160(uint64_t a1)
{
    struct s_1415da160_32 *v1;

    v1 = (struct s_1415da160_32 *)sub_1415da190(((void *)(a1)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_144dd79f0(v1->f0x9c_32);
}

uint64_t sub_1415da190(void *a1)
{
    return ((uint64_t)(sub_1406151a0(a1)));
}

int8_t sub_1415da1a0(struct s_1415da1a0_0 *a1, float a2)
{
    uint64_t v1;
    struct s_1415da1a0_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_140fe2040(a1, 7);
    if ((uint8_t)v1 != 0) {
        v1 = sub_1415da200(a1->f0x8_64);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    v2 = (struct s_1415da1a0_32 *)a1->f0x11e8_64;
    if (v2 != NULL) {
        return (a2 > v2->f0x2810_f32) & v2->f0x108_8;
    }
    return 0;
}

int8_t sub_1415da200(uint64_t a1)
{
    uint32_t v1, v4;
    struct s_1415da200_33 *v2;
    int32_t v3;

    v1 = *(uint32_u *)(((char *)(sub_14529f3c0(((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0)), 0))) + 156);
    v2 = (struct s_1415da200_33 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return (uint8_t)(uint64_t)v2 & 0;
    }
    v2 = (struct s_1415da200_33 *)v2->f0x660_64;
    v3 = v2->f0x10_32;
    if (v3 >= 0) {
        v2 = ((struct s_1415da200_33 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 3) + 32)));
        if (v2 != NULL) {
            v4 = v2->f0xd0_32;
            if ((v4 & 0x7ff) == 257) {
                v2 = (struct s_1415da200_33 *)sub_1415da270(v4, v2->f0x381_8);
                return (uint8_t)(uint64_t)v2 & 1;
            }
        }
    }
    return (uint8_t)(uint64_t)v2 & 0;
}

int8_t sub_1415da270(uint32_t a1, uint8_t a2)
{
    return (((a1 & 0x1fc0000) == 0x2c0000) | a2) & 1;
}

int8_t sub_1415da290(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v5;
    float v3;
    uint8_t v4;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a1;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(v1, local_38);
    v3 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    if (__builtin_expect(!!(!(1.5f > f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))), 0)) {
        v4 = 0;
    } else {
        v5 = v_fmul32x4(v2, v2);
        v4 = a3 * a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v4;
}

void sub_1415da320(struct class_1463fc300 *a1)
{
    struct s_1415da3b0_0 *v1;

    if (sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = (struct s_1415da3b0_0 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    sub_1415da3b0(v1); return;
}

void sub_1415da360(struct class_1463fc300 *a1, void *a2, float a3)
{
    struct s_1415da6c0_1 *v1;
    uint16_t local_2a;

    local_2a = 0;
    v1 = (struct s_1415da6c0_1 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(&local_2a);
    sub_1415da6c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1, local_2a, a2, a3);
    return;
}

void sub_1415da3b0(struct s_1415da3b0_0 *a1)
{
    uint64_t rax;
    struct s_1415da3b0_32 *v1;
    uint32_t v2;
    struct s_1415da3b0_33 *v3;
    uint64_t v4;
    void *v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_1415da3b0_32 *)sub_144f92180((uint32_t)((rax & 0xffffffffffffff00) | a1->f0x1c_8), a1->f0x20_64);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_147c32f30))) == 0) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v2) == 0) {
        return;
    }
    if ((uint8_t)sub_1451a3820(v2) != 0) {
        sub_1419cdf80(((struct s_141312a20_38 *)(sub_140a0aa60(v2))), 1, 4); return;
    }
    v3 = (struct s_1415da3b0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 34, 0, 1, 5);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x70_64;
    v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
    if (v4 != 0) {
        ((fn_t)v4)(v5);
    }
    if (v5 != NULL) {
        *(ptr_u *)(((char *)(v5)) + 8) = v1;
    }
    v3->f0x60_64 = (uint64_t)sub_142d9aa10;
    v3->f0x68_64 = (uint64_t)sub_1408d04c0;
    v3->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

void sub_1415da4a0(struct s_1415da4a0_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    void *v1;
    float v2, v3, v7, v9, v11;
    uint128_t v4, v5, v6, v8, v10, v12;
    uint128_t local_88;

    v1 = ((char *)((void *)a1)) + 288;
    v2 = a1->f0x130_f32 - as_f32((uint32_t)a3);
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    if (a4 == 0) {
        v5 = v_fsub32x4(*(uint128_t *)v1, *(uint128_u *)a2);
        v6 = v_fmul32x4(v5, v5);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.010000001f) && !(as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2)) > 2.0f)) {
            v7 = as_f32((uint32_t)v4) - v3;
            v8 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v7), 0, 32));
            if (!(f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) > 0.06981317f)) {
                return;
            }
        }
    }
    local_88 = *(uint128_t *)a2;
    sub_1415da640(((struct s_1415da640_0 *)(v1)), &local_88);
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v10 = fmodf(v9 + as_f32((uint32_t)a3), 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    a1->f0x130_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a3)), a3, v12), v12);
    a1->f0x1c0_8 = 1;
    a1->f0x1c1_8 = a4;
    return;
}

void sub_1415da640(struct s_1415da640_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (void *)a1->f0x70_64;
    if (v1 == NULL) {
        v1 = (void *)a1->f0x58_64;
        if (v1 == NULL) {
            *(uint128_t *)a1 = *(uint128_t *)a2;
            return;
        }
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(v1)) + 64)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(v1)) + 80)), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)(((char *)(v1)) + 96)), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v6, 0, 2, 4, 6), v_shuffle32x4(v7, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

void sub_1415da6c0(struct s_1415da6c0_0 *a1, struct s_1415da6c0_1 *a2, uint16_t a3, void *a4, uint32_t a5)
{
    struct s_1415da6c0_32 *v1;
    struct s_1415da6c0_33 *v2;
    bool v3;
    uint128_t v4, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128;
    uint32_t v5, v7, v9, v29, v30, v32, v62, v63, v110, v111;
    uint64_t v6, v31;
    struct s_1415da6c0_34 *v8;
    void *v10, *v34;
    float v11, v94;
    struct s_1415da6c0_35 *v33;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v2 = (struct s_1415da6c0_33 *)sub_144f1ba00(v1->f0xc_32, ((void *)(v1->f0x10_64)), a3);
    v3 = a2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v5 = a2->f0x48_32;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(((char *)((void *)a2)) + (v6 << 2) + 40);
                if ((v7 & 0x3f8000) == 0xb8000) break;
                v6 = v6 + 1;
                if (__builtin_expect(!!(v5 == v6), 1)) {
                    v4 = 0;
                    goto L_b6;
                }
            }
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f748));
            v9 = v7 & 0x7fff;
            v10 = (void *)v8->f0x0_64;
            if (((v10 == NULL) | ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) != 0)) != 0) {
                v4 = 0;
            } else {
                v4 = *(uint128_t *)(((char *)(v10)) + v9 * v8->f0x8_32 + 16);
            }
        }
    }
L_b6:
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 160);
    }
    v11 = as_f32(a5);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
        v12 = (uint128_t)as_u32(v11 * 0.63661975f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (v13 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v15 = v_ftosi_rtz32x4(v_fadd32x4(v13, v14));
        v16 = v_sitof32x4(v15);
        v17 = v_fmuladd32x4(v16, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v16, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
        v18 = v_fmul32x4(v17, v17);
        v19 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v17);
        v21 = v15 & u128(0x100000001, 0x100000001);
        v22 = v_select32x4(v_eq32x4(v21, 0), v20, v19);
        v23 = v_select32x4(v_sub32x4(0, v21), v20, v19);
        v24 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v15, v_eq32x4(v14, v14)) & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
        v25 = v_fmul32x4(v_select32x4(v_eq32x4(v15 & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
        v26 = v_shuffle32x4(v24, v24, 1, 0, 7, 7);
        v27 = v_fadd32x4(v25, v26);
        v28 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v25), v27, 0, 4, 1, 5), v_shuffle32x4(v4, v27, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a4);
    } else {
        if (__builtin_expect(!!(v3 || (a2->f0x57_8 & 0x20) == 0), 0)) {
            v29 = v2->f0x38_32;
            if (__builtin_expect(!!((v29 & 0x208) == 0), 1)) {
                if ((int8_t)v29 < 0) {
                    if ((uint8_t)sub_144e72580(a1->f0x9c_32) != 0) goto L_1415daa46;
                }
                if (__builtin_expect(!!(((uint8_t)v29 & 0x14) == 0), 0)) {
                    if (v3 || (v29 & 0x3080) != 0) {
                        if ((v29 & 0x3080) == 0) {
                            return;
                        }
                    } else {
                        v30 = a2->f0x48_32;
                        if (v30 == 0) {
                            return;
                        }
                        v31 = 0;
                        for (;;) {
                            v32 = *(uint32_u *)(((char *)((void *)a2)) + (v31 << 2) + 40);
                            if ((v32 & 0x3f8000) == 0x160000) break;
                            v31 = v31 + 1;
                            if (__builtin_expect(!!(v30 == v31), 1)) {
                                return;
                            }
                        }
                        v33 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7f0));
                        if ((~*(uint32_u *)(v33->f0x28_64 + ((uint64_t)(v32 & 0x7fff) << 2)) & v33->f0x30_32) != 0 || v33->f0x0_64 == 0) {
                            return;
                        }
                    }
                }
                v34 = ((char *)((void *)a1)) + 112;
                local_f8 = *(uint128_t *)v34;
                sub_144dc3790(&local_f8, &local_118);
                v35 = v_fsub32x4(local_118, *(uint128_u *)a4);
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                if (!(400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) {
                    return;
                }
                v38 = v_shuffle32x4(v35, 0, 0, 1, 6, 3);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), u128(0x3400000034000000, 0x3400000034000000));
                v44 = (uint128_t)as_u32(v11 * 0.63661975f);
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v47 = v_sitof32x4(v46);
                v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
                v49 = v_fmul32x4(v48, v48);
                v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
                v51 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v52 = v46 & u128(0x100000001, 0x100000001);
                v53 = v_select32x4(v_eq32x4(v52, 0), v50, v51);
                v54 = v_select32x4(v_sub32x4(0, v52), v50, v51);
                v55 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
                v56 = v_fmul32x4(v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v57 = v_fmul32x4(v_shuffle32x4(v55, v55, 1, 0, 7, 7), 0x3f800000);
                v58 = (uint32_t)v_fadd32x4(v56, v57);
                v59 = v_shuffle32x4(v_fmul32x4(v43, v_shuffle32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fsub32x4(v57, v56), 5, 1, -1, -1)), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                if (v3) {
                    v62 = v29;
                    v63 = 0x3f000000;
                } else {
                    v63 = *(uint32_u *)(g_1461633a0 + ((uint64_t)(sub_1415db290(a2) == 0) << 2));
                    v62 = v2->f0x38_32;
                }
                if ((v62 & 0x3080) != 0) {
                    if (__builtin_expect(!!((int8_t)v62 < 0), 0)) {
                        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v61))), 0)) {
                            if (!(as_f32((uint32_t)v61) >= 0.75f)) {
                                v63 = 0x3f400000;
                            } else {
                                v63 = 0x3fa00000;
                            }
                        } else {
                            ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(a2,   &v64);
                            v65 = (uint32_t)v64;
                            v66 = (uint128_t)as_u32(as_f32((uint32_t)v64) * 0.63661975f);
                            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
                            v68 = (v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                            v69 = v_ftosi_rtz32x4(v_fadd32x4(v67, v68));
                            v70 = v_sitof32x4(v69);
                            local_128 = v_sub32x4(v69, v_eq32x4(v68, v68));
                            v71 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v70, v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v65, v65, 0, 0, 0, 0)));
                            v72 = v_fmul32x4(v71, v71);
                            v73 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
                            v74 = v69 & u128(0x100000001, 0x100000001);
                            v75 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v76 = v_select32x4(v_eq32x4(v74, 0), v73, v75);
                            v77 = v_select32x4(v_sub32x4(0, v74), v73, v75);
                            v78 = v_select32x4(v_eq32x4(local_128 & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000));
                            local_128 = v_select32x4(v_eq32x4(v69 & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v79 = v_fmul32x4(local_128, 0x3f80000000000000);
                            v80 = v_fmul32x4(v_shuffle32x4(v78, v78, 1, 0, 7, 7), 0x3f800000);
                            v81 = v_fadd32x4(v79, v80);
                            v82 = v_shuffle32x4(v_shuffle32x4(v81, v81, 0, 0, 6, 5), v_fsub32x4(v80, v79), 5, 1, -1, 3);
                            v83 = v_fmul32x4(v82, u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e));
                            v84 = v_fmul32x4(v82, u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v85 = v_shuffle32x4(v83, v83, 1, 0, 7, 7);
                            v86 = *(uint128_t *)v34;
                            local_128 = v_shuffle32x4(v_fadd32x4(v85, v84), v_fsub32x4(v85, v84), 0, 5, 2, 3);
                            local_108 = v86;
                            sub_144dc3790(&local_108, &local_118);
                            sub_144f92060(((uint64_t)(a2)), ((struct s_1401a1ca0_37 *)(&local_e8)));
                            v87 = v_fsub32x4(local_118, local_e8);
                            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
                            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                            v91 = rsqrtps(v90);
                            v92 = local_128;
                            v93 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v90), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v87), 0x3f800000), v_shuffle32x4(v92, v92, 1, 0, 2, 3));
                            v94 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)))), 0x3f490fdb, 0xbf490fdb));
                            v95 = (uint128_t)as_u32(v94 * 0.63661975f);
                            v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                            v97 = v_ftosi_rtz32x4(v_fadd32x4(v96, (v96 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v98 = v_sitof32x4(v97);
                            v99 = v_fmuladd32x4(v98, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v98, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0)));
                            v100 = v_fmul32x4(v99, v99);
                            v101 = v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v102 = v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v99);
                            v103 = v97 & u128(0x100000001, 0x100000001);
                            v104 = v_select32x4(v_eq32x4(v103, 0), v102, v101);
                            v105 = v_select32x4(v_sub32x4(0, v103), v102, v101);
                            v106 = v_fmul32x4(v82, v_select32x4(v_eq32x4(v97 & u128(0x200000002, 0x200000002), 0), v104, v104 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v107 = v_fmul32x4(v82, v_select32x4(v_eq32x4(v_sub32x4(v97, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v105, v105 ^ u128(0x8000000080000000, 0x8000000080000000)));
                            v108 = v_shuffle32x4(v107, v107, 1, 0, 7, 7);
                            v109 = v_fadd32x4(v106, v108);
                            v62 = v2->f0x38_32;
                            v63 = 0x3f400000;
                            v43 = v_shuffle32x4(v_shuffle32x4(v109, v109, 0, 0, 6, 5), v_fsub32x4(v108, v106), 5, 1, -1, 3);
                        }
                    } else {
                        v63 = 0x3f400000;
                    }
                }
                if (__builtin_expect(!!(((uint8_t)v62 & 0x10) != 0 && as_f32((uint32_t)v61) > 0.0f && (v62 & 0x20) != 0), 0)) {
                    return;
                }
                v28 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0), v43, *(uint128_u *)a4);
                *(uint128_t *)a4 = v28;
                return;
            }
        L_1415daa46:
            if (__builtin_expect(!!(v3), 1)) {
                v110 = v29;
                v111 = 0x3f000000;
            } else {
                v111 = *(uint32_u *)(g_1461633a0 + ((uint64_t)(sub_1415db290(a2) == 0) << 2));
                v110 = v2->f0x38_32;
            }
        } else {
            v111 = *(uint32_u *)(g_1461633a0 + ((uint64_t)(sub_1415db290(a2) == 0) << 2));
            v110 = v2->f0x38_32;
        }
        if ((v110 & 0x3080) != 0) {
            v111 = 0x3f400000;
        }
        v112 = v111;
        v113 = (uint128_t)as_u32(v11 * 0.63661975f);
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = (v114 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v116 = v_ftosi_rtz32x4(v_fadd32x4(v114, v115));
        v117 = v_sitof32x4(v116);
        v118 = v_fmuladd32x4(v117, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v117, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
        v119 = v_fmul32x4(v118, v118);
        v120 = v_fmuladd32x4(v_fmul32x4(v119, v118), v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v118);
        v121 = v116 & u128(0x100000001, 0x100000001);
        v122 = v_fmuladd32x4(v119, v_fmuladd32x4(v119, v_fmuladd32x4(v119, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v123 = v_select32x4(v_eq32x4(v121, 0), v120, v122);
        v124 = v_select32x4(v_sub32x4(0, v121), v120, v122);
        v125 = v_select32x4(v_eq32x4(v_sub32x4(v116, v_eq32x4(v115, v115)) & u128(0x200000002, 0x200000002), 0), v124, v124 ^ u128(0x8000000080000000, 0x8000000080000000));
        v126 = v_fmul32x4(v_select32x4(v_eq32x4(v116 & u128(0x200000002, 0x200000002), 0), v123, v123 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v127 = v_fmul32x4(v_shuffle32x4(v125, v125, 1, 0, 7, 7), 0x3f800000);
        v128 = v_fadd32x4(v126, v127);
        v28 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v128, v128, 0, 0, 6, 5), v_fsub32x4(v127, v126), 5, 1, -1, 3), v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)a4);
    }
    *(uint128_t *)a4 = v28;
    return;
}

uint64_t sub_1415db290(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1415db290_32 *v4;

    v1 = *(uint32_u *)(((char *)(a1)) + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x160000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f7f0));
    v5 = v3 & 0x7fff;
    return (~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0;
}
