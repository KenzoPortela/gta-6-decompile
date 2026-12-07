#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141714640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_144534a40.h"
#include "americas/src/sub_story/game/audio/audio_144549980.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1456db740.h"
#include "americas/src/sub_story/game/system/system_1457b8bb0.h"

uint64_t class_14662b830::vf2()
{
    void *v1, *v2;
    uint64_t v3, v4;

    sub_141714850(this);
    sub_141714a30(this);
    sub_1417146c0(this);
    sub_141714c20(this);
    v1 = ((char *)((void *)this)) + 228;
    v2 = ((char *)((void *)this)) + 216;
    v3 = *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 160);
    v4 = this->vt->vf6(this);
    return sub_140835e70(((struct class_1465fb480 *)(this->f0x40_64)), (uint32_t)v4, v3, ((struct s_140837590_37 *)(v2)), ((uint64_t)(v1)));
}

uint64_t sub_1417146b0(void)
{
    return 0xd6a5c34b;
}

void sub_1417146c0(struct class_14662b830 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5;
    uint128_t v3, v8;
    struct s_1417146c0_34 *v4;
    float v7;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    *(uint32_u *)&local_3c8[768] = 2;
    if (a1->f0xe0_32 == 2) {
        v1 = 0;
    } else {
        v1 = 0xc2c80000;
    }
    *(uint32_u *)&local_3c8[332] = v1;
    v2 = ((char *)((void *)a1)) + 200;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 128), ((struct s_140094bc0_1 *)(v2)), ((struct s_1452b2ef0_3 *)(local_3c8)), 0);
    if (sub_144da31b0(((struct s_140837590_37 *)(v2))) != 0) {
        ((void (*)(FD_ANYARGS))sub_141714ec0)(a1,   &v3);
        v4 = (struct s_1417146c0_34 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
        v5 = *(ptr_u *)&g_14ab73aa0;
        v6 = *(uint32_u *)&g_14ab73a8c;
        v7 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v3 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        ((void (*)(FD_ANYARGS))sub_1451e3e10)(v4->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0), 0, (uint8_t)(uint32_t)v3);
        sub_1451e3e40(((void *)(v4->f0xd4_16 * v6 + *(uint64_u *)(((char *)(v5)) + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0))), v8, 1);
    }
    sub_144de1380(local_4e);
    return;
}

void sub_141714850(struct class_14662b830 *a1)
{
    uint32_t v1, v6, v7;
    struct s_141714850_34 *v2;
    bool v3;
    uint8_t v4, v5;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_141714850_32 *v16;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_141714850_34 *)sub_1450572a0(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v2->f0x10_32;
        v4 = (v6 & 4) >> 2;
        v5 = (v6 & 8) >> 3;
    }
    v7 = a1->f0xe0_32;
    if (v7 != 2) {
        if (v7 != 3) {
            if (v7 == 0) {
                v8 = (uint32_t)v4 + 1;
                sub_1457b8bb0(a1, v8);
                goto L_b4;
            }
            if (v7 != 1) goto L_b4;
            if (v4 == 0) {
                v9 = 3;
                sub_1457b8bb0(a1, v9);
                goto L_b4;
            }
        } else {
            if (v4 == 0) goto L_b4;
            if (a1->f0x138_8 == 1) {
                sub_1457b8bb0(a1, 0);
                v10 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 144);
                v11 = 0x97d0ac6;
                sub_144549980(a1, v10, v11);
                goto L_b4;
            }
        }
        v12 = 2;
        sub_1457b8bb0(a1, v12);
    } else if (v4 == 0) {
        if (a1->f0x139_8 != 1) {
            v13 = 3;
            sub_1457b8bb0(a1, v13);
        } else {
            sub_1457b8bb0(a1, 1);
            v14 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 152);
            v15 = 0xf5880d69;
            sub_144549980(a1, v14, v15);
        }
    }
L_b4:
    v16 = (struct s_141714850_32 *)a1->f0x40_64;
    if (sub_144dd9c90(((struct class_146629d10 *)(VCALL(v16, 44)(v16))), 0x1324c9da) == 0) {
        if (((v5 ^ 1) | v4) == 0 && a1->f0x138_8 == 0) {
            if ((uint8_t)sub_1408380c0(((struct class_1465fb480 *)(a1->f0x40_64))) == 0 && (v3 || (v2->f0x10_8 & 0x10) == 0)) {
                if ((uint8_t)sub_1453f5f50(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)))))) == 0) {
                    sub_1456db740(((struct class_1465fb480 *)(a1->f0x40_64)));
                    goto L_b5;
                }
            }
        }
        if (v7 == 1 && a1->f0xe0_32 == 3) {
            if ((uint8_t)sub_1408380c0(((struct class_1465fb480 *)(a1->f0x40_64))) == 0) {
                sub_144534a40(((struct class_1465fb480 *)(a1->f0x40_64)));
            }
        }
    }
L_b5:
    a1->f0x139_8 = v4;
    a1->f0x138_8 = v5;
    return;
}

void sub_141714a30(struct class_14662b830 *a1)
{
    uint32_t v1, v6, v7, v8, v10, v11;
    struct s_141714a30_34 *v2;
    uint8_t v3, v4, v5;
    bool v9;
    uint8_t local_3f8[772];
    uint8_t local_7e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
    *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_141714a30_34 *)sub_145056860(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (int32_t)v2->f0xd4_32 < 1;
    }
    v4 = *(uint8_t *)&g_149e2fe84;
    v5 = *(uint8_t *)(a1->f0x40_64 + 288);
    *(uint32_u *)&local_3f8[768] = 1;
    if (a1->f0xe0_32 == 2) {
        v6 = 0;
    } else {
        v6 = 0xc2c80000;
    }
    *(uint32_u *)&local_3f8[332] = v6;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 96), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 168)), ((struct s_1452b2ef0_3 *)(local_3f8)), 0);
    if (a1->f0xe0_32 == 2) {
        v7 = 0;
    } else {
        v7 = 0xc2c80000;
    }
    if (v3 == 0) {
        v7 = 0xc2c80000;
    }
    *(uint32_u *)&local_3f8[332] = v7;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 112), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 184)), ((struct s_1452b2ef0_3 *)(local_3f8)), 0);
    *(uint32_u *)&local_3f8[768] = 0;
    if (a1->f0xe0_32 == 2) {
        v8 = 0;
    } else {
        v8 = 0xc2c80000;
    }
    v9 = (v5 & v4) != 0;
    if (!v9) {
        v8 = 0xc2c80000;
    }
    *(uint32_u *)&local_3f8[332] = v8;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 104), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 176)), ((struct s_1452b2ef0_3 *)(local_3f8)), 0);
    v10 = a1->f0xe0_32;
    if ((v3 & 1) != 0) {
        v11 = 0;
    } else {
        v11 = 0xc2c80000;
    }
    if (v10 != 2) {
        v11 = 0xc2c80000;
    }
    if (!v9) {
        v11 = 0xc2c80000;
    }
    *(uint32_u *)&local_3f8[332] = v11;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 120), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 192)), ((struct s_1452b2ef0_3 *)(local_3f8)), 0);
    sub_144de1380(local_7e);
    return;
}

void sub_141714c20(struct class_14662b830 *a1)
{
    struct s_141714c20_32 *v1, *v15;
    uint32_t v2, v4, v6, v8, v13, v14;
    struct s_141714c20_34 *v3;
    struct s_144ec2da0_0 *v5;
    struct s_141714c20_37 *v7;
    struct s_141714c20_38 *v9;
    uint128_t v10, v11, v17, v18;
    int32_t v12, v16, v19;

    v1 = (struct s_141714c20_32 *)a1->f0x40_64;
    if (sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x1324c9da) != 0) {
        return;
    }
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_141714c20_34 *)sub_1450572a0(v2);
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v5 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
    v6 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v7 = (struct s_141714c20_37 *)sub_145056860(v6);
    if (v3 == NULL) {
        v8 = 0;
    } else {
        v9 = (struct s_141714c20_38 *)v3->f0xf0_64;
        v8 = (uint32_t)sub_14519bf00(v9->f0x34_32, v9->f0x70_32);
    }
    a1->f0x12c_32 = v8;
    if (v5 == NULL) {
        a1->f0x128_32 = 0;
        v10 = 0;
    } else {
        a1->f0x128_32 = (uint32_t)sub_144ec2d60(v5);
        v10 = sub_144ec2f00(v5);
    }
    if (v7 == NULL) {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 0;
    } else {
        v11 = v7->f0x68_32;
        v12 = v7->f0xd4_32;
        v13 = v7->f0xf8_32;
        v14 = v7->f0xe4_32;
    }
    v15 = (struct s_141714c20_32 *)a1->f0x40_64;
    sub_144ebeeb0(v15, 0x8cd001b8, a1->f0x12c_32);
    sub_144ebeeb0(v15, 0x812ea16, a1->f0x128_32);
    sub_144ebeeb0(v15, 0x2b4e5aa, a1->f0x128_32);
    sub_144ebeeb0(v15, 0x740fcf70, (uint128_t)(uint32_t)-(int32_t)(0.0f < a1->f0x12c_f32) & 0x3f800000);
    sub_144ebeeb0(v15, 0xe9e4aa6d, v10);
    sub_144ebeeb0(v15, 0x1e12387a, v11);
    sub_144ebeeb0(v15, 0x904a5126, (float)v12);
    v16 = v12 - v13;
    sub_144ebeeb0(v15, 0xaf0826b5, (float)(~(v16 >> 31) & v16));
    sub_144ebeeb0(v15, 0x84f257bd, (a1->f0x12c_f32 - a1->f0x130_f32) * *(float_u *)&g_14abbef54);
    if (a1->f0xe0_32 == 0) {
        v17 = 0x3f800000;
    } else {
        v17 = 0xbf800000;
    }
    sub_144ebeeb0(v15, 0xfc101796, v17);
    if (a1->f0xe0_32 == 1) {
        v18 = 0x3f800000;
    } else {
        v18 = 0xbf800000;
    }
    sub_144ebeeb0(v15, 0xed17f5a0, v18);
    v19 = v14 - v13;
    if (v19 >= 2) {
        sub_144ebeeb0(v15, 0x7be1db6c, (float)v16 / (float)(v19 - 1));
    }
    a1->f0x130_32 = a1->f0x12c_32;
    return;
}

void sub_141714ec0(struct class_14662b830 *a1)
{
    struct s_141714ec0_32 *v1, *v3;
    struct s_141714ec0_33 *v2;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v23;
    uint128_t v15, v16, v21, v22, v24;
    uint32_t v25;

    v1 = (struct s_141714ec0_32 *)a1->f0x40_64;
    if (v1->f0xac_8 != 1) {
        return;
    }
    v2 = (struct s_141714ec0_33 *)sub_14083ca10(v1->f0x33c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141714ec0_32 *)a1->f0x40_64;
    v4 = v2->f0x8_f32;
    v5 = a1->f0x128_f32;
    v6 = v3->f0x5e4_f32;
    if (v4 > v6 && v4 > v5) {
        sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)a1)) + 276)), 0.0, *(uint32_u *)&g_14abbef40); return;
    }
    v7 = v2->f0xc_f32;
    v8 = v2->f0x20_f32;
    v9 = v4 - v6;
    v10 = as_f32(~(int32_t)-(int32_t)(0.0f <= v6 - v7) & (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v9 / (v7 - v4) + 1.0f)));
    v11 = as_f32((as_u32(v10) & 0x7fffff) | 0x3f800000);
    v12 = f32_max_x86(v2->f0x4_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10 + -1e-5f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v11, f32_fma(v11, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v10) >> 23) - 127))), 0, 32), 0xc2c80000)));
    v13 = a1->f0x12c_f32;
    v14 = v13 * v13 * v5;
    v15 = ~(uint128_t)(uint32_t)-(int32_t)(v14 <= 0.5f) & insert128(0x40000000, as_u32(f32_fma(v14, 2.0f, -1.0f)), 0, 32);
    v16 = v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v8), 0, 4, 2, 3), 0x42c60000bf800000)), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbf800000, as_u32(-1.0f + as_f32((uint32_t)as_u128(exp2f(v8 * 0.1660964f)))), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v15, 0xbf80000000000000, 0, 5, 6, 7));
    v17 = as_f32((uint32_t)v16) * as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v18 = v17 + 1.0f;
    v19 = as_f32((as_u32(v18) & 0x7fffff) | 0x3f800000);
    v20 = v2->f0x10_f32;
    v21 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + 0.99999f), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v19, f32_fma(v19, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v18) >> 23) - 127))), 0, 32), 0xc2c80000);
    ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x1bedbb3c, (v3->f0x680_8 & 0x10) >> 4,   &v22);
    v23 = v12 + (v20 + as_f32((uint32_t)v22)) + as_f32((uint32_t)v21);
    v24 = exp2f(v23 * 0.1660964f);
    v25 = *(uint32_u *)&g_14abbef40;
    a1->f0x11c_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 99.0f) & v24;
    a1->f0x120_32 = v25;
    return;
}
