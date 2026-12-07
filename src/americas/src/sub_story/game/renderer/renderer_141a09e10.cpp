#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a09e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/script/script_141968c60.h"
#include "americas/src/sub_story/game/peds/peds_141a0a560.h"
#include "americas/src/sub_story/game/task/ai_141a0a670.h"
#include "americas/src/sub_story/game/peds/peds_141a0aa90.h"
#include "americas/src/sub_story/game/task/ai_144b5d850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/system/system_145418c10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/frontend/frontend_145805ea0.h"
#include "americas/src/sub_story/game/peds/peds_145dac6e0.h"

int8_t sub_141a09e10(struct class_1463fc300 *a1, struct s_141a09e10_1 *a2, uint128_t a3, uint32_t a4)
{
    struct s_141a09e10_32 *v1;
    struct s_141a09e10_33 *v2;
    uint128_t v3, v4, v5, v8, v11, v12, v15;
    struct s_141a09e10_34 *v6;
    uint64_t v7;
    struct s_141a09e10_35 *v9;
    uint32_t v10;
    float v13, v14, v16;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141a09e10_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (__builtin_expect(!!(v1 != NULL && (int8_t)v1->f0x5d_8 < 0), 0)) {
        return 0;
    }
    v2 = (struct s_141a09e10_33 *)a1->f0x10_64;
    local_98 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v3 = v_fsub32x4(*(uint128_t *)a2, local_78);
    ((void (*)(FD_ANYARGS))sub_141a0a050)(a1,   &v4);
    ((void (*)(FD_ANYARGS))sub_141a0a080)(a1,   &v5);
    v6 = (struct s_141a09e10_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v6 != NULL && (v6->f0x2f_8 & 2) != 0) {
        v5 = 0x7f7fffff;
    }
    v7 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
    if (v7 == 0) {
        v8 = atan2f(v2->f0x44_32, v2->f0x54_32);
    } else {
        v9 = (struct s_141a09e10_35 *)sub_144ecfea0(((void *)(v7)));
        local_a8 = *(uint128_t *)v9;
        v10 = v9->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v10, 1,   &v8);
    }
    v11 = v_fmul32x4(v3, v3);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v4) * as_f32((uint32_t)v4))), 0)) {
        v12 = v_shuffle64x2(v3, v3, 1, 2);
        if (!(f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)) > *(float_u *)&g_149dc5cd0)) {
            v13 = as_f32((uint32_t)v8) - as_f32((uint32_t)a3);
            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v15 = fmodf(v14 + v13, 6.2831855f);
            v16 = as_f32((uint32_t)v15) - v14;
            if (!(as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(v15, as_u32(v16 * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)v5))) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((int32_t)(a2->f0x0_32 & 0x7fffffff) > 2139095039 || (int32_t)(a2->f0x4_32 & 0x7fffffff) > 2139095039 || (int32_t)(a2->f0x8_32 & 0x7fffffff) > 2139095039), 0)) {
        sub_140e35c00(a1);
    } else {
        local_88 = *(uint128_t *)a2;
        sub_141a0a0b0(a1, &local_88, a3, a4);
    }
    return 1;
}

void sub_141a0a050(struct class_1463fc300 *a1)
{
    (void)(sub_1454c5750(((struct s_140321750_0 *)(a1))) == 0);
    return;
}

void sub_141a0a080(struct class_1463fc300 *a1)
{
    (void)(sub_1454c5750(((struct s_140321750_0 *)(a1))) == 0);
    return;
}

void sub_141a0a0b0(struct class_1463fc300 *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint16_t v1, v20;
    uint8_t v2, v6;
    uint64_t v3, v9, v10, v11, v12, v15;
    uint128_t v4;
    void *v5, *v16, *v17, *v18;
    struct s_141a0a670_2 *v7;
    struct s_141a0a0b0_32 *v8;
    bool v13;
    uint32_t v14;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v21;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[88];
    uint8_t local_90[20];
    uint64_t local_78;

    local_108 = *(uint128_t *)a2;
    if (a4 == 1) {
        sub_1415da360(a1, &local_108, a3);
    }
    v1 = a1->f0x110_16;
    v2 = (uint32_t)(a1->f0x598_64 >> 49) & 1;
    sub_141322380(((struct s_140341340_1 *)(local_f8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_141a0a560(((struct s_141a0a560_0 *)(local_e8)), &local_108, a3, ((struct s_140007b80_0 *)(local_f8)));
    v3 = a1->f0x6c0_64;
    v4 = sub_141a0a2e0(a1);
    v5 = ((char *)((void *)a1)) + 1388;
    v6 = a1->f0x59c_32 & 1;
    v7 = (struct s_141a0a670_2 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    sub_141a0a670(((struct s_141a0a670_0 *)(local_e8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v7, v1, v6, v2, ((uint64_t)(v5)), (uint32_t)v4, v3);
    a1->f0x580_32 = 0x7f7fffff;
    sub_141a0a420(a1, ((struct s_141a0a420_1 *)(local_e8)));
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            ((struct class_1466dc680 *)((struct class_1466dc680 *)v17))->ctor(((struct s_141a0aa90_1 *)(local_e8)));
            v18 = (void *)a1->f0x538_64;
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                sub_144b5e4b0(((struct class_1466dc680 *)(v17)), ((struct s_1400016d0_33 *)(VCALL(v18, 4)(v18))));
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            sub_141a0a350(((struct s_141a0a350_0 *)(v17)));
            v19 = (struct s_1450cb0e0_0 *)local_78;
            if (v19 != NULL) {
                sub_1450cb0e0(v19, &local_78);
            }
            local_78 = 0;
            v20 = *(uint16_u *)&local_90[18];
            if (v20 != 0) {
                sub_140155e40(((void *)(*(uint64_u *)&local_90[8])), v20);
            }
            v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_90));
            if (v21 != NULL) {
                sub_1450cb0e0(v21, local_90);
            }
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

float sub_141a0a2e0(struct class_1463fc300 *a1)
{
    float v1;
    bool v2;
    uint32_t v3;
    struct s_141a0a2e0_32 *v4;

    v1 = a1->f0x580_f32;
    v2 = f32_unordered(v1, 3.4028235e38f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 3.4028235e38f) || v2), 1)) {
        v3 = as_u32(v1);
    } else if ((a1->f0x59c_8 & 4) != 0) {
        v4 = (struct s_141a0a2e0_32 *)a1->f0x10_64;
        if ((uint8_t)sub_145805ea0(((struct s_140001440_32 *)(v4))) != 0) {
            return atan2f(v4->f0x44_32, v4->f0x54_32);
        }
        v3 = 0xbf800000;
    } else {
        v3 = 0xbf800000;
    }
    return as_f32(v3);
}

void sub_141a0a350(struct s_141a0a350_0 *a1)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;
    uint128_t v3;
    void *v4;
    struct s_14047f650_0 *v5;
    struct s_141a0a350_32 *v6;

    v1 = (struct s_14529f360_0 *)sub_141a0a3f0(a1->f0x10_64);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a1->f0x160_32;
    if (((uint8_t)v2 & 1) != 0) {
        v3 = *(uint32_u *)(g_14a950bc0 + ((uint64_t)((v2 >> 10) & 1) << 2));
    } else {
        v3 = *(uint32_u *)&g_14a950bbc;
    }
    v4 = ((char *)((void *)a1)) + 600;
    sub_145dac6e0(v1, v3, ((struct class_1461bf888 *)(v4)));
    a1->f0x160_8 = a1->f0x160_8 & 0xf7;
    v5 = (struct s_14047f650_0 *)sub_145418c10(v1, ((struct class_1461bf888 *)(v4)));
    if (v5 != NULL) {
        v6 = (struct s_141a0a350_32 *)sub_14047f650(v5, 0xffffffff);
        if (v6 != NULL) {
            v6->f0x2fd_8 = 1;
        }
    }
    return;
}

uint64_t sub_141a0a3f0(uint64_t a1)
{
    struct s_141a0a3f0_32 *v1;

    v1 = (struct s_141a0a3f0_32 *)sub_1415da190(((void *)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144dd79f0(v1->f0x9c_32);
    }
    return 0;
}

void sub_141a0a420(struct class_1463fc300 *a1, struct s_141a0a420_1 *a2)
{
    uint64_t v1, v3;
    struct s_141a0a420_32 *v2;

    v1 = a1->f0x598_64;
    if (__builtin_expect(!!((v1 >> 33) & 1), 0)) {
        a2->f0x40_8 = a2->f0x40_8 | 0x80;
    }
    if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
        a2->f0x40_8 = a2->f0x40_8 | 0x10;
    }
    v2 = (struct s_141a0a420_32 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (a2->f0x90_8 == 0) {
        a2->f0x90_8 = a1->f0x198_8;
    }
    if (v2 != NULL && (v2->f0x56_8 & 4) != 0) {
        a1->f0xb72_8 = a1->f0xb72_8 | 8;
    }
    if ((a1->f0xb72_8 & 8) != 0) {
        a2->f0x41_8 = a2->f0x41_8 | 2;
    }
    if (__builtin_expect(!!((a1->f0xb73_8 & 8) != 0), 1)) {
        a2->f0x41_8 = a2->f0x41_8 | 0x80;
    }
    if ((uint8_t)sub_141a0a500(a1) != 0) {
        a2->f0x41_8 = a2->f0x41_8 | 0x40;
    }
    v3 = a1->f0x598_64;
    if ((v3 >> 24) & 1) {
        a2->f0x41_8 = a2->f0x41_8 | 8;
    }
    if ((v3 >> 25) & 1) {
        a2->f0x41_8 = a2->f0x41_8 | 0x10;
    }
    if ((v3 >> 34) & 1) {
        if (a2->f0x30_f32 >= 0.0f) {
            a2->f0x42_8 = a2->f0x42_8 | 4;
        }
    }
    return;
}

int32_t sub_141a0a500(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_141a0a500_33 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0xb73_8 & 2) != 0) {
        return v1;
    }
    v2 = sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 70) & 0x40) != 0 || (*(uint8_t *)(v2 + 210) & 0x40) != 0) {
            return v1;
        }
    }
    v3 = (struct s_141a0a500_33 *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    if (v3 == NULL || (v3->f0x71_8 & 0x20) == 0) {
        v1 = 0;
    }
    return v1;
}
