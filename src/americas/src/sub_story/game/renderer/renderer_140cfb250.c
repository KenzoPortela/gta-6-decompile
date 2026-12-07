#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007d80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4370.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/system/system_140f9ecf0.h"
#include "americas/src/sub_story/game/system/system_140f9ee00.h"
#include "americas/src/sub_story/game/system/system_140f9eef0.h"
#include "americas/src/sub_story/game/system/system_140f9f000.h"
#include "americas/src/sub_story/game/renderer/renderer_140fea940.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/animation/animation_141b880f0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/peds/peds_1454b8110.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb640.h"
#include "americas/src/sub_story/game/peds/peds_1455b1fc0.h"

__regs_t sub_140cfb250(struct s_140cfb250_0 *a1)
{
    uint64_t rbp;
    struct s_140cfb550_0 *rax;
    uint128_t xmm0;
    void *v1, *v2, *v18;
    uint128_t v3, v4, v5;
    float v6, v7, v8, v11, v12, v13, v14;
    uint32_t v9, v16;
    uint8_t v10, v17;
    uint64_t v15;
    uint8_t local_140[12];
    uint8_t local_134[12];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (__builtin_expect(!!(a1->f0x1b_8 != 0), 0)) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_140cfb550_0 *)((int8_t (*)(FD_ANYARGS))sub_140007d80)(v1,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = v1 + 112;
    local_118 = *(uint128_t *)v2;
    sub_144dc3790(&local_118, &local_e8);
    sub_144f2b0e0(&local_f8);
    v3 = v_fsub32x4(local_f8, local_e8);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = *(float_u *)&g_149251c34 * *(float_u *)&g_149251b94;
    v7 = v6 * v6;
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (v7 >= v8) {
        v9 = 0;
        v10 = 1;
        xmm0 = (uint128_t)as_u32(v6);
    } else {
        v10 = 1;
        v11 = *(float_u *)&g_149251c38 * *(float_u *)&g_149251b98;
        v12 = v11 * v11;
        if (__builtin_expect(!!(v12 >= v8), 1)) {
            v9 = (rbp & 0xffffffffffffff00) | 1;
            xmm0 = (uint128_t)as_u32(v12);
        } else {
            v13 = *(float_u *)&g_149251c3c * *(float_u *)&g_149251b9c;
            v14 = v13 * v13;
            if (v14 >= v8) {
                v9 = (rbp & 0xffffffffffffff00) | 2;
                xmm0 = (uint128_t)as_u32(v14);
            } else {
                v9 = (rbp & 0xffffffffffffff00) | 3;
                v10 = 2;
                xmm0 = (uint128_t)as_u32(v14);
            }
        }
    }
    a1->f0x37c_8 = v9;
    v15 = sub_140cfb520(*(uint32_u *)(v1 + 156));
    v16 = v10;
    v17 = (uint8_t)v15 == 0 ? v16 : (!(v7 >= v8) ? v16 : 0);
    rax = (struct s_140cfb550_0 *)sub_1454cb640(*(uint64_u *)(v1 + 40));
    if (rax != NULL) {
        ((void (*)(FD_ANYARGS))sub_140cfb550)(rax, v9,   &rax,   &xmm0);
    }
    if (a1->f0x370_32 == 0) {
        v18 = (void *)a1 + 48;
        sub_1400b4370(v18, v17);
        rax = (struct s_140cfb550_0 *)((int32_t (*)(FD_ANYARGS))sub_1454b8110)(v18, v1,   &xmm0);
        if ((uint8_t)(uint64_t)rax != 0) {
            return __tailcall(sub_140cfba00(v1));
        }
    } else {
        if (__builtin_expect(!!(v17 == a1->f0x258_8), 1)) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        if (__builtin_expect(!!((uint8_t)sub_140cfb9e0(v17, a1->f0x37a_8) == 0), 0)) {
            sub_140c3c670((void *)a1 + 880);
            sub_14098c4c0(v17, (void *)a1 + 880);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            local_128 = *(uint128_t *)v2;
            sub_144dc3790(&local_128, local_108);
            sub_1407a0e80(local_134, (void *)a1 + 880, 0, local_108, local_98, local_78);
        }
        rax = (struct s_140cfb550_0 *)((int32_t (*)(FD_ANYARGS))sub_1419e4dd0)((void *)a1 + 880,   &xmm0);
        if ((uint8_t)(uint64_t)rax != 0) {
            sub_140cfba00(v1);
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint64_u *)local_140 = a1->f0x370_64;
            *(uint32_u *)&local_140[8] = a1->f0x378_32;
            sub_140cfbae0(v1, local_140, local_d8, local_b8);
            sub_140c3c670((void *)a1 + 880);
            return __tailcall(sub_1451e8820((void *)a1 + 880));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

int32_t sub_140cfb520(uint32_t a1)
{
    struct s_140cfb520_32 *v1;

    v1 = (struct s_140cfb520_32 *)sub_14523b630(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1427994c0(v1->f0xbc_32, v1->f0xc0_64);
}

void sub_140cfb550(struct s_140cfb550_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6;
    uint8_t local_40[12];

    if (a1->f0x124_32 == 0) {
        return;
    }
    v1 = 140;
    v2 = 0;
    do {
        v3 = a1->f0x128_64 + v1;
        v4 = *(uint32_u *)v3;
        if (v4 != 0 && *(uint8_t *)(v3 + 14) != (uint8_t)a2) {
            *(uint64_u *)local_40 = *(uint64_u *)(v3 + 4);
            *(uint32_u *)&local_40[8] = v4;
            sub_140fea940(a1, local_40, (uint32_t)v2, a2, 0);
        }
        v5 = *(uint32_u *)(v3 + 160);
        if (v5 != 0 && *(uint8_t *)(v3 + 174) != (uint8_t)a2) {
            *(uint64_u *)local_40 = *(uint64_u *)(v3 + 164);
            *(uint32_u *)&local_40[8] = v5;
            sub_140fea940(a1, local_40, (uint32_t)v2, a2, 0);
        }
        v6 = *(uint32_u *)(v3 + 320);
        if (v6 != 0 && *(uint8_t *)(v3 + 334) != (uint8_t)a2) {
            *(uint64_u *)local_40 = *(uint64_u *)(v3 + 324);
            *(uint32_u *)&local_40[8] = v6;
            sub_140fea940(a1, local_40, (uint32_t)v2, a2, 0);
        }
        v2 = v2 + 1;
        v1 = v1 + 504;
    } while (v2 < a1->f0x124_32);
    return;
}

uint64_t sub_140cfb670(struct s_140cfb670_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0;
    }
    v1 = (uint32_t)0x1020408 >> ((a2 << 3) & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((a1->f0x39_8 & (uint8_t)v1) != 0);
}

int32_t sub_140cfb690(struct s_140cfb690_0 *a1, struct s_140cfb690_1 *a2)
{
    void *v1;
    struct s_140cfb690_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 == 3) {
        v1 = (void *)a2->f0x28_64;
        v2 = (struct s_140cfb690_32 *)VCALL(v1, 35)(v1);
        if (v2 == NULL || a1->f0x228_8 != 3) {
            return 0;
        }
        return (uint32_t)(1.0f != v2->f0x38_f32);
    }
    return 0;
}

void sub_140cfb6f0(void *a1, struct s_140f9ecf0_0 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 > 3), 0)) {
        return;
    }
    switch ((uint64_t)a3) {
    case 0:
        sub_140f9f000(a2, a1); return;
    case 1:
        sub_140f9eef0(a2, a1); return;
    case 2:
        sub_140f9ee00(a2, a1); return;
    case 3:
        sub_140f9ecf0(a2, a1); return;
    default:
        __unreachable();
    }
}

void sub_140cfb740(struct s_140cfb7d0_0 *a1, uint8_t a2)
{
    uint32_t local_14;

    sub_140b47130(&local_14, (void *)a1 + 992);
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_140cfb960(a1, local_14); return;
    case 1:
        sub_140cfb8e0(a1, local_14); return;
    case 2:
        sub_140cfb7d0(a1, local_14); return;
    case 3:
        sub_140cfb850(a1, local_14); return;
    default:
        __unreachable();
    }
}

void sub_140cfb7d0(struct s_140cfb7d0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2, v4;
    uint64_t v5;
    uint32_t local_1c;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    sub_1403df4b0(&local_1c, a2);
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        sub_140522430(v1);
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = local_1c;
    v5 = (uint64_t)v2 << 2;
    v6 = v3 + v5;
    while (*(uint32_u *)v3 != v4) {
        if (v5 == 4) {
            sub_140522430(v1);
            return;
        }
        v3 = v3 + 4;
        v5 = v5 - 4;
    }
    v7 = v3 + 4;
    memmove(v3, v7, v6 - (uint64_t)v7);
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    VCALL(a1, 1)(a1);
    sub_140522430(v1);
    return;
}

void sub_140cfb850(struct s_140cfb850_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v4, *v7, *v8;
    uint32_t v3, v5;
    uint64_t v6;
    uint32_t local_1c;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    sub_1403df4b0(&local_1c, a2);
    v2 = (void *)a1->f0x408_64;
    v3 = a1->f0x404_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = v2;
    } else {
        v5 = local_1c;
        v4 = v2;
        v6 = (uint64_t)v3 << 2;
        while (*(uint32_u *)v4 != v5) {
            if (v6 == 4) {
                sub_140522430(v1);
                return;
            }
            v4 = v4 + 4;
            v6 = v6 - 4;
        }
    }
    v7 = v2 + ((uint64_t)v3 << 2);
    if (v4 == v7) {
        sub_140522430(v1);
        return;
    }
    v8 = v4 + 4;
    memmove(v4, v8, v7 - (uint64_t)v8);
    a1->f0x404_32 = a1->f0x404_32 - 1;
    VCALL(a1, 1)(a1);
    sub_140522430(v1);
    return;
}

void sub_140cfb8e0(struct s_140cfb8e0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2, v4;
    uint64_t v5;
    uint32_t local_1c;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    sub_1403df4b0(&local_1c, a2);
    v2 = a1->f0x434_32;
    if (v2 == 0) {
        sub_140522430(v1);
        return;
    }
    v3 = (void *)a1->f0x438_64;
    v4 = local_1c;
    v5 = (uint64_t)v2 << 2;
    v6 = v3 + v5;
    while (*(uint32_u *)v3 != v4) {
        if (v5 == 4) {
            sub_140522430(v1);
            return;
        }
        v3 = v3 + 4;
        v5 = v5 - 4;
    }
    v7 = v3 + 4;
    memmove(v3, v7, v6 - (uint64_t)v7);
    a1->f0x434_32 = a1->f0x434_32 - 1;
    VCALL(a1, 1)(a1);
    sub_140522430(v1);
    return;
}

void sub_140cfb960(struct s_140cfb960_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2, v4;
    uint64_t v5;
    uint32_t local_1c;

    v1 = (void *)a1 + 80;
    sub_1400fd6e0(v1);
    sub_1403df4b0(&local_1c, a2);
    v2 = a1->f0x424_32;
    if (v2 == 0) {
        sub_140522430(v1);
        return;
    }
    v3 = (void *)a1->f0x428_64;
    v4 = local_1c;
    v5 = (uint64_t)v2 << 2;
    v6 = v3 + v5;
    while (*(uint32_u *)v3 != v4) {
        if (v5 == 4) {
            sub_140522430(v1);
            return;
        }
        v3 = v3 + 4;
        v5 = v5 - 4;
    }
    v7 = v3 + 4;
    memmove(v3, v7, v6 - (uint64_t)v7);
    a1->f0x424_32 = a1->f0x424_32 - 1;
    VCALL(a1, 1)(a1);
    sub_140522430(v1);
    return;
}

uint64_t sub_140cfb9e0(uint8_t a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)0x20408 >> ((a1 << 3) & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v1 & a2) != 0);
}

void sub_140cfba00(struct s_140cfba00_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v15;
    uint8_t v2;
    struct s_140cfba00_32 *v3;
    uint64_t v8, v14;
    bool v13;

    if (*(uint32_u *)&g_14789ab20 - *(uint32_u *)&g_14789ab1c > 511) {
        return;
    }
    if (a1 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    v5 = *(uint32_u *)&g_14789ab18;
    if (*(uint32_u *)&g_14789ab20 - *(uint32_u *)&g_14789ab1c >= v5) {
        return;
    }
    v6 = v5;
    do {
        v7 = v6 - 1;
        v8 = *(uint32_u *)&g_14789ab20;
        for (;;) {
            v9 = *(uint32_u *)(*(uint64_u *)&g_14789ab28 + ((uint64_t)((uint32_t)v8 & v7) << 2));
            if (v9 != (uint32_t)v8) {
                v10 = *(uint32_u *)&g_14789ab20;
                if (v9 < (uint32_t)v8) break;
                v8 = v10;
            } else {
                v11 = v8 + 1;
                v12 = atomic_cas32((uint64_t)&g_14789ab20, (uint32_t)v8, v11);
                v13 = (uint32_t)v8 == v12;
                v8 = v13 ? v8 : (uint64_t)v12;
                if (v13) {
                    v14 = (uint64_t)((uint32_t)v8 & v7) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_14789ab30 + v14) = v1;
                    *(uint32_u *)(*(uint64_u *)&g_14789ab28 + v14) = v11;
                    return;
                }
            }
        }
        v15 = *(uint32_u *)&g_14789ab18;
        v6 = v15;
    } while (v10 - *(uint32_u *)&g_14789ab1c < v6);
    return;
}

void sub_140cfbae0(struct s_140cfbb50_0 *a1, struct s_140cfbae0_1 *a2, void *a3, struct s_140cfbae0_3 *a4)
{
    uint64_t v1, v2;
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a4;
    *(v256_u *)local_48 = *(v256_u *)a3;
    *(uint64_u *)local_58 = a2->f0x0_64;
    *(uint32_u *)&local_58[8] = a2->f0x8_32;
    if ((uint8_t)sub_140cfbb50(a1, local_58, local_48, local_28) != 0) {
        return;
    }
    v1 = a4->f0x8_64;
    if (v1 != 0) {
        v2 = a4->f0x0_64;
        if (v2 == 0) {
            ((fn_t)v1)(v2); return;
        }
        ((fn_t)v1)(v2); return;
    }
    return;
}

int8_t sub_140cfbb50(struct s_140cfbb50_0 *a1, struct s_140cfbb50_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v24;
    struct s_140cfbb50_32 *v3;
    int8_t v4, v5;
    struct s_140cfbb50_33 *v6;
    struct s_140cfbb50_34 *v7;
    void *v8;
    uint64_t v10, v16, v22, v23;
    bool v21;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_8e;
    uint16_t local_8a;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = *(uint32_u *)&g_147895ae0;
    v2 = *(uint32_u *)&g_147895adc;
    if (__builtin_expect(!!(a1 == NULL || v1 - v2 > 255), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a2->f0x0_32 == 0), 0)) {
        return 0;
    }
    if (sub_14523b630(a1->f0x9c_32) == 0) {
        return 0;
    }
    *(uint32_u *)&local_88[8] = a2->f0x8_32;
    *(uint64_u *)local_88 = a2->f0x0_64;
    v3 = (struct s_140cfbb50_32 *)sub_142778940(local_88);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2->f0xa_8;
    if ((uint8_t)sub_1455b1fc0((__clobbered_rcx & 0xffffffffffffff00) | v3->f0x39_8, v4) == 0) {
        return 0;
    }
    sub_142778a40(a1, v3, v4);
    local_98 = a2->f0x8_32;
    local_a0 = a2->f0x0_64;
    v5 = a1->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (struct s_140cfbb50_34 *)a1->f0x20_64;
    v8 = (void *)v6->f0x28_64;
    v9 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    if (v7 == NULL) {
        v10 = 0;
    } else {
        v10 = v7->f0x60_64;
    }
    v11 = *(uint32_u *)(v8 + ((uint64_t)v9 << 2));
    v12 = *(uint32_u *)&g_147895ad8;
    if (*(uint32_u *)&g_147895ae0 - *(uint32_u *)&g_147895adc < v12) {
        v13 = v9 | (((uint32_t)v5 & 0x1f) << 17) | ((v11 << 5) & 0xffc00000);
        v14 = v12;
        do {
            v15 = v14 - 1;
            v16 = *(uint32_u *)&g_147895ae0;
            for (;;) {
                v17 = *(uint32_u *)(*(uint64_u *)&g_147895ae8 + ((uint64_t)((uint32_t)v16 & v15) << 2));
                if (__builtin_expect(!!(v17 != (uint32_t)v16), 1)) {
                    v18 = *(uint32_u *)&g_147895ae0;
                    if (v17 < (uint32_t)v16) break;
                    v16 = v18;
                } else {
                    v19 = v16 + 1;
                    v20 = atomic_cas32((uint64_t)&g_147895ae0, (uint32_t)v16, v19);
                    v21 = (uint32_t)v16 == v20;
                    v16 = v21 ? v16 : (uint64_t)v20;
                    if (v21) {
                        v22 = (uint32_t)v16 & v15;
                        v23 = *(uint64_u *)&g_147895af0 + v22 * 56;
                        *(uint32_u *)v23 = v13;
                        *(uint32_u *)(v23 + 4) = 0x1ffff;
                        *(uint64_u *)(v23 + 8) = local_a0;
                        *(uint32_u *)(v23 + 16) = local_98;
                        *(ptr_u *)(v23 + 24) = v3;
                        *(uint64_u *)(v23 + 32) = v10;
                        *(ptr_u *)(v23 + 40) = a1;
                        *(uint16_u *)(v23 + 48) = 2;
                        *(uint32_u *)(v23 + 50) = local_8e;
                        *(uint16_u *)(v23 + 54) = local_8a;
                        *(uint32_u *)(*(uint64_u *)&g_147895ae8 + (v22 << 2)) = v19;
                        goto break_140cfbd2d;
                    }
                }
            }
            v24 = *(uint32_u *)&g_147895ad8;
            v14 = v24;
        } while (v18 - *(uint32_u *)&g_147895adc < v14);
    }
break_140cfbd2d:
    *(v256_u *)local_58 = *(v256_u *)a4;
    *(v256_u *)local_78 = *(v256_u *)a3;
    sub_141b880f0(v3, a1, local_78, local_58);
    return 1;
}
