#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f30.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141b4b8a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f4b0.h"
#include "americas/src/sub_story/game/animation/animation_1445483a0.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/animation/animation_14573c700.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void class_14662bde0::vf2()
{
    int64_t v1;
    uint32_t v2, v4, v5, v6, v15, v17, v22, v23;
    void *v3, *v8, *v16, *v19;
    uint64_t v7, v14, v18, v24;
    struct s_14110cfb0_32 *v9;
    uint128_t v10, v11;
    struct s_14110d270_1 *v12, *v13;
    v256_t v20, v21;
    uint32_t local_64;
    uint64_t local_60;

    if (this->f0x138_32 == 0) {
        sub_14110d810(this); return;
    }
    v1 = sub_145020be0(((struct class_146629a40 *)(this->f0x40_64)), 0);
    local_64 = v1;
    sub_14110da40(this);
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x134_f32 = f32_max_x86(this->f0x134_f32, this->f0x130_f32);
    this->f0x130_32 = 0;
    v2 = this->f0x68_32;
    v3 = (void *)this->f0x70_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 8208 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 8208 + ((v5 & 0xf) << 9);
    if (v7 != (uint64_t)(v2 & 0xfffffff) * 8208) {
        v8 = ((char *)((void *)this)) + 144;
        v9 = ((struct s_14034c5a0_0 *)(((char *)(v3)) + (v7 + 16)));
        do {
            v10 = sub_14110d230(((struct s_140001550_33 *)(((char *)((void *)v9)) + 16)));
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)(v8)) + ((int64_t)(int32_t)v9->f0x0_32 << 4), v10,   &v11);
            if (v9->f0x14_32 != 0) {
                v12 = ((struct s_14110d270_1 *)(((char *)((void *)v9)) + 32));
                local_60 = (uint64_t)v12;
                v13 = v12;
                v14 = 0;
                do {
                    sub_14110d270(this, v13, (uint32_t)v1, v11);
                    v15 = v9->f0x14_32;
                    v14 = v14 + 1;
                    v13 = ((struct s_14110d270_1 *)(((char *)((void *)v13)) + 80));
                } while (v14 < v15);
                if (v15 != 0) {
                    v16 = ((char *)((void *)v9)) + (uint64_t)v15 * 80 - 48;
                    v17 = v15;
                    v18 = v15;
                    do {
                        if (*(uint32_u *)(((char *)(v16)) + 40) != -1) goto continue_b12;
                        if (v18 != v17) {
                            v19 = ((char *)((void *)v12)) + (uint64_t)(v17 - 1) * 80;
                            v20 = *(v256_u *)v19;
                            v21 = *(v256_u *)(((char *)(v19)) + 32);
                            *(v256_u *)(((char *)(v16)) + 48) = *(v256_u *)(((char *)(v19)) + 48);
                            *(v256_u *)(((char *)(v16)) + 32) = v21;
                            *(v256_u *)v16 = v20;
                            v17 = v9->f0x14_32;
                        }
                        v22 = v17 - 1;
                        v9->f0x14_32 = v22;
                        v17 = v22;
                    continue_b12:
                        v16 = ((char *)(v16)) - 80;
                        v18 = v18 - 1;
                    } while (v18 != 0);
                }
            }
            if (v5 == v4) {
                v23 = v4;
                goto continue_b20;
            }
            v23 = v5 + 1;
            for (;;) {
                if (v23 >= v4) {
                    if (v23 == v4) {
                        v23 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v23 >> 4) * 8208 + (v23 & 0xf)))) break;
                v23 = v23 + 1;
            }
        continue_b20:
            v24 = ((v23 & 0xf) << 9) + ((uint64_t)(v23 >> 4) * 8208 + (uint64_t)v3);
            v9 = (struct s_14110cfb0_32 *)(v24 + 16);
            v5 = v23;
        } while (v24 != (uint64_t)(this->f0x68_32 & 0xfffffff) * 8208 + this->f0x70_64);
    }
    if (this->f0x138_32 == 0) {
        sub_141b4b9d0(this);
    }
    sub_14110d810(this); return;
}

float sub_14110d230(struct s_14110d230_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    float v3, v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v3 = 0.0f;
        v4 = 0;
        for (;;) {
            v5 = v3 + *(float_u *)(((char *)((void *)a1)) + v4 + 68);
            v4 = v4 + 80;
            if (v2 != v4) {
                v3 = v5;
            } else {
                break;
            }
        }
        v6 = as_u32(v5 / (float)(int64_t)(uint64_t)v1);
    } else {
        v6 = 0;
    }
    return as_f32(v6);
}

void sub_14110d270(struct class_14662bde0 *a1, struct s_14110d270_1 *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v3, v12;
    struct s_14110d270_32 *v2;
    struct s_14110d270_36 *v4;
    void *v5, *v13, *v14, *v17, *v18, *v19, *v20;
    float v6, v7, v8;
    uint128_t v9, v10, v23;
    struct s_14110d270_33 *v11;
    struct s_14110d270_34 *v15;
    struct s_14110d270_35 *v16;
    int32_t v21;
    uint64_t v22;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = a2->f0x28_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_14110d270_32 *)a1->f0x48_64;
    if (__builtin_expect(!!((uint8_t)sub_14110d5b0(v2, a2) == 0), 0)) {
        if (__builtin_expect(!!(a2->f0x2c_32 == 2), 0)) {
            sub_141d1f4b0(a2->f0x10_64, 0);
        }
        v3 = a1->f0x138_32;
        if (v3 != 0) {
            a1->f0x138_32 = v3 - 1;
        }
        sub_14110d600(a1, a2);
        a2->f0x30_32 = 0;
        sub_1419c9400(a2); return;
    }
    a2->f0x38_32 = a4;
    if ((uint8_t)sub_14110d570(a1, v1, a2->f0x3c_32) == 0) {
        a2->f0x30_32 = 2;
        sub_14110d600(a1, a2); return;
    }
    if (a2->f0x4c_8 == 0) {
        v4 = (struct s_14110d270_36 *)v2->f0x10_64;
        if (v4 != NULL) {
            if (a2->f0x34_f32 > v4->f0xc_f32) {
                sub_14110e320(a1, a2);
            }
        }
    }
    v5 = ((char *)((void *)a2)) + 24;
    if (sub_144da31b0(((struct s_140837590_37 *)(v5))) != 0) {
        a2->f0x30_32 = 1;
        v6 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 240)), insert128(0x3e800000, as_u32(f32_max_x86(0.25f, a2->f0x34_f32)), 0, 32)));
        v7 = as_f32((as_u32(v6) & 0x7fffff) | 0x3f800000);
        v8 = f32_fma(v7, -0.34484765f, 2.024681f);
        v9 = insert128(0xbeb08fdf, as_u32(v8), 0, 32);
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v7, v8, (float)(int32_t)((as_u32(v6) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v11 = (struct s_14110d270_33 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        v12 = *(uint32_u *)&g_14ab73a8c;
        v13 = *(ptr_u *)&g_14ab73aa0;
        v14 = (void *)(v11->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v13)) + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_68 = *(uint128_t *)a2;
        sub_145020110(((struct s_14501fd90_1 *)(v14)), &local_68, 1);
        v15 = (struct s_14110d270_34 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        sub_144e63040(((void *)(v15->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v13)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), v10);
        v16 = (struct s_14110d270_35 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        sub_145020b00(((void *)(v16->f0xd4_16 * v12 + *(uint64_u *)(((char *)(v13)) + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3);
        v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        v18 = *(ptr_u *)v17;
        VTCALL(v18, 3)(v17, 0x5a889fe2, v18, v9);
        v19 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
        v20 = *(ptr_u *)v19;
        VTCALL(v20, 3)(v19, 0x1f663c2d, v20);
        v21 = a2->f0x28_32;
        v22 = (uint64_t)a1 + ((int64_t)v21 << 2) + 120;
        *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
        sub_14110d550(&local_6c, (uint32_t)v21);
        ((void (*)(FD_ANYARGS))sub_144db33a0)(*(uint64_u *)&g_149e2e950, local_6c,   &v23);
        a1->f0x130_f32 = as_f32((uint32_t)v23) + a1->f0x130_f32;
    }
    return;
}

void sub_14110d550(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 5) {
        v1 = 0x847483b0;
    } else {
        v1 = *(uint32_u *)(g_146630c14 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_14110d570(struct class_14662bde0 *a1, int32_t a2, float a3)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 2) + 120);
    v2 = (a3 > 0.0f) & (v1 < (uint32_t)sub_14110dd30((uint32_t)a2));
    return v2;
}

int8_t sub_14110d5b0(struct s_14110d5b0_0 *a1, struct s_14110d5b0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    struct s_14110d5b0_32 *v3;

    if (__builtin_expect(!!(a2->f0x40_32 + 1000 <= *(uint32_u *)&g_14aa31a7c), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a2)) + 24)));
        v1 = 1;
        if (v2 != 0) {
            v3 = (struct s_14110d5b0_32 *)a1->f0x10_64;
            if (v3 != NULL) {
                v1 = a2->f0x34_f32 > v3->f0xc_f32;
            }
        }
    }
    return v1;
}

void sub_14110d600(struct class_14662bde0 *a1, struct s_14110d600_1 *a2)
{
    void *v1, *v2, *v4, *v5, *v7, *v13;
    struct s_14110d600_34 *v3;
    uint128_t v6, v9, v10, v11;
    float v8;
    struct s_14110d600_32 *v12;
    struct s_1409519a0_0 *v14;
    uint32_t local_43c;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_6e[23];

    v1 = ((char *)((void *)a2)) + 24;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0 && a2->f0x30_32 == 1), 0)) {
        v2 = ((char *)((void *)a2)) + 32;
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
            v3 = ((struct s_14110d270_36 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3e8)));
            local_3e8 = *(uint128_t *)a2;
            *(uint8_t *)&local_6e[22] = 0;
            sub_14110d550(&local_43c, a2->f0x28_32);
            sub_1403e1f30(((struct s_1402232b0_2 *)(&local_3e8)), 0xe9f8c637, local_43c);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v3->f0x4c_64, ((struct s_140094bc0_1 *)(v2)), &local_3e8, 1);
            sub_144de1380(local_6e);
        }
    }
    v4 = ((char *)((void *)a2)) + 32;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v4))) != 0), 0)) {
        v5 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v6 = VCALL(v5, 66)(v5);
        v7 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v7, 66))(v7)) * as_f32((uint32_t)v6);
        local_418 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_418, &local_3f8);
        v9 = v_fsub32x4(*(uint128_t *)a2, local_3f8);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > v8) {
            v12 = (struct s_14110d600_32 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
            local_428 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
            sub_144dc3790(&local_428, &local_408);
            v13 = (void *)(v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_438 = local_408;
            sub_145020110(((struct s_14501fd90_1 *)(v13)), &local_438, 1);
        }
    }
    v14 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v14 != NULL) {
        sub_1409519a0(v14, 1, 0x7585d45d);
    }
    a2->f0x4c_8 = 0;
    return;
}

void sub_14110d810(struct class_14662bde0 *a1)
{
    struct s_14110d810_34 *v1;
    float v2;
    uint32_t v3, v8, v11;
    uint64_t v4, v5;
    void *v6, *v7, *v10;
    struct s_14110d810_32 *v9;
    uint32_t local_40c;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[72];
    uint8_t local_380[818];
    uint8_t local_4e[23];

    if (a1->f0x13c_8 == 1) {
        if (a1->f0x138_32 == 0) {
            v1 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
            if (v1 != NULL) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                local_408 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                sub_144dc3790(&local_408, local_3c8);
                *(uint8_t *)&local_4e[22] = 0;
                sub_14573c700(&local_40c, a1->f0x134_32);
                sub_1403e1f30(((struct s_1402232b0_2 *)(local_3c8)), 0xea45cc20, local_40c);
                v2 = (float)(int32_t)(int8_t)a1->f0x13d_8;
                v3 = *(uint32_u *)&local_3c8[68];
                if (v3 != 0) {
                    v4 = (uint64_t)local_380;
                    v5 = (uint64_t)v3 << 3;
                    do {
                        if (*(uint32_u *)v4 == 0x785f799e) {
                            *(float_u *)(v4 + 4) = v2;
                            goto L_14110d9c7;
                        }
                        v4 = v4 + 8;
                        v5 = v5 - 8;
                    } while (v5 != 0);
                }
                sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0x785f799e, v2, 1);
            L_14110d9c7:
                v6 = ((char *)((void *)a1)) + 296;
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v1->f0x44_64, ((struct s_140094bc0_1 *)(v6)), local_3c8, 1);
                if (sub_144da31b0(((struct s_140837590_37 *)(v6))) != 0) {
                    a1->f0x138_32 = a1->f0x138_32 + 1;
                }
                sub_144de1380(local_4e);
            }
            a1->f0x13e_8 = 1;
            a1->f0x13c_8 = 0;
            return;
        }
    }
    if (a1->f0x13e_8 != 1) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 296;
    if (sub_144da31b0(((struct s_140837590_37 *)(v7))) != 0) {
        v8 = a1->f0x138_32;
        v9 = (struct s_14110d810_32 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
        if (__builtin_expect(!!(v8 > 1), 0)) {
            sub_1409519a0(v9, 1, 0x7585d45d);
        } else {
            local_3e8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
            sub_144dc3790(&local_3e8, &local_3d8);
            v10 = (void *)(v9->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_3f8 = local_3d8;
            sub_145020110(((struct s_14501fd90_1 *)(v10)), &local_3f8, 1);
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v7))) != 0) {
        return;
    }
    v11 = a1->f0x138_32;
    if (v11 != 0) {
        a1->f0x138_32 = v11 - 1;
    }
    a1->f0x13e_8 = 0;
    a1->f0x13c_8 = 0;
    return;
}

void sub_14110da40(struct class_14662bde0 *a1)
{
    uint64_t v1, v7, v13, v21, v27, v33;
    uint32_t v2, v4, v5, v6, v18, v19, v32;
    void *v3, *v23, *v24, *v25, *v28;
    float v8, v9, v15, v17, v22;
    uint128_t v10, v14, v16, v20, v26, v29, v30, v31;
    struct s_14110da40_33 *v11;
    struct s_14110da40_34 *v12;
    uint64_t local_a0;
    uint128_t local_98;

    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    local_a0 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = a1->f0x68_32;
    v3 = (void *)a1->f0x70_64;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 8208 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 8208 + ((v5 & 0xf) << 9);
    if (__builtin_expect(!!(v7 == (uint64_t)(v2 & 0xfffffff) * 8208), 1)) {
        return;
    }
    v8 = *(float_u *)(g_149e2fed0 + ((uint64_t)*(uint8_t *)&g_149e2fedc << 2));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), (uint128_t)as_u32(v9 * -0.5f * f32_fma(v9, v8 * v9, -3.0f)), u128(0x7f8000007f800000, 0x7f8000007f800000));
    v11 = ((struct s_14034c5a0_0 *)(((char *)(v3)) + (v7 + 16)));
    do {
        if (v11->f0x14_32 != 0) {
            v12 = ((struct s_14110da40_34 *)(((char *)((void *)v11)) + 56));
            v13 = 0;
            do {
                local_98 = *(uint128_t *)(((char *)((void *)v12)) - 24);
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_98,   &v14);
                v15 = 1.0f - f32_min_x86(1.0f, f32_sqrt(as_f32((uint32_t)v14)) * as_f32((uint32_t)v10));
                v16 = sub_14110dd70(((void *)(local_a0)), v11->f0x0_32);
                v17 = v15 * as_f32((uint32_t)v16) * v12->f0x1c_f32;
                v12->f0x24_f32 = v17;
                if (sub_144da31b0(((struct s_140837590_37 *)(v12))) != 0) {
                    v12->f0x24_f32 = v17 + v17;
                }
                v13 = v13 + 1;
                v12 = ((struct s_14110da40_34 *)(((char *)((void *)v12)) + 80));
            } while (v13 < v11->f0x14_32);
        }
        sub_14110dd50(((struct s_140001550_33 *)(((char *)((void *)v11)) + 16)));
        v18 = v11->f0x0_32;
        if (__builtin_expect(!!((uint32_t)sub_14110dd30(v18) >= 2), 0)) {
            v19 = v11->f0x14_32;
            if (v19 > 1) {
                v20 = sub_14110dd90(((void *)(local_a0)), v18);
                v21 = v19 - 1;
                v22 = as_f32((uint32_t)v20) * as_f32((uint32_t)v20);
                v23 = ((char *)((void *)v11)) + 32;
                v24 = ((char *)((void *)v11)) + v21 * 80 - 48;
                for (;;) {
                    v25 = ((char *)(v23)) + v21 * 80;
                    v26 = *(uint128_t *)v25;
                    v27 = 0xffffffffffffffff;
                    v28 = v24;
                    for (;;) {
                        v27 = v27 + 1;
                        if (v21 == v27) break;
                        v29 = v_fsub32x4(v26, *(uint128_u *)v28);
                        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                        if (v22 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                            *(uint32_u *)(((char *)(v25)) + 60) = 0xbf800000;
                            break;
                        }
                        v28 = ((char *)(v28)) - 80;
                    }
                    v21 = v21 - 1;
                    v24 = ((char *)(v24)) - 80;
                    if ((uint32_t)v21 == 0) break;
                }
            }
        }
        if (v5 == v4) {
            v32 = v4;
            goto continue_b20;
        }
        v32 = v5 + 1;
        for (;;) {
            if (v32 >= v4) {
                if (__builtin_expect(!!(v32 == v4), 1)) {
                    v32 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v32 >> 4) * 8208 + (v32 & 0xf)))) break;
            v32 = v32 + 1;
        }
    continue_b20:
        v33 = ((v32 & 0xf) << 9) + ((uint64_t)(v32 >> 4) * 8208 + (uint64_t)v3);
        v11 = (struct s_14110da40_33 *)(v33 + 16);
        v5 = v32;
    } while (v33 != (uint64_t)(a1->f0x68_32 & 0xfffffff) * 8208 + a1->f0x70_64);
    return;
}

int32_t sub_14110dd30(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146630bfc + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_14110dd50(struct s_14110dd50_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x4_32;
    sub_14110ddb0(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + v1 * 80 + 16, v1); return;
}

float sub_14110dd70(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 84);
    }
    return as_f32(v1);
}

float sub_14110dd90(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 88);
    }
    return as_f32(v1);
}

void sub_14110ddb0(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v8, v9, v11, v17, v37, v42, v51;
    void *v2, *v3, *v4, *v12, *v18, *v21, *v25, *v28, *v30, *v31, *v43, *v46, *v47, *v50, *v53, *v56,
        *v58, *v59, *v60, *v64, *v65, *v69;
    int64_t v7, v10, v15, v16, v24, v36, v38, v39, v40, v41, v52;
    v256_t v13, v19, v20, v22, v23, v26, v27, v29, v32, v34, v35, v44, v45, v48, v49, v54, v55, v57, v61,
        v63, v66, v67, v68;
    float v14, v33, v62;
    uint128_t local_a8;
    uint8_t local_98[60];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2639), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1445483a0(((struct s_140095400_0 *)(local_98)), a1, a2);
                v3 = *(ptr_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_14110ddb0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_14110ddb0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 2639) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xcccccccccccccccd;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v9 = v7 * 80 + (uint64_t)a1;
        v8 = v6 * 80 + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)(a1)) + v11 * 80;
            v13 = *(v256_u *)(((char *)(v12)) + 28);
            *(v256_u *)local_98 = *(v256_u *)v12;
            *(v256_u *)&local_98[28] = v13;
            v14 = *(float_u *)(((char *)(v12)) + 60);
            local_a8 = *(uint128_t *)(((char *)(v12)) + 64);
            if (__builtin_expect(!!(v10 > v7), 0)) {
                v15 = v11;
            } else {
                v16 = v11;
                do {
                    v17 = v16 << 1;
                    v15 = v17 + 1;
                    if (!(*(float_u *)(((char *)(a1)) + v16 * 160 + 220) > *(float_u *)(((char *)(a1)) + v15 * 80 + 60))) {
                        v15 = v17 + 2;
                    }
                    v18 = ((char *)(a1)) + v15 * 80;
                    v19 = *(v256_u *)v18;
                    v20 = *(v256_u *)(((char *)(v18)) + 32);
                    v21 = ((char *)(a1)) + v16 * 80;
                    *(v256_u *)(((char *)(v21)) + 48) = *(v256_u *)(((char *)(v18)) + 48);
                    *(v256_u *)(((char *)(v21)) + 32) = v20;
                    *(v256_u *)v21 = v19;
                    v16 = v15;
                } while (v16 < v7);
            }
            if (__builtin_expect(!!(((uint8_t)v5 & 1) == 0 && v15 == v7), 0)) {
                v22 = *(v256_u *)v8;
                v23 = *(v256_u *)(v8 + 32);
                *(v256_u *)(v9 + 48) = *(v256_u *)(v8 + 48);
                *(v256_u *)(v9 + 32) = v23;
                *(v256_u *)v9 = v22;
                v15 = v6;
            }
            if (__builtin_expect(!!(v15 >= v10), 0)) {
                for (;;) {
                    v24 = (v15 - 1) >> 1;
                    v25 = ((char *)(a1)) + v24 * 80;
                    if (!(*(float_u *)(((char *)(v25)) + 60) > v14)) break;
                    v26 = *(v256_u *)v25;
                    v27 = *(v256_u *)(((char *)(v25)) + 32);
                    v28 = ((char *)(a1)) + v15 * 80;
                    *(v256_u *)(((char *)(v28)) + 48) = *(v256_u *)(((char *)(v25)) + 48);
                    *(v256_u *)(((char *)(v28)) + 32) = v27;
                    *(v256_u *)v28 = v26;
                    if (v24 < v10) {
                        v15 = v24;
                        goto continue_b32;
                    }
                    v15 = v24;
                }
            }
        continue_b32:
            v29 = *(v256_u *)local_98;
            v30 = ((char *)(a1)) + v15 * 80;
            *(v256_u *)(((char *)(v30)) + 28) = *(v256_u *)&local_98[28];
            *(v256_u *)v30 = v29;
            *(float_u *)(((char *)(v30)) + 60) = v14;
            *(uint128_t *)(((char *)(v30)) + 64) = local_a8;
            if (__builtin_expect(!!(v10 > 1), 1)) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 81) {
            return;
        }
        do {
            v31 = ((char *)(a2)) - 80;
            v32 = *(v256_u *)(((char *)(a2)) - 52);
            *(v256_u *)local_98 = *(v256_u *)v31;
            *(v256_u *)&local_98[28] = v32;
            v33 = *(float_u *)(((char *)(a2)) - 20);
            local_a8 = *(uint128_t *)(((char *)(a2)) - 16);
            v34 = *(v256_u *)a1;
            v35 = *(v256_u *)(((char *)(a1)) + 48);
            *(v256_u *)(((char *)(a2)) - 48) = *(v256_u *)(((char *)(a1)) + 32);
            *(v256_u *)v31 = v34;
            *(v256_u *)(((char *)(a2)) - 32) = v35;
            v36 = (uint64_t)v31 - (uint64_t)a1;
            v37 = (v36 >> 4) * -3689348814741910323;
            v38 = v37 - 1;
            v39 = v38 >> 1;
            if (__builtin_expect(!!(v39 < 1), 0)) {
                v40 = 0;
            } else {
                v41 = 0;
                do {
                    v42 = v41 << 1;
                    v40 = v42 + 1;
                    if (!(*(float_u *)(((char *)(a1)) + v41 * 160 + 220) > *(float_u *)(((char *)(a1)) + v40 * 80 + 60))) {
                        v40 = v42 + 2;
                    }
                    v43 = ((char *)(a1)) + v40 * 80;
                    v44 = *(v256_u *)v43;
                    v45 = *(v256_u *)(((char *)(v43)) + 32);
                    v46 = ((char *)(a1)) + v41 * 80;
                    *(v256_u *)(((char *)(v46)) + 48) = *(v256_u *)(((char *)(v43)) + 48);
                    *(v256_u *)(((char *)(v46)) + 32) = v45;
                    *(v256_u *)v46 = v44;
                    v41 = v40;
                } while (v41 < v39);
            }
            if (((uint8_t)v37 & 1) == 0 && v40 == v39) {
                v47 = ((char *)(a1)) + v38 * 80;
                v48 = *(v256_u *)v47;
                v49 = *(v256_u *)(((char *)(v47)) + 32);
                v50 = ((char *)(a1)) + v39 * 80;
                *(v256_u *)(((char *)(v50)) + 48) = *(v256_u *)(((char *)(v47)) + 48);
                *(v256_u *)(((char *)(v50)) + 32) = v49;
                *(v256_u *)v50 = v48;
                v40 = v38;
            }
            if (v40 < 1) goto continue_b50;
            for (;;) {
                v51 = v40 - 1;
                v52 = v51 >> 1;
                v53 = ((char *)(a1)) + v52 * 80;
                if (!(*(float_u *)(((char *)(v53)) + 60) > v33)) break;
                v54 = *(v256_u *)v53;
                v55 = *(v256_u *)(((char *)(v53)) + 32);
                v56 = ((char *)(a1)) + v40 * 80;
                *(v256_u *)(((char *)(v56)) + 48) = *(v256_u *)(((char *)(v53)) + 48);
                *(v256_u *)(((char *)(v56)) + 32) = v55;
                *(v256_u *)v56 = v54;
                if (__builtin_expect(!!(v51 <= 1), 1)) {
                    v40 = 0;
                    break;
                }
                v40 = v52;
            }
        continue_b50:
            v57 = *(v256_u *)local_98;
            v58 = ((char *)(a1)) + v40 * 80;
            *(v256_u *)(((char *)(v58)) + 28) = *(v256_u *)&local_98[28];
            *(v256_u *)v58 = v57;
            *(float_u *)(((char *)(v58)) + 60) = v33;
            *(uint128_t *)(((char *)(v58)) + 64) = local_a8;
            a2 = v31;
        } while (v36 > 80);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v59 = ((char *)(a1)) + 80;
    if (v59 == a2) {
        return;
    }
    v60 = a1;
    for (;;) {
        v61 = *(v256_u *)(((char *)(v59)) + 28);
        *(v256_u *)&local_98[28] = v61;
        *(v256_u *)local_98 = *(v256_u *)v59;
        v62 = *(float_u *)(((char *)(v60)) + 140);
        local_a8 = *(uint128_t *)(((char *)(v60)) + 144);
        if (v62 > *(float_u *)(((char *)(a1)) + 60)) {
            sub_145744e50(a1, v59, ((char *)(v60)) + 160);
            v63 = *(v256_u *)local_98;
            *(v256_u *)(((char *)(a1)) + 28) = *(v256_u *)&local_98[28];
            *(v256_u *)a1 = v63;
            v64 = a1;
        } else {
            if (__builtin_expect(!!(v62 > *(float_u *)(((char *)(v59)) - 20)), 0)) {
                v65 = v59;
                for (;;) {
                    v64 = ((char *)(v65)) - 80;
                    v66 = *(v256_u *)v64;
                    v67 = *(v256_u *)(((char *)(v65)) - 48);
                    *(v256_u *)(((char *)(v65)) + 48) = *(v256_u *)(((char *)(v65)) - 32);
                    *(v256_u *)(((char *)(v65)) + 32) = v67;
                    *(v256_u *)v65 = v66;
                    if (!(v62 > *(float_u *)(((char *)(v65)) - 100))) break;
                    v65 = v64;
                }
            } else {
                v64 = v59;
            }
            v68 = *(v256_u *)local_98;
            *(v256_u *)(((char *)(v64)) + 28) = *(v256_u *)&local_98[28];
            *(v256_u *)v64 = v68;
        }
        *(float_u *)(((char *)(v64)) + 60) = v62;
        *(uint128_t *)(((char *)(v64)) + 64) = local_a8;
        v69 = ((char *)(v59)) + 80;
        if (v69 == a2) {
            return;
        }
        v60 = v59;
        v59 = v69;
    }
}

void sub_14110e320(struct class_14662bde0 *a1, struct s_14110e320_1 *a2)
{
    struct s_14110e320_33 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_3d8[8];
    uint32_t local_3cc;
    uint128_t local_3c8;
    uint8_t local_4e[23];

    v1 = ((struct s_14110d270_36 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_1452b3070(((struct s_1402232b0_2 *)(&local_3c8)));
    local_3c8 = *(uint128_t *)a2;
    *(uint8_t *)&local_4e[22] = 0;
    sub_14110e410(((struct s_1400b2010_0 *)(a1->f0x48_64)), local_3d8, a2->f0x28_32, a2->f0x44_32);
    v2 = (uint32_t)sub_144e66270(*(uint32_u *)local_3d8);
    if (v2 == 0xe38fcf16 || v2 == 0) {
        sub_144de1380(local_4e);
        return;
    }
    v3 = ((char *)((void *)a2)) + 24;
    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)local_3d8, ((struct s_140094bc0_1 *)(v3)), &local_3c8, 1);
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v3))) != 0), 0)) {
        if (a2->f0x30_32 != 2) {
            sub_14110d550(&local_3cc, a2->f0x28_32);
            sub_1403e1f30(((struct s_1402232b0_2 *)(&local_3c8)), 0xe9f8c637, local_3cc);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v1->f0x3c_64, 0, &local_3c8, 1);
        }
        a2->f0x4c_8 = 1;
    }
    sub_144de1380(local_4e);
    return;
}

void sub_14110e410(struct s_14110e410_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14110e410_33 *v1;
    struct s_14110e410_32 *v2;
    uint64_t v3;
    uint32_t local_14;

    *(uint64_u *)a2 = 0xffffffffffffffff;
    if (__builtin_expect(!!(a3 == 5), 0)) {
        sub_144876d00(&local_14, a4);
        v1 = (struct s_14110e410_33 *)sub_140a6ecc0(local_14);
        if (v1 != NULL) {
            *(uint64_u *)a2 = v1->f0x8_64;
        }
    } else {
        v2 = (struct s_14110e410_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 == NULL || a3 > 4), 0)) {
            return;
        }
        switch ((uint64_t)a3) {
        case 0:
            v3 = v2->f0x14_64;
            break;
        case 1:
            v3 = v2->f0x1c_64;
            break;
        case 2:
            v3 = v2->f0x24_64;
            break;
        case 3:
            v3 = v2->f0x2c_64;
            break;
        case 4:
            v3 = v2->f0x34_64;
            break;
        default:
            __unreachable();
        }
        *(uint64_u *)a2 = v3;
    }
    return;
}
