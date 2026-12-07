#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144521530.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd5eb0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_14451e4e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/animation/animation_145b55140.h"
#include "americas/src/sub_story/game/system/system_145eb1c40.h"

int8_t class_146628520::vf8()
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x18_64 + 20)) == 0) {
        v1 = 2;
    } else {
        v2 = *(ptr_u *)&g_14ab73228;
        v3 = sub_144e66270(*(uint32_u *)(this->f0x18_64 + 20));
        v4 = (uint32_t)sub_1445215a0(((struct class_146627820 *)(v2)), (uint32_t)v3);
        if (__builtin_expect(!!(v4 == 2), 1)) {
            return 0;
        }
        v1 = v4;
    }
    sub_141dd5eb0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), v1, *(uint32_u *)(this->f0x18_64 + 24));
    return 1;
}

int32_t sub_1445215a0(struct class_146627820 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144521640(((struct s_144521640_0 *)(((char *)((void *)a1)) + 0x2770)), a2);
    return v1 == -1 ? 2 : v1;
}

float sub_1445215c0(struct class_146627820 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;
    struct s_1445215c0_32 *v5;

    if (a2 == 2) {
        v1 = 0xbf800000;
    } else {
        v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 1136 + 0x2774;
        v3 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        if (v3 == NULL) {
            v1 = 0xbf800000;
        } else {
            v4 = VCALL(v3, 6)(v3, 0);
            v5 = (struct s_1445215c0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            v1 = as_u32((float)(int64_t)(uint64_t)((uint32_t)v4 - (uint32_t)sub_14083c1e0(v5->f0x58_32, v5->f0x7f_8)) * 0.001f);
        }
    }
    return as_f32(v1);
}

int32_t sub_144521640(struct s_144521640_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint32_t)sub_144e66270(a1->f0x0_32) == a2) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)((uint32_t)sub_144e66270(a1->f0x470_32) == a2) << 1) - 1;
    }
    return v1;
}

int32_t class_146628390::vf3()
{
    struct s_144521680_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    if (this->f0x24_8 != 1) {
        v1 = (struct s_144521680_32 *)this->f0x18_64;
        v2 = (uint32_t)sub_144521b50(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), v1->f0x28_32, v1->f0x2c_32, v1->f0x30_32, v1->f0x34_32, v1->f0x3c_32, 0);
        this->f0x28_32 = v2;
        if (v2 == 2) {
            return 2;
        }
        this->f0x20_32 = *(uint32_u *)&g_14a943788;
        this->f0x24_8 = 1;
        v3 = v2;
    } else {
        v3 = this->f0x28_32;
    }
    v4 = (uint8_t)sub_144521dc0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), v3) ^ 1;
    return v4;
}

void class_146628390::vf4()
{
    if (this->f0x24_8 == 1) {
        sub_141dd5eb0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), this->f0x28_32, 1);
        this->f0x24_8 = 0;
    }
    return;
}

int8_t class_146628390::vf8()
{
    struct s_144521730_32 *v1, *v4, *v15;
    struct s_1405dbe70_0 *v2;
    struct s_14451e4e0_2 *v3;
    double v5;
    uint128_t v6, v8;
    float v7;
    uint32_t v9, v11, v14;
    uint64_t v10;
    struct s_1405dbe70_0 *v12;
    struct s_144521730_33 *v13;
    uint8_t local_a8[60];
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_40;

    v1 = (struct s_144521730_32 *)this->f0x18_64;
    sub_144521960(v1->f0x40_32, v1->f0x44_32, v1->f0x48_32, v1->f0x4c_32, v1->f0x50_32, v1->f0x54_32);
    if (__builtin_expect(!!(this->f0x24_8 == 1), 0)) {
        if (this->f0x28_32 != 2) {
            v2 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
            local_40 = 0;
            local_68 = 0;
            sub_145b55140(v2, &local_40, &local_68);
            v3 = (struct s_14451e4e0_2 *)local_40;
            if (v3 != NULL) {
                v4 = (struct s_144521730_32 *)this->f0x18_64;
                if (v4->f0x1c_32 == 0) {
                    v5 = as_f64(local_68);
                    v6 = (uint128_t)as_u64(v5 + (double)v4->f0x14_f32);
                } else {
                    if (v4->f0x18_8 != 1) {
                        v7 = v4->f0x14_f32;
                        *(uint64_u *)local_58 = 2;
                    } else {
                        v8 = sub_1445215c0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), this->f0x28_32);
                        v4 = (struct s_144521730_32 *)this->f0x18_64;
                        v9 = v4->f0x1c_32;
                        *(uint64_u *)local_58 = 2;
                        if (v9 == 0) {
                            v7 = as_f32((uint32_t)v8);
                            v10 = 0;
                            goto L_b16;
                        }
                        v7 = as_f32((uint32_t)v8);
                    }
                    v10 = 0;
                    do {
                        sub_144dd3330(((void *)(*(uint32_u *)(((char *)((void *)v4)) + (v10 << 2) + 32))), &local_6c);
                        v11 = local_6c;
                        *(uint64_u *)(local_a8 + (v10 << 3) + 88) = ((uint64_u)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v11, 121)));
                        v10 = v10 + 1;
                        v4 = (struct s_144521730_32 *)this->f0x18_64;
                    } while (v10 < v4->f0x1c_32);
                L_b16:
                    v5 = as_f64(local_68);
                    v12 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
                    *(uint32_u *)&local_58[4] = v10;
                    local_60 = 0;
                    if ((uint8_t)sub_14451e4e0(v12, &local_60, v3, v5, (double)v7, ((uint64_t)(local_58))) == 0) {
                        return 0;
                    }
                    v6 = local_60;
                }
                if ((f64_lessgreater(as_f64((uint64_t)v6), 0.0) || f64_unordered(as_f64((uint64_t)v6), 0.0)) && !(v5 >= as_f64((uint64_t)v6))) {
                    sub_144521a10(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), this->f0x28_32, v6);
                    v13 = ((struct s_144521730_33 *)(*(ptr_u *)&g_14ab73228));
                    v13->f0x3181_8 = (*(uint32_u *)(this->f0x18_64 + 1) & 3) == 1;
                    return 1;
                }
            }
            sub_1445219a0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), this->f0x28_32);
            v13 = ((struct s_144521730_33 *)(*(ptr_u *)&g_14ab73228));
            v13->f0x3181_8 = (*(uint32_u *)(this->f0x18_64 + 1) & 3) == 1;
            return 1;
        }
    }
    v14 = (uint32_t)sub_144e66270(*(uint32_u *)(this->f0x18_64 + 40));
    if (v14 == 0xe38fcf16 || v14 == 0) {
        v13 = ((struct s_144521730_33 *)(*(ptr_u *)&g_14ab73228));
        v13->f0x3181_8 = (*(uint32_u *)(this->f0x18_64 + 1) & 3) == 1;
        return 1;
    }
    v15 = (struct s_144521730_32 *)this->f0x18_64;
    this->f0x28_32 = (uint32_t)sub_144521b50(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), v15->f0x28_32, v15->f0x2c_32, v15->f0x30_32, v15->f0x34_32, v15->f0x3c_32, 1);
    v13 = ((struct s_144521730_33 *)(*(ptr_u *)&g_14ab73228));
    v13->f0x3181_8 = (*(uint32_u *)(this->f0x18_64 + 1) & 3) == 1;
    return 1;
}

void sub_144521960(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    *(float_u *)&g_149e25be8 = a1;
    *(float_u *)&g_149e25bf0 = a2;
    *(float_u *)&g_149e25bf8 = a3;
    *(float_u *)&g_149e25bec = a4;
    *(uint32_u *)&g_149e25bf4 = v1;
    *(uint32_u *)&g_149e25bfc = v2;
    return;
}

void sub_1445219a0(struct class_146627820 *a1, uint32_t a2)
{
    void *v1;
    struct s_1404a7a60_0 *v2;

    if (a2 == 2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 1136;
    v2 = (struct s_1404a7a60_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v1)) + 0x2774)));
    if (v2 != NULL) {
        sub_1404a7a60(v2);
    }
    *(uint8_t *)(((char *)(v1)) + 0x2bd4) = 0;
    if (__builtin_expect(!!(a1->f0x3181_8 == 1), 0)) {
        sub_145eb1c40(((struct s_145eb1c40_0 *)(*(uint64_u *)&g_14ab5cdf8)), 1);
        a1->f0x3181_8 = 0;
    }
    return;
}

void sub_144521a10(struct class_146627820 *a1, uint32_t a2, double a3)
{
    void *v1, *v2, *v3, *v5;
    uint32_t v4, v6;
    struct s_144521a10_32 *v7;

    if (a2 == 2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + (uint64_t)a2 * 1136;
    v2 = ((char *)(v1)) + 0x2774;
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
        return;
    }
    v3 = ((char *)(v1)) + 0x2788;
    if ((uint8_t)sub_144ddb170(*(uint16_u *)v3) != 0) {
        return;
    }
    v4 = f64_to_i64_trunc(a3 * 1000.0);
    v5 = (void *)sub_140dcd1d0(a1, 1);
    if (v5 == NULL) {
        *(uint32_u *)(((char *)(v1)) + 0x2bc8) = v4;
        return;
    }
    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 34))(v5);
    if (((v6 < v4) & ((int32_t)v6 > -1)) == 1) {
        sub_140c40cf0(v3);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 16))(v5, v3, v4)   == 0) {
            sub_144ddab30(v3);
        } else {
            v7 = (struct s_144521a10_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
            sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v7->f0x7e_8 * 0x8ad0 + 0x8ac0) + v7->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578)), *(uint16_u *)v3);
            sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))));
        }
    }
    *(uint32_u *)(((char *)(v1)) + 0x2bc8) = v4;
    return;
}

int32_t sub_144521b50(struct class_146627820 *a1, uint32_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v7;
    void *v4, *v8;
    uint8_t v6;
    struct s_1408404b0_0 *v9;
    uint8_t local_3d8[780];
    uint8_t local_5e[24];

    v1 = (uint32_t)sub_144e66270(a2);
    if (v1 == 0xe38fcf16 || v1 == 0) {
        return 2;
    }
    v2 = sub_144521cd0(a1, a2);
    v3 = (uint32_t)v2;
    if ((uint32_t)v2 == 2) {
        return 2;
    }
    v4 = ((char *)((void *)a1)) + v3 * 1136;
    *(uint32_u *)(((char *)(v4)) + 0x2bd0) = a5;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    if (__builtin_expect(!!(a4 >= 1), 0)) {
        *(uint32_u *)&local_3d8[760] = a4;
    }
    v5 = a6;
    if (a3 >= 1) {
        *(uint32_u *)&local_3d8[752] = a3;
    }
    v6 = *(uint8_t *)&g_146d82750;
    *(uint32_u *)&local_3d8[672] = 0xffffffff;
    *(uint8_t *)&local_5e[23] = v6;
    *(uint32_u *)&local_3d8[776] = 3;
    *(uint32_u *)&local_3d8[332] = v5;
    v7 = sub_144521d50(a1, (uint32_t)v2);
    *(uint64_u *)(((char *)(v4)) + 0x2780) = v7;
    *(uint64_u *)&local_3d8[688] = v7;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = ((char *)(v4)) + 0x2774;
        sub_14149e6e0(a1, a2, ((struct s_1409d8bb0_32 *)(v8)), ((uint64_t)(local_3d8)));
        v9 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (v9 != NULL) {
            if ((uint32_t)sub_1408404b0(v9, 0, 0, 0) != 2) {
                *(uint8_t *)(((char *)(v4)) + 0x2bd4) = a7;
                sub_144de1380(local_5e);
                return v3;
            }
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v8))))), 1, 0x7585d45d);
        }
    }
    sub_140bf2390(a1, (uint32_t)v2);
    v3 = 2;
    sub_144de1380(local_5e);
    return v3;
}

int32_t sub_144521cd0(struct class_146627820 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    v1 = (uint32_t)sub_144e66270(a2);
    if (v1 == 0xe38fcf16) {
        return 2;
    }
    if (v1 == 0) {
        v2 = 2;
    } else {
        v3 = ((char *)((void *)a1)) + 0x2770;
        v2 = sub_144521d60(v3);
        if ((uint32_t)v2 != -1) {
            *(uint32_u *)(((char *)(v3)) + (uint64_t)(uint32_t)v2 * 1136) = a2;
        } else {
            v4 = (uint32_t)sub_144521da0(a1->f0x2bc4_32, a1->f0x3034_32);
            sub_141dd5eb0(a1, v4 != 2 ? v4 : 0, 3000);
            v2 = 2;
        }
    }
    return v2;
}

uint64_t sub_144521d50(struct class_146627820 *a1, uint32_t a2)
{
    return *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 != 0) << 3) + 0x3060);
}

int32_t sub_144521d60(void *a1)
{
    uint32_t v1;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 4))) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)-(int32_t)(sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 1140))) != 0) | 1;
    }
    return v1;
}

int32_t sub_144521da0(uint32_t a1, int32_t a2)
{
    return (int32_t)((int32_t)a1 > -1 ? a1 : 0xffffffff) >= a2 ? (a1 >> 30) & 0xfffffffe : 1;
}

int8_t sub_144521dc0(struct class_146627820 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2;
    struct s_1408404b0_0 *v3;
    uint64_t v4;

    if (a2 == 2) {
        v1 = 1;
    } else {
        v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 1136;
        v3 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v2)) + 0x2774)));
        if (v3 == NULL) {
            v1 = 0;
        } else {
            v4 = sub_1408404b0(v3, ((struct class_1465f4550 *)(*(uint64_u *)(((char *)(v2)) + 0x2780))), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            v1 = (uint32_t)v4 != 0;
        }
    }
    return v1;
}
