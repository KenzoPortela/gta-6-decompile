#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013aae0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140369b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140369e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a110.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a190.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1415eee50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/peds/peds_141c33ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/peds/peds_1455ceb30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452151f0(struct s_140369a80_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v5, v7, v10;
    uint8_t v3;
    void *v4, *v6, *v9;
    struct s_1452151f0_35 *v8;
    uint128_t local_40;

    sub_140369a80(a1, a2, a3);
    v1 = (uint32_t)a2 - 74;
    if (v1 > 8) {
        if ((uint32_t)a2 == 65) {
            v2 = 3;
            v3 = 1;
        } else {
            v2 = 40;
            v3 = 0;
        }
    } else {
        switch ((uint64_t)v1) {
        case 0: case 6:
            v2 = 42;
            v3 = 0;
            break;
        case 1: case 2: case 3: case 4:
            v2 = 40;
            v3 = 0;
            break;
        case 5:
            v2 = 43;
            v3 = 0;
            break;
        case 7:
            v2 = 45;
            v3 = 0;
            break;
        case 8:
            v2 = 49;
            v3 = 0;
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = (uint32_t)v2;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_140369a50(*(uint64_u *)v5, v2);
    sub_145215a80();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2584) = 1;
    if (__builtin_expect(!!(((a3 ^ 1) | ((uint32_t)a2 != 66)) == 0), 0)) {
        sub_14036a190();
    }
    v6 = (void *)a1 + 2000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
    sub_1452155c0(a1, 0, v6 + (uint64_t)*(uint8_t *)v7 * 1840);
    sub_145215570();
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_14036a110();
    } else {
        sub_145215550();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145003ee0(v6 + (uint64_t)*(uint8_t *)v7 * 1840, __noarg);
    sub_145215520();
    sub_145215dc0();
    if (__builtin_expect(!!((uint32_t)a2 != 82 && *(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255), 0)) {
        sub_140428380(&local_40, *(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)v5;
        v9 = (void *)v8 + 0x12350;
        if (local_40 != *(uint128_u *)v9) {
            *(uint128_u *)v9 = local_40;
            v8->f0x12520_64 = ((uint32_t)(*(uint128_u *)v9 != *(uint128_u *)((void *)v8 + 0x123d0)) << 28) | (v8->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145004200(v6 + (uint64_t)*(uint8_t *)v7 * 1840);
    sub_145215640();
    v10 = sub_145215500((uint32_t)a2);
    sub_140369e10((uint32_t)v10); return;
}

int32_t sub_145215500(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 67;
    if (v1 > 14) {
        v2 = 21;
    } else {
        v2 = *(uint32_u *)(g_1462034e4 + ((uint64_t)v1 << 2));
    }
    return v2;
}

uint64_t sub_145215520(void)
{
    float v1;
    uint8_t local_8[8];

    v1 = (float)*(int32_u *)&g_1499fecfc;
    *(float_u *)local_8 = (float)*(int32_u *)&g_1499fecf8;
    *(float_u *)&local_8[4] = v1;
    return sub_145004770(local_8);
}

void sub_145215550(void)
{
    uint32_t v1;

    v1 = ((uint32_t)((uint8_t)sub_1450cc9d0() ^ 1) << 4) | 0x2f;
    sub_145215700(v1); return;
}

void sub_145215570(void)
{
    uint128_t v1;
    uint32_t local_4;

    v1 = sub_1452155b0();
    local_4 = as_u32(f32_max_x86(f32_fma(-as_f32((uint32_t)v1), *(float_u *)&g_14765ed94, 1.0f), 0.0f) * *(float_u *)&g_1468ba38c);
    sub_145216120(&local_4);
    return;
}

float sub_1452155b0(void)
{
    return *(float_u *)&g_14ab46230;
}

uint64_t sub_1452155c0(struct s_1452155c0_0 *a1, uint8_t a2, struct s_1455ceb30_1 *a3)
{
    void *v1;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = (void *)a1 + 2000;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a3 = v1 + (uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) * 1840;
    }
    return sub_140369b20(a3, a1->f0x8_32, a2);
}

void sub_145215640(void)
{
    struct s_145215640_33 *v1;
    struct s_145215640_35 *v2;
    struct s_145215640_36 *v3;
    struct s_145215640_37 *v4;
    uint8_t local_10[6];

    v1 = (struct s_145215640_33 *)sub_1452156d0();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_145215640_35 *)v1->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v4 = (struct s_145215640_37 *)v3->f0x12a8_64;
            *(uint16_u *)&local_10[4] = v1->f0x16_16;
            *(uint32_u *)local_10 = v1->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v2, local_10, 257);
        }
    }
    return;
}

void *sub_1452156d0(void)
{
    struct s_144e6cf90_0 *v1;

    v1 = *(ptr_u *)&g_1478a99c0;
    return *(ptr_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3)) + 40);
}

void sub_145215700(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v11, v15;
    uint64_t v6, v12, v13, v16;
    bool v8;
    struct s_1452159b0_3 *v9;
    uint128_t v10;
    struct s_1452159b0_3 *v14;
    uint8_t local_b8[48];
    uint8_t local_88[64];

    v1 = a1 & 1;
    v2 = a1 & 2;
    v3 = a1 & 4;
    v4 = a1 & 8;
    if (__builtin_expect(!!(((uint8_t)a1 & 0x10) == 0), 0)) {
        v5 = 0;
    } else {
        v6 = sub_1450cc9d0();
        v5 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    }
    v7 = a1 & 0x20;
    v8 = (v7 >> 5) + ((v4 >> 3) + (v3 >> 2) + ((v2 >> 1) + v1)) + (uint8_t)v5 < 2;
    if (!v8) {
        if (__builtin_expect(!!((a1 & 3) == 3 && (uint8_t)v5 != 0), 1)) {
            v9 = (struct s_1452159b0_3 *)sub_1452159a0();
            v10 = *(uint128_t *)&g_149188b40;
            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
            *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
            *(uint128_t *)local_88 = v10;
            if (v3 == 0) {
                v11 = 2;
            } else {
                *(uint64_u *)&local_88[16] = *(uint64_u *)&g_149188b50;
                v11 = 3;
            }
            if (v4 != 0) {
                *(uint64_u *)(local_b8 + ((uint64_t)v11 << 3) + 48) = *(uint64_u *)&g_149188b58;
                v11 = v11 + 1;
            }
            v12 = (uint64_t)local_b8 + ((uint64_t)v11 << 3);
            *(uint64_u *)(v12 + 48) = *(uint64_u *)&g_149188b60;
            if (v7 != 0) {
                *(uint64_u *)(v12 + 56) = *(uint64_u *)&g_149188b68;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_1452159b0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 8, local_88, v9, 0, 0);
            v13 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            sub_1452168a0(v13);
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2460) = a1;
            return;
        }
    }
    if (v8) {
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2460) = a1;
        return;
    }
    v14 = (struct s_1452159b0_3 *)sub_1452159a0();
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v15 = 0;
    } else {
        *(uint64_u *)local_88 = *(uint64_u *)&g_149188b40;
        v15 = 1;
    }
    if (v2 != 0) {
        *(uint64_u *)(local_b8 + ((uint64_t)v15 << 3) + 48) = *(uint64_u *)&g_149188b48;
        v15 = v15 + 1;
    }
    if (v3 != 0) {
        *(uint64_u *)(local_b8 + ((uint64_t)v15 << 3) + 48) = *(uint64_u *)&g_149188b50;
        v15 = v15 + 1;
    }
    if (v4 != 0) {
        *(uint64_u *)(local_b8 + ((uint64_t)v15 << 3) + 48) = *(uint64_u *)&g_149188b58;
        v15 = v15 + 1;
    }
    if ((uint8_t)v5 != 0) {
        *(uint64_u *)(local_b8 + ((uint64_t)v15 << 3) + 48) = *(uint64_u *)&g_149188b60;
        v15 = v15 + 1;
    }
    if (v7 != 0) {
        *(uint64_u *)(local_b8 + ((uint64_t)v15 << 3) + 48) = *(uint64_u *)&g_149188b68;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452159b0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 8, local_88, v14, 0, 0);
    v16 = v5;
    sub_1452168a0(v16);
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2460) = a1;
    return;
}

uint64_t sub_1452159a0(void)
{
    return sub_144e6b070();
}

void sub_1452159b0(struct s_1452159b0_0 *a1, uint32_t a2, void *a3, struct s_1452159b0_3 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4;
    uint64_t v3, v5;

    v1 = a5;
    v2 = a6;
    v3 = (uint64_t)a2 + 1;
    for (;;) {
        if (v3 != 1) goto continue_1452159da;
        sub_144fc6a50(a1, 0, a3, 1);
        if (a4 == NULL) break;
        v4 = *(uint8_t *)(a4->f0x8_64 + 65);
        if (a1->f0x1237a_8 == v4) break;
        a1->f0x1237a_8 = v4;
        a1->f0x12523_8 = a1->f0x12523_8 | 0x80;
        break;
    continue_1452159da:
        v5 = v3 - 1;
        if (__builtin_expect(!!(*(uint64_u *)(a3 + (v3 << 3) - 16) != 0), 1)) {
            sub_144fc6a50(a1, v5, a3, 1);
            break;
        }
        v3 = v5;
    }
    sub_144fc69b0(a1, a4, 1, v2);
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, v1, 0, 0, 255);
    return;
}

void sub_145215a80(void)
{
    uint16_t v1, v7;
    uint64_t v2, v5, v6, v8, v9, v10, v11, v13, v14, v15;
    struct s_145215a80_35 *v3;
    void *v4;
    uint8_t v12;
    struct s_14036a040_0 *v16;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3->f0x12378_16 != v1), 0)) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = (void *)v3 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
        v5 = v3->f0x12520_64;
        if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v6 = v5 & 0xfffffffffbffffff;
        } else {
            v6 = v5 | 0x4000000;
        }
        v3->f0x12520_64 = v6;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (__builtin_expect(!!(v3->f0x12360_64 != -1), 0)) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v7 = *(uint16_u *)&g_148fcf8c8;
    if (v3->f0x1236e_16 != v7) {
        v3->f0x1236e_16 = v7;
        v8 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ee_16 == v7), 0)) {
            v9 = v8 & 0xffffffffffefffff;
        } else {
            v9 = v8 | 0x100000;
        }
        v3->f0x12520_64 = v9;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 255) {
        v3->f0x12368_32 = 255;
        v10 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123e8_32 == 255), 0)) {
            v11 = v10 & 0xfffffffffdffffff;
        } else {
            v11 = v10 | 0x2000000;
        }
        v3->f0x12520_64 = v11;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v12 = *(uint8_t *)&g_149c3d7e4;
    if (__builtin_expect(!!(v3->f0x1236c_8 != v12), 0)) {
        v3->f0x1236c_8 = v12;
        v13 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ec_8 == v12), 0)) {
            v14 = v13 & 0xfffffffffff7ffff;
        } else {
            v14 = v13 | 0x80000;
        }
        v3->f0x12520_64 = v14;
    }
    sub_144e55d80(1.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v16 = *(ptr_u *)v15;
    if (v16 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = *(ptr_u *)v15;
    }
    sub_14036a040(v16); return;
}

void sub_145215dc0(void)
{
    uint16_t v1, v8;
    uint64_t v2, v5, v6, v9, v10, v11, v12, v15, v16;
    struct s_145215dc0_35 *v3;
    void *v4, *v13;
    uint8_t v7, v14;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_148769c7e;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x12378_16 != v1) {
        v3->f0x12378_16 = v1;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = (void *)v3 + 0x12310;
    if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v4) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        *(uint64_u *)v4 = 0x3f8000003f800000;
        *(uint64_u *)(v4 + 8) = 0x3f8000003f800000;
        v5 = v3->f0x12520_64;
        if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v3 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
            v6 = v5 & 0xfffffffffbffffff;
        } else {
            v6 = v5 | 0x4000000;
        }
        v3->f0x12520_64 = v6;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12360_64 != -1) {
        v3->f0x12360_64 = 0xffffffffffffffff;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v7 = *(uint8_t *)&g_149c3d7e4;
    if (__builtin_expect(!!(v3->f0x1236c_8 != v7), 0)) {
        v3->f0x1236c_8 = v7;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v7) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v8 = *(uint16_u *)&g_148769c7a;
    if (__builtin_expect(!!(v3->f0x1236e_16 != v8), 0)) {
        v3->f0x1236e_16 = v8;
        v9 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123ee_16 == v8), 0)) {
            v10 = v9 & 0xffffffffffefffff;
        } else {
            v10 = v9 | 0x100000;
        }
        v3->f0x12520_64 = v10;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    if (v3->f0x12368_32 != 0) {
        v3->f0x12368_32 = 0;
        v11 = v3->f0x12520_64;
        if (__builtin_expect(!!(v3->f0x123e8_32 == 0), 0)) {
            v12 = v11 & 0xfffffffffdffffff;
        } else {
            v12 = v11 | 0x2000000;
        }
        v3->f0x12520_64 = v12;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)v2;
        v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)(*(uint64_u *)v13 + 2452) = v3->f0x12742_8;
        v15 = sub_145216110();
        if (v14 == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
        v16 = (uint32_t)v15;
    } else {
        *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2452) = v3->f0x12742_8;
        v16 = sub_145216110();
    }
    v3->f0x12741_8 = 0;
    v3->f0x12742_8 = v16;
    sub_1451da8c0(1.0f); return;
}

int32_t sub_145216110(void)
{
    return *(uint32_u *)&g_148769ba0;
}

void sub_145216120(void *a1)
{
    uint64_t v1, v3, v15, v21, v22, v28, v30, v31, v32, v33, v39, v44, v48, v52, v56, v60, v64, v65, v66,
        v67, v68, v69;
    struct s_145216120_34 *v2;
    struct s_145216120_41 *v4;
    uint8_t v5, v7, v13, v17, v18, v19, v24, v25, v26, v29, v35, v36, v40, v41, v51, v53, v54, v55, v57,
        v59, v61;
    struct s_145216120_48 *v6;
    struct s_145216120_36 *v8, *v45;
    struct s_145216120_49 *v9;
    struct s_145216120_50 *v10;
    struct s_145216120_37 *v11, *v49;
    struct s_145216120_51 *v12;
    void *v14, *v37;
    struct s_145216120_55 *v16;
    struct s_145216120_56 *v20;
    struct s_145216120_57 *v23;
    struct s_145216120_58 *v27;
    struct s_145216120_35 *v34;
    struct s_145216120_42 *v38;
    struct s_145216120_43 *v42;
    struct s_145216120_44 *v43;
    struct s_145216120_47 *v46;
    struct s_145216120_45 *v47;
    struct s_145216120_46 *v50;
    struct s_145216120_40 *v58;
    struct s_145216120_53 *v62;
    struct s_145216120_54 *v63;
    uint64_t local_70;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 232;
        do {
            *(uint32_u *)(g_148fcaec0 + v3) = *(uint32_u *)a1;
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_145216120_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145216120_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_145216120_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145216120_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 == 1) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)v14 + 4756;
                local_70 = v15;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    v18 = *(uint8_t *)v15;
                    if (v17 != 0) {
                        v19 = v17;
                    } else {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = v20->f0x8_8;
                    }
                    v21 = v18 + (uint32_t)*(uint8_t *)v1;
                    v22 = (v21 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | 8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v23->f0x8_8;
                        v25 = *(uint8_t *)v15;
                        if (__builtin_expect(!!(v24 != 0), 0)) {
                            v26 = v24;
                        } else {
                            sub_1455db994();
                            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v26 = v27->f0x8_8;
                        }
                    } else {
                        v25 = *(uint8_t *)v15;
                        v26 = 1;
                    }
                    v28 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 8;
                    if (v26 == 0) {
                        sub_1455db994();
                        v29 = *(uint8_t *)v15;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v29 = *(uint8_t *)v15;
                    }
                    v30 = ((uint64_t)(v29 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v15) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 8;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 8;
                    v30 = v31 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v30 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
            v3 = v3 + 2044;
        } while (v3 != 0x30d0);
    } else {
        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v35 = v34->f0x8_8;
        v36 = v35;
        if (__builtin_expect(!!(v35 == 0), 0)) {
            sub_1455db994();
            v37 = (void *)*(uint64_t __seg_gs *)0x58;
            v38 = *(ptr_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v38->f0x8_8;
            v39 = *(uint64_u *)v37 + 4756;
            v41 = *(uint8_t *)v39;
            if (v40 != 0) {
                v36 = v40;
            } else {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = v42->f0x8_8;
            }
        } else {
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v41 = *(uint8_t *)v39;
        }
        *(uint32_u *)(g_148fcafa8 + (*(uint8_t *)v1 + (uint64_t)v41) * 2044) = *(uint32_u *)a1;
        if (__builtin_expect(!!(v36 == 0), 0)) {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v43->f0x8_8;
        }
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v45 = *(ptr_u *)v44;
        if (v45 != NULL) {
            if (__builtin_expect(!!(v36 == 0), 0)) {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v45 = *(ptr_u *)v44;
                v36 = v46->f0x8_8;
            }
            v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v36 == 0), 0)) {
            sub_1455db994();
            v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v47->f0x8_8;
        }
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v49 = *(ptr_u *)v48;
        if (v49 != NULL) {
            if (__builtin_expect(!!(v36 == 0), 0)) {
                sub_1455db994();
                v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v49 = *(ptr_u *)v48;
                v36 = v50->f0x8_8;
            }
            v49->f0x20_64 = v49->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v36 == 0), 0)) {
            sub_1455db994();
        }
        v51 = *(uint8_t *)v1;
        if (v51 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v52 = (uint64_t)&g_148fcf8c4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v53 = *(uint8_t *)v39;
                v54 = v53;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v55 = *(uint8_t *)v1;
                    v56 = ((uint64_t)(v53 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v56 = *(uint32_u *)v56 | 8;
                    v57 = v55;
                } else {
                    sub_1455db994();
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v59 = *(uint8_t *)v1;
                    v60 = ((uint64_t)(v53 + (uint32_t)v59) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v60 = *(uint32_u *)v60 | 8;
                    if (v58->f0x8_8 == 0) {
                        sub_1455db994();
                        v61 = *(uint8_t *)v39;
                        v54 = v61;
                        v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v62->f0x8_8 == 0), 1)) {
                            sub_1455db994();
                            v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v64 = v61 + (uint32_t)*(uint8_t *)v1;
                            v65 = (v64 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v65 = *(uint32_u *)v65 | 8;
                            if (v63->f0x8_8 != 0) {
                                v54 = *(uint8_t *)v39;
                                v52 = ((uint64_t)(v54 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                                *(uint8_t *)v52 = *(uint8_t *)v52 | 8;
                                return;
                            }
                            sub_1455db994();
                            v54 = *(uint8_t *)v39;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v52 = ((uint64_t)(v54 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                                *(uint8_t *)v52 = *(uint8_t *)v52 | 8;
                                return;
                            }
                            sub_1455db994();
                            v52 = ((uint64_t)(v54 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v52 = *(uint8_t *)v52 | 8;
                            return;
                        }
                        v57 = *(uint8_t *)v1;
                    } else {
                        v54 = *(uint8_t *)v39;
                        v57 = v59;
                    }
                }
                v66 = ((uint64_t)(v57 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v66 = *(uint8_t *)v66 | 8;
                v52 = ((uint64_t)(v54 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                *(uint8_t *)v52 = *(uint8_t *)v52 | 8;
                return;
            }
            v67 = (uint64_t)(v51 + (uint32_t)*(uint8_t *)v39) << 2;
            v68 = v67 + (uint64_t)g_148fcf880;
            *(uint32_u *)v68 = *(uint32_u *)v68 | 8;
            v69 = v67 + (uint64_t)g_148fcf898;
            *(uint8_t *)v69 = *(uint8_t *)v69 | 8;
            v52 = v67 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v52 = *(uint8_t *)v52 | 8;
    }
    return;
}

void sub_1452168a0(uint8_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v33, v37, v41, v42, v47, v51, v55, v56, v57, v58, v59, v62;
    struct s_1452168a0_34 *v2;
    struct s_1452168a0_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v30, v32, v40, v44, v45, v46, v48, v50, v52, v61;
    struct s_1452168a0_43 *v7;
    struct s_1452168a0_36 *v8, *v34;
    struct s_1452168a0_44 *v9;
    struct s_1452168a0_45 *v10;
    struct s_1452168a0_37 *v11, *v38;
    struct s_1452168a0_46 *v12;
    void *v13, *v43, *v60;
    struct s_1452168a0_47 *v14;
    struct s_1452168a0_48 *v16;
    struct s_1452168a0_49 *v19;
    struct s_1452168a0_50 *v22;
    struct s_1452168a0_51 *v25;
    uint32_t v28, v63;
    struct s_1452168a0_35 *v29;
    struct s_1452168a0_53 *v31;
    struct s_1452168a0_57 *v35;
    struct s_1452168a0_54 *v36;
    struct s_1452168a0_55 *v39;
    struct s_1452168a0_41 *v49;
    struct s_1452168a0_58 *v53;
    struct s_1452168a0_59 *v54;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 88;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_1452168a0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1452168a0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_1452168a0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_1452168a0_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v14->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 1;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 1;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            v27 = v3 + (uint64_t)g_148fca220;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = ((uint32_t)((uint8_t)v28 ^ a1) & 1) ^ v28;
            v3 = v3 + 128;
        } while (v3 != 856);
    } else {
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v29->f0x8_8;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v31->f0x8_8;
        } else {
            v32 = v30;
        }
        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v34 = *(ptr_u *)v33;
        if (v34 != NULL) {
            if (__builtin_expect(!!(v32 == 0), 0)) {
                sub_1455db994();
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = *(ptr_u *)v33;
                v32 = v35->f0x8_8;
            }
            v34->f0x20_64 = v34->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v36->f0x8_8;
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            if (__builtin_expect(!!(v32 == 0), 0)) {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = *(ptr_u *)v37;
                v32 = v39->f0x8_8;
            }
            v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
        }
        v40 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v40 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v41 = (uint64_t)&g_148fcf8c4;
            v42 = 0x10000000000;
        } else {
            v43 = (void *)*(uint64_t __seg_gs *)0x58;
            v42 = *(uint64_u *)v43 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v44 = *(uint8_t *)v42;
                v45 = v44;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v46 = *(uint8_t *)v1;
                    v47 = ((uint64_t)(v44 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v47 = *(uint32_u *)v47 | 1;
                    v48 = v46;
                } else {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = *(uint8_t *)v1;
                    v51 = ((uint64_t)(v44 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v51 = *(uint32_u *)v51 | 1;
                    if (v49->f0x8_8 == 0) {
                        sub_1455db994();
                        v52 = *(uint8_t *)v42;
                        v45 = v52;
                        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v53->f0x8_8 == 0) {
                            sub_1455db994();
                            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v55 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
                            if (v54->f0x8_8 != 0) {
                                v45 = *(uint8_t *)v42;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v45 = *(uint8_t *)v42;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v48 = *(uint8_t *)v1;
                    } else {
                        v45 = *(uint8_t *)v42;
                        v48 = v50;
                    }
                }
                v56 = ((uint64_t)(v48 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 1;
            L_b23:
                v41 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v57 = (uint64_t)(v40 + (uint32_t)*(uint8_t *)v42) << 2;
                v58 = v57 + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 1;
                v59 = v57 + (uint64_t)g_148fcf898;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 1;
                v41 = v57 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v41 = *(uint8_t *)v41 | 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v60 = (void *)*(uint64_t __seg_gs *)0x58;
            v61 = *(uint8_t *)(*(uint64_u *)v60 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v61 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v62 = ((v61 + (uint32_t)*(uint8_t *)v1) << 7) + (uint64_t)g_148fca278;
        v63 = *(uint32_u *)v62;
        *(uint32_u *)v62 = ((uint32_t)(a1 ^ (uint8_t)v63) & 1) ^ v63;
    }
    return;
}
