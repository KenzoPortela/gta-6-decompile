#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d90.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401cd9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14027feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140280000.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032b490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/renderer/renderer_1404413b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047df60.h"
#include "americas/src/sub_story/game/renderer/renderer_14048d680.h"
#include "americas/src/sub_story/game/system/system_14048d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adb60.h"
#include "americas/src/sub_story/game/audio/audio_140633750.h"
#include "americas/src/sub_story/game/renderer/renderer_140652950.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/renderer/renderer_140657280.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407cacf0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082f3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408d8210.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8eb0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/renderer/renderer_140981a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140986ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/network/network_140d3ac60.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6500.h"
#include "americas/src/sub_story/game/system/system_140f23ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fdaad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411544b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14122e200.h"
#include "americas/src/sub_story/game/renderer/renderer_141258ad0.h"
#include "americas/src/sub_story/game/network/network_1412e2bb0.h"
#include "americas/src/sub_story/game/peds/peds_141304dd0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_141d87ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432857f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/FPWeaponRedDot.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff02e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145059a00.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_145154180.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1230.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/task/ai_145252bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c20.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/frontend/frontend_145432eb0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145531470.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"
#include "americas/src/sub_story/game/system/system_1455625b0.h"
#include "americas/src/sub_story/game/audio/audio_1455af520.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ca220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint128_t class_1463dde30__vf22(uint64_t a1, struct s_14200e130_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v7;
    float v6;
    uint8_t local_38[16];

    sub_144f2b0e0(local_38);
    v1 = *(v256_t *)&g_14616e5a0;
    v3 = *(uint32_u *)&local_38[8];
    v2 = *(uint128_t *)local_38;
    v4 = *(uint32_u *)&local_38[4];
    v5 = *(uint32_u *)local_38;
    v6 = f32_max_x86(*(float_u *)&g_146ade5ac, 30.0f);
    *(uint64_u *)(((char *)((void *)a2)) + 1868) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a2)) + 1876) = 0xbf800000bf800000;
    a2->f0x75c_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)a2)) + 1836) = v1;
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1392) = v_shuffle32x4(v2, v7, 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a2)) + 1408) = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1424) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1440) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 1456) = v7;
    *(uint128_t *)(((char *)((void *)a2)) + 1552) = v2;
    a2->f0x720_16 = 32;
    *(uint32_u *)&g_146ade5ac = 0x41f00000;
    return v7;
}

void sub_14200e200(void)
{
    uint64_t v1, v4;
    struct s_144fc69b0_1 *v2;
    struct s_14200e200_35 *v3;
    uint8_t local_58[56];

    v1 = *(uint64_u *)&g_148527bc8;
    *(uint64_u *)&local_58[48] = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint64_u *)local_58 = v1;
    *(v256_u *)&local_58[8] = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = ((struct s_140032520_50 *)(*(ptr_u *)&g_148527bd0));
    v3 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_144fc6a50(v3, 5, local_58, 1);
    v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_144fc69b0(v3, v2, 1, 0);
    v3->f0x1237c_8 = 1;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
    v3->f0x121a4_8 = 1;
    sub_1450a5e80(v3, 1, v4, 0, 255);
    return;
}

void sub_14200e2e0(struct s_14200e2e0_0 *a1)
{
    uint64_t v1, v2;
    void *v3, *v4, *v7, *v15, *v19;
    struct s_14122e8b0_1 *v5;
    uint8_t v6, v11;
    uint32_t v8, v14;
    uint16_t v9, v18;
    uint16_t v10, v17;
    uint128_t v12, v13, v16;
    uint8_t local_f8[47];
    uint128_t local_c8;

    if (a1->f0x34b8_8 == 0) {
        return;
    }
    v1 = 64;
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x34b0_64 + v1);
        v4 = ((char *)(v3)) - 56;
        if (*(uint64_u *)v4 != 0) {
            local_c8 = *(uint128_t *)(((char *)(v3)) + 16);
            sub_14122e280(((struct s_14122e280_0 *)(a1)), a1->f0x39b8_8, &local_c8, ((struct s_140004550_0 *)(v3)));
            v5 = ((struct s_14122e8b0_1 *)(*(ptr_u *)v4));
            *(uint64_u *)local_f8 = 0xffffffff;
            *(uint8_t *)&local_f8[8] = 255;
            v6 = *(uint8_t *)&local_f8[9] & 0xc0;
            *(uint8_t *)&local_f8[9] = (((uint64_t)0xffffffff & 0xffffffffffffff00) | v6) + 8;
            *(uint16_u *)&local_f8[10] = 0xffff;
            *(uint64_u *)&local_f8[12] = 0xffffffff00000000;
            *(uint64_u *)&local_f8[20] = 0xffffffff000000ff;
            *(uint64_u *)&local_f8[28] = 0xffffffff00000000;
            *(uint32_u *)&local_f8[36] = 0xffffffff;
            *(uint16_u *)&local_f8[40] = 256;
            *(uint8_t *)&local_f8[42] = 1;
            *(uint32_u *)&local_f8[43] = 0;
            v7 = ((char *)(v3)) + 34;
            v8 = *(uint16_u *)v7;
            *(uint8_t *)&local_f8[9] = ((uint8_t)(-v8 & v8) & 0x1f) | v6;
            *(uint8_t *)&local_f8[9] = (*(uint8_t *)v7 & 0x1f) | v6;
            v9 = *(uint16_u *)v7;
            *(uint16_u *)&local_f8[10] = (v9 >> 13) & 1 ? ((uint32_t)v9 >> 5) & 0xff : 0xffff;
            if ((uint8_t)sub_14122e8b0(a1->f0x8_32, v5, ((struct s_1407d3280_2 *)(local_f8))) != 0) {
                v10 = *(uint16_u *)(((char *)(v3)) + 32);
                if (v10 == -1) goto continue_b7;
                v11 = a1->f0x39b8_8;
                if (v11 > 34) goto continue_b7;
                v12 = *(uint128_t *)(((char *)(v3)) - 48);
                v13 = *(uint128_t *)(((char *)(v3)) - 32);
                v14 = *(uint8_t *)(((char *)(v3)) + 36);
                v15 = ((char *)((void *)a1)) + (uint64_t)v11 * 36;
                *(uint32_u *)(((char *)(v15)) + 0x34d0) = *(uint32_u *)(((char *)(v3)) - 16) | 0xff000000;
                *(uint32_u *)(((char *)(v15)) + 0x34cc) = v10;
                v16 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v13, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400))));
                *(uint128_u *)(((char *)(v15)) + 0x34d4) = v_shuffle32x4(v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(v_zext8to32x4((uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v12, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400)))), v16, 0, 1, 2, 4);
                *(uint64_u *)(((char *)(v15)) + 0x34e4) = v_shuffle32x4(v16, v16, 1, 2, 6, 7);
                *(uint32_u *)(((char *)(v15)) + 0x34ec) = v14;
                a1->f0x39b8_8 = v11 + 1;
                goto continue_b7;
            }
        }
        v17 = *(uint16_u *)(((char *)(v3)) + 32);
        if (v17 == -1) goto continue_b7;
        v18 = a1->f0x49bc_16;
        if (__builtin_expect(!!(v18 <= 511), 1)) {
            v19 = ((char *)((void *)a1)) + ((uint64_t)v18 << 3);
            *(uint32_u *)(((char *)(v19)) + 0x39c0) = *(uint32_u *)(((char *)(v3)) - 16) | 0xff000000;
            *(uint32_u *)(((char *)(v19)) + 0x39bc) = v17;
            a1->f0x49bc_16 = v18 + 1;
        }
    continue_b7:
        v2 = v2 + 1;
        v1 = v1 + 112;
    } while (v2 < a1->f0x34b8_8);
    return;
}

void sub_14200e5f0(void)
{
    struct s_14200e5f0_35 *v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v1->f0x1237c_8 = 0;
    sub_144fc6a50(v1, 0, 0, 0);
    sub_144fc69b0(v1, 0, 0, 0); return;
}

void sub_14200e660(struct s_14200e660_0 *a1, struct s_14200e660_1 *a2)
{
    uint16_t v1, v5;
    struct s_14200e660_32 *v2;
    struct s_14200e660_33 *v3;
    uint64_t v4, v6, v7, v8;
    uint8_t local_1c[6];
    uint8_t local_16[6];

    if (__builtin_expect(!!(a1->f0xc_16 == 0), 0)) {
        v1 = (uint16_t)sub_1408e8930(a1->f0x0_32, 0);
        a1->f0xc_16 = v1;
        if (v1 == 0) {
            return;
        }
    }
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 40)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_14200e660_33 *)v2->f0x8_64;
    if ((v3->f0x10_16 & 0x1f80) == 2432) {
        if ((uint16_t)(v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b4;
        *(uint16_u *)&local_1c[4] = v2->f0x16_16;
        *(uint32_u *)local_1c = v2->f0x12_32;
        a2->f0x121a4_8 = 1;
        v4 = (uint64_t)local_1c;
    } else {
        if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b4;
        a2->f0x121a4_8 = 1;
        *(uint32_u *)local_16 = 0xffffffff;
        *(uint16_u *)&local_16[4] = 0xffff;
        v4 = (uint64_t)local_16;
    }
    sub_144dbce00(a2, 0, v3, ((struct s_140037f30_1 *)(v4)), 259);
L_b4:
    v5 = a1->f0xc_16;
    if (v5 == 0) {
        return;
    }
    v6 = (uint32_t)v5 >> 2;
    v7 = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 40);
    v8 = (uint64_t)a2 + (v6 << 3) + 64;
    if (*(uint64_u *)v8 == v7) {
        return;
    }
    *(uint64_u *)v8 = v7;
    a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
    sub_144d9dcb0(a2, v5, 0);
    *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 0x6200) = 0;
    return;
}

uint64_t class_1463ddef0__vf8(void)
{
    sub_1450cc340(1.0f);
    sub_1450d6c20();
    sub_1450cc320();
    return sub_1450cf790();
}

struct s_14032b530_0 *class_1463ddef0::vf13()
{
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 19, ((uint64_t)(sub_140652950)), 0, 0);
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 19, ((uint64_t)(sub_1412e2bb0)), 0, 0);
}

void sub_14200e810(void)
{
    uint64_t v1, v5, v7, v8;
    struct s_14200e810_33 *v2;
    uint32_t v3;
    uint16_t v4;
    struct s_14200e810_36 *v6;

    v1 = sub_145154180();
    v2 = ((struct s_1416ef290_41 *)(*(ptr_u *)&g_148527dc8));
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)(uint8_t)v1 + 1;
    if ((uint8_t)sub_144fd8570(v2, v3) == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = ((struct s_1416ef290_41 *)(*(ptr_u *)&g_148527dc8));
    }
    v4 = *(uint16_u *)&g_148527c3c;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v7 = *(uint64_u *)(v2->f0x8_64 + ((uint64_t)v3 << 3));
        v8 = (uint64_t)v6 + (v5 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v6, v4, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v5 << 1) + 0x6200) = 0;
        }
    }
    return;
}

int32_t class_1463de070::vf17()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 1968;
    memcpy(v1, ((char *)((void *)this)) + 32, 1840);
    return sub_145355850(((struct s_140031a00_35 *)(v1)), 1);
}

uint64_t class_1463de130::vf13()
{
    uint64_t v1, v2, v3;

    v1 = *(int32_u *)(g_1484ce040 + ((int64_t)(int32_t)this->f0x162c_32 << 2));
    sub_144ff02e0(((struct class_1463dd760 *)(this)), 21, ((uint64_t)(sub_140657280)), 0, 0);
    v2 = v1 * 752;
    v3 = v2 + (uint64_t)g_1484be480;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
    return v2;
}

void sub_14200e960(uint32_t a1, uint32_t a2)
{
    sub_145059a00(a1, f32_to_i64_trunc(*(float_u *)&g_14ab4a808), a2); return;
}

struct s_14032b530_0 *class_1463de210::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 36, ((uint64_t)(sub_140d3ac60)), 0, 0);
}

struct s_14032b530_0 *class_1463de210::vf14()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 36, ((uint64_t)(sub_1404413b0)), 0, 0);
}

void sub_14200e9e0(struct s_14200e9e0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v15, v18, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v14, v16, v17, v19;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + (v10 << 4);
            v14 = *(uint64_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (v18 >> 7) & v15;
            for (;;) {
                v20 = ((char *)(v12)) + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v15;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(((char *)(v20)) + (v23 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 272;
        if ((uint64_t)v8 == v7) break;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void class_1463de2c0::vf11()
{
    this->f0x752_8 = 1;
    class_1463dd760__vf11((struct class_1463dd760 *)this); return;
}

struct s_14032b530_0 *class_1463de2c0::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 15, ((uint64_t)(sub_1404adb60)), 0, 0);
}

int8_t class_1463de2c0::vf17()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v9;
    uint64_t v7, v10;
    uint8_t v8, v11, v12;

    v1 = ((char *)((void *)this)) + 32;
    v2 = ((char *)((void *)this)) + 1920;
    memcpy(v2, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v2)), 1);
    v3 = ((char *)((void *)this)) + 3760;
    memcpy(v3, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v3)), 1);
    v4 = ((char *)((void *)this)) + 5600;
    memcpy(v4, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v4)), 1);
    v5 = ((char *)((void *)this)) + 7440;
    memcpy(v5, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v5)), 1);
    v6 = ((char *)((void *)this)) + 9280;
    memcpy(v6, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v6)), 1);
    v7 = sub_144dacd70();
    v8 = (this->f0x2b80_8 & 0xfe) | (uint8_t)v7;
    this->f0x2b80_8 = v8;
    v9 = ((char *)((void *)this)) + 0x2b70;
    *(uint128_t *)v9 = 0;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            *(uint128_t *)v9 = *(uint128_t *)&g_149e58200;
        }
    }
    v10 = sub_1451b40d0();
    v11 = 4;
    if (__builtin_expect(!!(*(uint32_u *)&g_148fdc560 == *(uint32_u *)&g_1499fecf8 && *(uint32_u *)&g_1491ac9fc == *(uint32_u *)&g_1499fecfc && *(uint32_u *)&g_1485642b4 == 0), 0)) {
        v11 = 0;
    }
    v12 = (uint8_t)v10 << 1;
    this->f0x2b80_8 = (v8 & 0xf9) | v12 | v11;
    return v12;
}

struct class_1463de370 *class_1463de370::ctor(uint64_t a2)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_98[64];

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 46);
    this->vt = ((struct class_1463de370_vtbl *)((void *)&g_1463de370));
    v1 = 1984;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint64_u *)(((char *)(v2)) - 16) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(v2)) - 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)v2 = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
        v1 = v1 + 32;
    } while (v1 != 0x37c0);
    v3 = ((char *)((void *)this)) + 32;
    *(uint64_u *)local_98 = 0x3f800000;
    this->f0x12_16 = 3;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    sub_144fa32f0(((struct s_140031a00_35 *)(v3)), ((struct s_1401ec2b0_35 *)(local_98)), 0);
    if (__builtin_expect(!!(this->f0x735_8 == 0), 0)) {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v3)), local_98, 0);
    }
    this->f0x735_8 = 1;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[56] = 0x3f80000000000000;
    sub_140770ab0(((struct s_140031a00_35 *)(v3)), local_98);
    this->f0xc_32 = (uint32_t)sub_141aa4870(0, ((struct class_1463dd810 *)(this)));
    *(uint128_u *)&g_1485284b8 = 0;
    *(ptr_u *)&g_1485284d0 = this;
    *(uint32_u *)&g_1485284c8 = 0;
    return this;
}

struct s_14032b530_0 *class_1463de370::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 46, ((uint64_t)(sub_14048d680)), 0, 0);
}

int32_t class_1463de430::vf11()
{
    struct s_14200eea0_32 *v1;
    uint64_t v2;
    struct s_14200eea0_34 *v3;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v42;
    float v6, v7, v8, v40, v41;
    struct s_14200eea0_35 *v36;
    v256_t v37;
    uint128_t local_b68;
    uint128_t local_b58;
    uint8_t local_b48[16];
    uint128_t local_b38;
    uint128_t local_b28;
    uint8_t local_b18[16];
    uint8_t local_b08[16];
    uint128_t local_af8;
    uint128_t local_ae8;
    uint128_t local_ad8;
    uint128_t local_ac8;
    uint128_t local_ab8;
    uint128_t local_aa8;
    uint128_t local_a98;
    uint128_t local_a88;
    uint128_t local_a78;
    uint128_t local_a68;
    uint128_t local_a58;
    uint128_t local_a48;
    uint128_t local_a38;
    uint128_t local_a28;
    uint128_t local_a18;
    uint128_t local_a08;
    uint8_t local_9f8[32];
    uint8_t local_9d8[48];
    uint8_t local_9a8[48];
    uint8_t local_978[64];
    uint8_t local_938[320];
    uint8_t local_7f8[1824];

    v1 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v2 = sub_144fd1a30(v1->f0x8_32, ((struct class_1461e0498 *)(v1->f0x248_64)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v2 = sub_1407cad20();
        if ((uint8_t)v2 != 0) {
            v3 = (struct s_14200eea0_34 *)sub_1432857f0(*(uint8_t *)(*(uint64_u *)&g_148fdc570 + 28));
            this->f0x10_16 = (((uint32_t)v3->f0x50_8 & 1) << 11) | 0x567e;
            v4 = v3->f0xe4_32;
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            memcpy(local_7f8, g_14a94bbb0 + (int64_t)(int32_t)((int32_t (*)(FD_ANYARGS))sub_145551a40)(126)   * 1840, 1840);
            sub_140981a50(((struct s_140031a00_35 *)(local_7f8)), v5);
            v6 = f32_round_trunc(0.5f + *(float_u *)&local_7f8[1820]);
            v7 = *(float_u *)&local_7f8[512];
            v8 = v6 + f32_round_trunc(f32_fma(-*(float_u *)&local_7f8[532], 2.0f, 0.5f));
            v9 = v_fround_rtz32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4((uint128_t)as_u32(v7 + v7), (uint128_t)*(uint32_u *)&local_7f8[1816], 0, 4, 2, 3)));
            v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            sub_1455ca220(((struct s_1455ca220_0 *)(local_7f8)), v10, v6, &local_a78, ((uint64_t)(&local_a38)));
            sub_1455ca220(((struct s_1455ca220_0 *)(local_7f8)), v11, v6, &local_a68, ((uint64_t)(&local_a28)));
            sub_1455ca220(((struct s_1455ca220_0 *)(local_7f8)), v11, v8, &local_a58, ((uint64_t)(&local_a18)));
            sub_1455ca220(((struct s_1455ca220_0 *)(local_7f8)), v10, v8, &local_a48, ((uint64_t)(&local_a08)));
            v12 = local_a78;
            v13 = local_a68;
            v14 = local_a58;
            v15 = local_a48;
            v16 = local_a28;
            v17 = local_a38;
            v18 = local_a18;
            v19 = local_a08;
            v20 = v_fmin_x86_32x4(v19, v_fmin_x86_32x4(v18, v_fmin_x86_32x4(v16, v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v15, v_fmin_x86_32x4(v14, v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v12, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))))))));
            v21 = v_fmax_x86_32x4(v19, v_fmax_x86_32x4(v18, v_fmax_x86_32x4(v16, v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v15, v_fmax_x86_32x4(v14, v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v12, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))))))));
            sub_143285e30(local_9a8);
            v22 = *(uint128_t *)local_9a8;
            v23 = *(uint128_t *)&local_9a8[32];
            v24 = *(uint128_t *)&local_9a8[16];
            v25 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
            v26 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
            v27 = v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v28 = v_shuffle32x4(v25, v26, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v25, v26, 2, 6, 3, 7);
            *(uint128_t *)local_9d8 = v28;
            *(uint128_t *)&local_9d8[16] = v29;
            *(uint128_t *)&local_9d8[32] = v27;
            v30 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v21, v20));
            v31 = (uint32_t)v30;
            v32 = v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v28, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
            v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v21, v20));
            v34 = (uint32_t)v33;
            v35 = v_fmuladd32x4(v27 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
            v36 = (struct s_14200eea0_35 *)sub_144e3bfa0(((void *)(this->f0x768_64)));
            v37 = *(v256_u *)(((char *)((void *)v36)) + 192);
            *(v256_u *)&local_978[32] = *(v256_u *)(((char *)((void *)v36)) + 224);
            *(v256_u *)local_978 = v37;
            v38 = v36->f0x6f0_32;
            v39 = v36->f0x6f4_32;
            v40 = v36->f0x708_f32 + v36->f0x6f8_f32;
            v41 = v36->f0x70c_f32 + v36->f0x6fc_f32;
            sub_143295580(local_b18, local_b08);
            sub_1432955a0(local_9f8, &local_a88);
            v42 = local_a88;
            local_a98 = v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0);
            local_aa8 = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
            local_ab8 = 0;
            local_ac8 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            local_ad8 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            *(uint128_t *)&local_9f8[16] = v42;
            local_b58 = v5;
            sub_1409809f0(((struct s_1409809f0_0 *)(&g_148551040)), local_978, &local_ad8, &local_ac8, ((uint64_t)(&local_b58)), ((uint64_t)(&local_ab8)), ((uint64_t)(local_9a8)), ((uint64_t)(local_9d8)), ((uint64_t)(local_9f8)), ((uint64_t)(&local_aa8)), ((uint64_t)(&local_a98)), 0);
            local_b68 = u128(0x3f8000003f800000, 0xbf800000bf800000);
            sub_145432eb0(((struct s_1409809f0_0 *)(&g_148551040)), local_938, &local_b68);
            local_af8 = 0;
            local_b28 = v_fadd32x4(v35, v32);
            local_b38 = v_fsub32x4(v32, v35);
            local_ae8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v2 = sub_143293030(local_b48, ((struct s_140031a00_35 *)(((char *)((void *)this)) + 32)), &local_b38, &local_b28, ((uint64_t)(local_9a8)), ((uint64_t)(local_b18)), ((uint64_t)(local_b08)), ((uint64_t)(&local_af8)), ((uint64_t)(&local_ae8)));
            this->f0x752_8 = 1;
            return v2;
        }
    }
    this->f0x752_8 = 0;
    return v2;
}

struct s_14032b530_0 *class_1463de430::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 47, ((uint64_t)(sub_14048d6b0)), 0, 0);
}

uint64_t class_1463de4f0__vf8(void)
{
    return sub_145338ca0(1);
}

struct s_14032b530_0 *class_1463de5b0::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), this->f0x8_32, ((uint64_t)(sub_14082f3a0)), 0, 0);
}

struct s_14032b530_0 *class_1463de660::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 30, ((uint64_t)(sub_140fdaad0)), 0, 0);
}

uint64_t class_1463de710::vf13()
{
    struct s_14200f490_32 *v1;

    v1 = (struct s_14200f490_32 *)this->f0x768_64;
    if (v1 == NULL || (v1->f0x8a0_8 & 1) != 0) {
        v1 = (struct s_14200f490_32 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 6, ((uint64_t)(sub_140db6500)), 0, 0);
    }
    return (uint64_t)v1;
}

uint64_t class_1463de7c0::vf13()
{
    struct s_14200f4d0_32 *v1;

    v1 = (struct s_14200f4d0_32 *)this->f0x768_64;
    if (v1 == NULL || (v1->f0x8a0_8 & 1) != 0) {
        v1 = (struct s_14200f4d0_32 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 7, ((uint64_t)(sub_1408d8210)), 0, 0);
    }
    return (uint64_t)v1;
}

uint64_t class_1463de870::vf13()
{
    struct s_14200f510_32 *v1;

    v1 = (struct s_14200f510_32 *)this->f0x768_64;
    if (v1 == NULL || (v1->f0x8a0_8 & 1) != 0) {
        v1 = (struct s_14200f510_32 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 8, ((uint64_t)(sub_140986ae0)), 0, 0);
    }
    return (uint64_t)v1;
}

struct s_140655840_16 *class_1463de920::vf11()
{
    struct s_140655840_16 *v1;

    *(uint64_u *)&g_14855f4b8 = 0;
    this->f0x752_8 = 1;
    v1 = (struct s_140655840_16 *)((struct class_1463dd810 *)((struct class_1463dd810 *)this))->vf11();
    *(ptr_u *)&g_14855f4b8 = ((char *)((void *)this)) + 32;
    return v1;
}

struct s_14032b530_0 *class_1463de920::vf13()
{
    uint64_t v1, v2;
    uint8_t local_18;

    if (__builtin_expect(!!((*(uint8_t *)(this->f0x768_64 + 2208) & 1) == 0), 0)) {
        local_18 = 0;
        v1 = 10;
        v2 = (uint64_t)sub_1432b9e50;
    } else {
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 11, ((uint64_t)(sub_141258ad0)), 0, 0);
        sub_144ff02e0(((struct class_1463dd760 *)(this)), 13, ((uint64_t)(sub_1411544b0)), 0, 0);
        local_18 = 0;
        v1 = 14;
        v2 = (uint64_t)sub_141304dd0;
    }
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), v1, v2, 0, local_18);
}

int8_t sub_14200f610(uint64_t a1, uint32_t a2)
{
    sub_145003ee0(0, a2);
    return sub_145004160();
}

void sub_14200f630(void *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144e555a0() != 0), 0)) {
        v1 = (uint64_t)sub_1455625b0;
    } else if ((uint8_t)sub_145338c20() != 0) {
        v1 = (uint64_t)sub_145531470;
    } else {
        if ((uint8_t)sub_1401d9900() == 0) {
            return;
        }
        v1 = (uint64_t)sub_1455af520;
    }
    *(uint64_u *)a1 = v1;
    return;
}

struct s_14032b530_0 *class_1463de9e0::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 16, ((uint64_t)(sub_1408e8eb0)), 0, 0);
}

void class_1463dea90__vf8(void)
{
    sub_1453c8f20(); return;
}

struct s_14032b530_0 *class_1463dea90::vf13()
{
    return (struct s_144ff03c0_16 *)sub_144ff02e0(((struct class_1463dd760 *)(this)), 44, ((uint64_t)(sub_140280000)), 0, 0);
}

uint64_t class_1463dea90::vf15()
{
    return ((uint64_t)(sub_14032b490(((struct class_1463dd810 *)(this)), 88)));
}

uint64_t class_1463dea90__vf18(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14522dd70();
    v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v1 == 0) {
        if (v2 == 0) {
            sub_1455db994();
        }
        return sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 42);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
    }
    return sub_14047e1a0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360))), 42);
}

void *class_1463dea90::vf22(struct s_14200f780_1 *a2)
{
    void *v1, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    v256_t v58;
    uint8_t local_878[128];
    uint8_t local_7e8[1840];

    a2->f0x708_64 = 0;
    memcpy(local_7e8, ((char *)((void *)this)) + 32, 1840);
    sub_144fa0510(((struct s_140031a00_35 *)(local_7e8)), 0.0, 0.0);
    sub_145252bd0(((struct s_140096f50_193 *)(local_878)), local_7e8, 1);
    a2->f0x708_8 = a2->f0x708_8 | 9;
    v1 = (void *)memcpy(a2, local_878, 144);
    v2 = *(uint32_u *)&local_878[48];
    v3 = *(uint32_u *)&local_878[32];
    v4 = *(uint32_u *)&local_878[16];
    v5 = *(uint32_u *)local_878;
    v6 = *(uint32_u *)&local_878[52];
    v7 = *(uint32_u *)&local_878[36];
    v8 = *(uint32_u *)&local_878[20];
    v9 = *(uint32_u *)&local_878[4];
    v10 = *(uint32_u *)&local_878[56];
    v11 = *(uint32_u *)&local_878[40];
    v12 = *(uint32_u *)&local_878[24];
    v13 = *(uint32_u *)&local_878[8];
    v14 = *(uint32_u *)&local_878[60];
    v15 = *(uint32_u *)&local_878[44];
    v16 = *(uint32_u *)&local_878[28];
    v17 = *(uint32_u *)&local_878[12];
    v18 = ((char *)((void *)a2)) + 144;
    *(uint128_t *)v18 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v19 = ((char *)((void *)a2)) + 160;
    *(uint128_t *)v19 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v20 = ((char *)((void *)a2)) + 176;
    *(uint128_t *)v20 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 192) = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v21 = ((char *)((void *)a2)) + 208;
    *(uint128_t *)v21 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v22 = ((char *)((void *)a2)) + 224;
    *(uint128_t *)v22 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v23 = ((char *)((void *)a2)) + 240;
    *(uint128_t *)v23 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 256) = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v24 = ((char *)((void *)a2)) + 272;
    *(uint128_t *)v24 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v25 = ((char *)((void *)a2)) + 288;
    *(uint128_t *)v25 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v26 = ((char *)((void *)a2)) + 304;
    *(uint128_t *)v26 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 320) = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v27 = ((char *)((void *)a2)) + 336;
    *(uint128_t *)v27 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v28 = ((char *)((void *)a2)) + 352;
    *(uint128_t *)v28 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v29 = ((char *)((void *)a2)) + 368;
    *(uint128_t *)v29 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 384) = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v30 = *(uint32_u *)&local_878[112];
    v31 = *(uint32_u *)&local_878[96];
    v32 = *(uint32_u *)&local_878[80];
    v33 = *(uint32_u *)&local_878[64];
    v34 = *(uint32_u *)&local_878[116];
    v35 = *(uint32_u *)&local_878[100];
    v36 = *(uint32_u *)&local_878[84];
    v37 = *(uint32_u *)&local_878[68];
    v38 = *(uint32_u *)&local_878[120];
    v39 = *(uint32_u *)&local_878[104];
    v40 = *(uint32_u *)&local_878[88];
    v41 = *(uint32_u *)&local_878[72];
    v42 = *(uint32_u *)&local_878[124];
    v43 = *(uint32_u *)&local_878[108];
    v44 = *(uint32_u *)&local_878[92];
    v45 = *(uint32_u *)&local_878[76];
    v46 = ((char *)((void *)a2)) + 400;
    *(uint128_t *)v46 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v47 = ((char *)((void *)a2)) + 416;
    *(uint128_t *)v47 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v48 = ((char *)((void *)a2)) + 432;
    *(uint128_t *)v48 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 448) = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v49 = ((char *)((void *)a2)) + 464;
    *(uint128_t *)v49 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v50 = ((char *)((void *)a2)) + 480;
    *(uint128_t *)v50 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
    v51 = ((char *)((void *)a2)) + 496;
    *(uint128_t *)v51 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 512) = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v52 = ((char *)((void *)a2)) + 528;
    *(uint128_t *)v52 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v53 = ((char *)((void *)a2)) + 544;
    *(uint128_t *)v53 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v54 = ((char *)((void *)a2)) + 560;
    *(uint128_t *)v54 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 576) = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v55 = ((char *)((void *)a2)) + 592;
    *(uint128_t *)v55 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v56 = ((char *)((void *)a2)) + 608;
    *(uint128_t *)v56 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v57 = ((char *)((void *)a2)) + 624;
    *(uint128_t *)v57 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 640) = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a2)) + 656) = (*(uint128_u *)v18 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 672) = (*(uint128_u *)v19 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 688) = (*(uint128_u *)v20 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 704) = (*(uint128_u *)v21 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 720) = (*(uint128_u *)v22 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 736) = (*(uint128_u *)v23 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 752) = (*(uint128_u *)v24 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 768) = (*(uint128_u *)v25 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 784) = (*(uint128_u *)v26 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 800) = (*(uint128_u *)v27 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 816) = (*(uint128_u *)v28 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 832) = (*(uint128_u *)v29 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 848) = (*(uint128_u *)v46 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 864) = (*(uint128_u *)v47 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 880) = (*(uint128_u *)v48 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 896) = (*(uint128_u *)v49 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 912) = (*(uint128_u *)v50 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 928) = (*(uint128_u *)v51 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 944) = (*(uint128_u *)v52 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 960) = (*(uint128_u *)v53 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 976) = (*(uint128_u *)v54 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 992) = (*(uint128_u *)v55 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(((char *)((void *)a2)) + 1008) = (*(uint128_u *)v56 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    v58 = *(v256_t *)&g_14616e5a0;
    *(uint128_t *)(((char *)((void *)a2)) + 1024) = (*(uint128_u *)v57 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000);
    *(uint64_u *)(((char *)((void *)a2)) + 1868) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a2)) + 1876) = 0xbf800000bf800000;
    a2->f0x75c_64 = 0xbf800000bf800000;
    *(v256_u *)(((char *)((void *)a2)) + 1836) = v58;
    return v1;
}
