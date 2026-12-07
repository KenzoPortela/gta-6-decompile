#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_1408ec090.h"
#include "americas/src/sub_story/game/scene/scene_140a7b480.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_142459540.h"
#include "americas/src/sub_story/game/audio/audio_142459660.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/scene/scene_1450068b0.h"
#include "americas/src/sub_story/game/audio/audio_1451d3c40.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1461da2d0::vf11()
{
    uint64_t v1;
    double v2;
    uint16_t v3;
    v256_t v4, v9, v11;
    void *v5, *v6, *v10;
    uint32_t v7;
    struct s_140e0f680_33 *v8;
    uint8_t local_168[309];

    if (this->f0xa8_64 == 0) {
        return 1;
    }
    v1 = sub_1451d3c40(*(uint16_u *)(this->f0x78_64 + 8));
    if (v1 == 0) {
        return 1;
    }
    sub_140e0fcc0(this);
    v2 = *(double_u *)v1;
    if (__builtin_expect(!!((uint32_t)sub_144e66270(*(uint32_u *)(this->f0xa8_64 + 16)) != 0), 0)) {
        sub_142459660(this, v2);
    }
    if (this->f0xb8_64 != 0) {
        v3 = *(uint16_u *)(this->f0xa8_64 + 20);
        if ((!(v2 >= as_f64((uint64_t)sub_140e0f910(v3, this->f0x3d0_64))) | (v3 == 0)) == 0) {
            memset(local_168, 0, 264);
            v4 = *(v256_t *)&g_14615be80;
            *(uint64_u *)&local_168[264] = 0x3f35c28f;
            *(v256_u *)&local_168[272] = v4;
            *(uint32_u *)&local_168[304] = 0;
            *(uint8_t *)&local_168[308] = 0;
            sub_140e0f8f0(this, ((struct s_1401004e0_33 *)(local_168)), 1, v2);
            v5 = (void *)this->f0xb8_64;
            VCALL(v5, 21)(v5, local_168);
        }
    }
    v6 = (void *)this->f0xb0_64;
    if (v6 == NULL) {
        v7 = (uint8_t)sub_140e0f9d0(this);
        return v7;
    }
    v8 = (struct s_140e0f680_33 *)this->f0xa8_64;
    if (v2 >= as_f64((uint64_t)sub_140e0f8e0(v8->f0x1c_32, this->f0x3d0_64)) && v8->f0x20_16 != 0) {
        memset(local_168, 0, 264);
        v9 = *(v256_t *)&g_14615be80;
        *(uint64_u *)&local_168[264] = 0x3f35c28f;
        *(v256_u *)&local_168[272] = v9;
        *(uint32_u *)&local_168[304] = 0;
        *(uint8_t *)&local_168[308] = 0;
        sub_140e0f8f0(this, ((struct s_1401004e0_33 *)(local_168)), 0, v2);
        v10 = (void *)this->f0xb0_64;
        VCALL(v10, 21)(v10, local_168);
        v6 = (void *)this->f0xb0_64;
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v7 = (uint8_t)sub_140e0f9d0(this);
            return v7;
        }
    }
    if (this->f0x310_8 == 1 && this->f0x360_8 == 1 && (this->f0x3b0_8 & 1) != 0) {
        memset(local_168, 0, 264);
        v11 = *(v256_t *)&g_14615be80;
        *(uint64_u *)&local_168[264] = 0x3f35c28f;
        *(v256_u *)&local_168[272] = v11;
        *(uint32_u *)&local_168[304] = 0;
        *(uint8_t *)&local_168[308] = 1;
        VCALL(v6, 21)(v6, local_168);
    }
    v7 = (uint8_t)sub_140e0f9d0(this);
    return v7;
}

double sub_140e0f8e0(int32_t a1, double a2)
{
    return f64_fma((double)a1, 0.001, a2);
}

void sub_140e0f8f0(struct class_1461da2d0 *a1, struct s_140e0fb60_1 *a2, uint32_t a3, uint128_t a4)
{
    if (a3 != 0) {
        sub_140e101f0(a1, a2, a4); return;
    }
    sub_140e0fb60(a1, a2, a4); return;
}

double sub_140e0f910(uint16_t a1, double a2)
{
    return f64_fma((double)(int32_t)(uint32_t)a1, -0.001, a2);
}

uint128_t class_1461da120::vf21(void *a2)
{
    v256_t v1, v2, v3, v4, v5, v6;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 304) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 272) = v1;
    v2 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 368) = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)(((char *)((void *)this)) + 336) = v2;
    v3 = *(v256_u *)(((char *)(a2)) + 128);
    *(v256_u *)(((char *)((void *)this)) + 432) = *(v256_u *)(((char *)(a2)) + 160);
    *(v256_u *)(((char *)((void *)this)) + 400) = v3;
    v4 = *(v256_u *)(((char *)(a2)) + 224);
    *(v256_u *)(((char *)((void *)this)) + 464) = *(v256_u *)(((char *)(a2)) + 192);
    *(v256_u *)(((char *)((void *)this)) + 496) = v4;
    v5 = *(v256_u *)(((char *)(a2)) + 256);
    v6 = *(v256_u *)(((char *)(a2)) + 277);
    *(v256_u *)(((char *)((void *)this)) + 528) = v5;
    *(v256_u *)(((char *)((void *)this)) + 549) = v6;
    return trunc128_256(v5);
}

int32_t sub_140e0f9d0(struct class_1461da2d0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x3bc_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v2 = (void *)a1->f0x3c0_64;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)(v2)) + v4 + 72) == 0) {
                return 0;
            }
            v4 = v4 + 80;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e0fa70(a1) != 0), 1)) {
        return 0;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 192))) != 0) {
        return 0;
    }
    if (a1->f0x220_8 != 1) {
        return 0;
    }
    if (a1->f0x270_8 != 1 || (a1->f0x2c0_8 & 1) == 0) {
        return 0;
    }
    if (a1->f0x310_8 != 1 || a1->f0x360_8 != 1) {
        return 0;
    }
    return (uint32_t)a1->f0x3b0_8;
}

int8_t sub_140e0fa70(struct class_1461da2d0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4;

    v1 = (uint32_t)sub_144e66270(*(uint32_u *)(a1->f0xa8_64 + 8));
    if (v1 == 0xe38fcf16 || v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_140e0fe70(a1);
        v4 = sub_140e0fad0(a1);
        v2 = as_f64((uint64_t)v3) > as_f64((uint64_t)v4);
    }
    return v2;
}

double sub_140e0fad0(struct class_1461da2d0 *a1)
{
    double v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x88_f64;
    v2 = sub_1451d3c40(*(uint16_u *)(a1->f0x78_64 + 8));
    if (v2 == 0) {
        v3 = a1->f0x80_f64;
    } else {
        v3 = a1->f0x80_f64;
        v1 = f64_max_x86(0.0, *(double_u *)v2 - v3) + v1;
    }
    v4 = f64_max_x86(0.0, v3 - as_f64((uint64_t)sub_140e0f8e0(*(uint32_u *)(a1->f0xa8_64 + 12), a1->f0x3d0_64)) + v1);
    return v4;
}

void sub_140e0fb60(struct class_1461da2d0 *a1, struct s_140e0fb60_1 *a2, uint128_t a3)
{
    float v1, v2;
    uint128_t v3, v4;

    if (a1->f0x310_8 == 0) {
        v1 = as_f32((uint32_t)sub_140e10310(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 712)), a3));
        v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
        a2->f0x100_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    }
    if (a1->f0x360_8 == 0) {
        v3 = sub_140e10310(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 792)), a3);
        sub_140e10360(((struct s_140e10360_0 *)(a2)), ((struct s_140e10360_1 *)(a1->f0xa8_64 + 144)), v3);
    }
    if (a1->f0x3b0_8 == 0) {
        v4 = sub_140e10310(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 872)), a3);
        sub_142459540(((struct s_142459540_0 *)(a2)), ((struct s_14013b5a0_40 *)(a1->f0xa8_64 + 220)), v4); return;
    }
    return;
}

void sub_140e0fcc0(struct class_1461da2d0 *a1)
{
    uint32_t v1, v2, v3, v4;
    struct s_1404a7a60_0 *v5;
    void *v6;
    struct s_140e0fcc0_33 *v7;
    struct s_140e0fcc0_34 *v8;

    v1 = (uint32_t)sub_144e66270(*(uint32_u *)(a1->f0xa8_64 + 8));
    if (v1 == 0xe38fcf16) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x94_32;
    if (v2 == 0) {
        if ((uint8_t)sub_144da2930(*(uint32_u *)(*(uint64_u *)a1->f0x78_64 + 1564)) == 0) goto L_b18;
        if ((int32_t)a1->f0xd0_32 < 1) goto L_b18;
        if ((uint8_t)sub_140e0fa70(a1) == 0) {
            v3 = a1->f0x94_32;
        } else {
            a1->f0x94_32 = 1;
            v3 = 1;
        }
    } else {
        v3 = v2;
    }
    if (v3 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_144da2930(*(uint32_u *)(*(uint64_u *)a1->f0x78_64 + 1564)) == 0), 0)) {
            ((struct class_1461da2d0 *)(a1))->vf15();
        } else {
            v4 = (uint32_t)sub_140a7b480(a1);
            if (v4 == 2) {
                ((struct class_1461da2d0 *)(a1))->vf15();
            } else if (v4 != 1) {
                if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)a1->f0x78_64 + 1564) != a1->f0x9c_32), 0)) {
                    ((struct class_1461da2d0 *)(a1))->vf15();
                }
            } else if (*(uint8_t *)(*(uint64_u *)a1->f0x78_64 + 1616) == 0) {
                v5 = (struct s_1404a7a60_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 192)));
                if (v5 != NULL) {
                    sub_1404a7a60(v5);
                }
            }
        }
    }
L_b18:
    if (a1->f0x94_32 != 2) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 192;
    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) {
        ((struct class_1461da2d0 *)(a1))->vf15();
    } else {
        v7 = ((struct s_140e0fcc0_33 *)(*(ptr_u *)a1->f0x78_64));
        if (v7->f0x650_8 != 0) {
            ((struct class_1461da2d0 *)(a1))->vf15();
        } else if (v7->f0x61c_32 != a1->f0x9c_32) {
            ((struct class_1461da2d0 *)(a1))->vf15();
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) != 0) {
        if (*(uint8_t *)(*(uint64_u *)a1->f0x78_64 + 1620) == 1) {
            v8 = (struct s_140e0fcc0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
            sub_144e63040(((void *)(v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0))), -100.0f); return;
        }
    }
    return;
}

double sub_140e0fe70(struct class_1461da2d0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    struct s_140e0fe70_39 *v5;
    struct s_140e0fe70_40 *v6;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint8_t local_10e[40];

    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xa8_64 + 8))), &local_11c);
    v1 = ((uint64_t)(sub_140e10050(local_11c)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return (double)(int64_t)(uint64_t)*(uint32_u *)v1 * 0.001;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(a1->f0xa8_64 + 8))), &local_120);
    *(uint8_t *)local_10e = 255;
    v2 = local_120;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint16_u *)&local_10e[1] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (v4 == 0) {
        *(uint32_u *)&local_10e[10] = 0;
        *(uint64_u *)&local_10e[3] = 0;
    }
    *(uint64_u *)&local_10e[14] = 0xaaaaaaaaaaaaaaaa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint32_u *)&local_10e[22] = 0;
    }
    *(uint32_u *)&local_10e[34] = 0;
    *(uint64_u *)&local_10e[26] = 0;
    *(uint16_u *)&local_10e[38] = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_140e0fe70_39 *)sub_1408ec090(v2);
    if (v5 == NULL || v5->f0x0_8 != 6) {
        return 0.0;
    }
    v6 = (struct s_140e0fe70_40 *)sub_144ed7230(v5, ((struct s_144ed6990_3 *)(local_10e)));
    sub_145213fe0((uint8_t)v6->f0x0_32, v6->f0x4_32, ((struct s_140196350_32 *)(&local_118)));
    v1 = ((uint64_t)(sub_140e10120(local_118)));
    if (v1 == 0) {
        return 0.0;
    }
    return (double)(int64_t)(uint64_t)*(uint32_u *)v1 * 0.001;
}

void *sub_140e10050(uint64_t a1)
{
    struct s_140e10050_34 *v1;
    void *v2;
    uint8_t local_106[254];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    }
    v1 = (struct s_140e10050_34 *)sub_1408ec090(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x0_8 != 8), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144ed7230(v1, ((struct s_144ed6990_3 *)(local_106)));
    }
    return v2;
}

void *sub_140e10120(uint64_t a1)
{
    struct s_140e10120_34 *v1;
    void *v2;
    uint8_t local_106[254];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    }
    v1 = (struct s_140e10120_34 *)sub_1450068b0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x0_8 != 8), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144ed7230(v1, ((struct s_144ed6990_3 *)(local_106)));
    }
    return v2;
}

void sub_140e101f0(struct class_1461da2d0 *a1, struct s_140e101f0_1 *a2, uint128_t a3)
{
    float v1, v2;
    uint128_t v3, v4;

    if (a1->f0x220_8 == 0) {
        v1 = as_f32((uint32_t)sub_140e10310(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 472)), a3));
        v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
        a2->f0x100_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    }
    if (a1->f0x270_8 == 0) {
        v3 = sub_140e10310(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 552)), a3);
        sub_140e10360(((struct s_140e10360_0 *)(a2)), ((struct s_140e10360_1 *)(a1->f0xa8_64 + 40)), v3);
    }
    if (a1->f0x2c0_8 == 0) {
        v4 = sub_140e10310(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 632)), a3);
        sub_142459540(((struct s_142459540_0 *)(a2)), ((struct s_14013b5a0_40 *)(a1->f0xa8_64 + 116)), v4); return;
    }
    return;
}

uint128_t sub_140e10310(struct s_140e10310_0 *a1, uint128_t a2)
{
    double v1, v2, v3;
    uint128_t v4;

    v1 = a1->f0x40_f64;
    if (v1 != 0.0) {
        v2 = as_f64((uint64_t)a2) - a1->f0x38_f64;
        v3 = v2 / v1;
        a1->f0x48_8 = v2 > v1;
        v4 = ~insert128(a2, (uint64_t)-(int32_t)(v3 < 0.0), 0, 64) & insert128(0x3ff0000000000000, as_u64(f64_min_x86(1.0, v3)), 0, 64);
        return sub_144d9ff70(a1, insert128(v4, as_u32((float)as_f64((uint64_t)v4)), 0, 32));
    }
    a1->f0x48_8 = 1;
    return 0;
}

void sub_140e10360(struct s_140e10360_0 *a1, struct s_140e10360_1 *a2, uint128_t a3)
{
    uint128_t xmm0;
    float v1, v3, v5, v6;
    uint128_t v2, v4;

    a1->f0x130_32 = a2->f0x44_8;
    a1->f0x128_32 = (uint32_t)sub_140e104d0(a3, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x38_16), 0, 32), insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x3a_16), 0, 32));
    v1 = a2->f0x3c_f32;
    a1->f0x12c_f32 = f32_fma(as_f32((uint32_t)a3), a2->f0x40_f32 - v1, v1);
    a1->f0x110_32 = (uint32_t)sub_140e104d0(a3, insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)a2->f0xe_16), 0, 32), insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)a2->f0x10_16), 0, 32));
    ((__regs_t (*)(FD_ANYARGS))sub_140e105a0)(a3, a2->f0x14_32, a2->f0x18_32,   &v2);
    a1->f0x114_32 = v2;
    v3 = a2->f0x1c_f32;
    a1->f0x118_f32 = f32_fma(as_f32((uint32_t)a3), a2->f0x20_f32 - v3, v3);
    a1->f0x11c_32 = (uint32_t)sub_140e104d0(a3, insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)a2->f0x24_16), 0, 32), insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)a2->f0x26_16), 0, 32));
    ((__regs_t (*)(FD_ANYARGS))sub_140e105a0)(a3, a2->f0x28_32, a2->f0x2c_32,   &v4);
    a1->f0x120_32 = v4;
    v5 = a2->f0x30_f32;
    a1->f0x124_f32 = f32_fma(as_f32((uint32_t)a3), a2->f0x34_f32 - v5, v5);
    a1->f0x10c_32 = a2->f0xc_8;
    a1->f0x104_32 = (uint32_t)sub_140e104d0(a3, insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)a2->f0x0_16), 0, 32), insert128(__clobbered_xmm3, as_u32((float)(int32_t)(uint32_t)a2->f0x2_16), 0, 32));
    v6 = a2->f0x4_f32;
    a1->f0x108_f32 = f32_fma(as_f32((uint32_t)a3), a2->f0x8_f32 - v6, v6);
    a1->f0x134_8 = 1;
    return;
}

float sub_140e104d0(float a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v7;
    float v5;
    uint32_t v6;

    v1 = v_shuffle32x4(a3, a2, 0, 4, 2, 3);
    v2 = v_fmul32x4(v1, u128(0x3851b7173851b717, 0x3851b7173851b717));
    v3 = (v2 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v4 = v_fcmp_olt32x4(0, v1) & v_fmuladd32x4(v_fmuladd32x4(v3, v_fmuladd32x4(v3, u128(0xbeb08fdfbeb08fdf, 0xbeb08fdfbeb08fdf), u128(0x4001946040019460, 0x4001946040019460)), v_fadd32x4(v_sitof32x4(v_add32x4(v_lshr32x4(v2, 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81))), u128(0xbfd6633dbfd6633d, 0xbfd6633dbfd6633d))), u128(0x3db1e1553db1e155, 0x3db1e1553db1e155), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = f32_fma(a1, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 7, 7)));
    if (!(v5 > 0.0f)) {
        v6 = 0;
    } else {
        v7 = exp2f(f32_fma(v5, 11.513367f, -11.513367f));
        v6 = as_u32(as_f32((uint32_t)v7) * 20000.0f);
    }
    return as_f32(v6);
}

__regs_t sub_140e105a0(float a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;

    v1 = v_shuffle32x4(a3, a2, 0, 4, 2, 3);
    v2 = v_fmul32x4(v1, u128(0x3e2a152d3e2a152d, 0x3e2a152d3e2a152d));
    v3 = exp2f(v2);
    v4 = v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x42c6000042c60000, 0x42c6000042c60000))) & v_shuffle32x4(v3, as_u128(exp2f(v_shuffle32x4(v2, v2, 1, 1, 3, 3))), 0, 4, 2, 3);
    v5 = f32_fma(a1, as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 7, 7)));
    v6 = as_f32((as_u32(v5) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v6),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v6, f32_fma(v6, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v5) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}
