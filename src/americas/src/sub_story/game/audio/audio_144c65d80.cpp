#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c65d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412a9610.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c5af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144c65d80(uint64_t a1)
{
    return ((uint64_t)(((struct class_146706420 *)((struct class_146706420 *)sub_144f97130(232)))->ctor(a1)));
}

struct class_146706420 *sub_144c65db0(uint64_t a1, void *a2)
{
    struct class_146706420 *v1;

    v1 = ((struct class_146706420 *)(*(ptr_u *)a2));
    ((struct class_146706420 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 240;
    return v1;
}

struct class_146706420 *class_146706420::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146706420_vtbl *)((void *)&g_146706420));
    this->f0xa0_64 = a2 + 56;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0xb0_64 = 0;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_32 = *(uint32_u *)&g_14ab4344c;
    this->f0xcc_64 = 0xe38fcf16ffffffff;
    this->f0xd4_32 = 0xe38fcf16;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xe4_16 = this->f0xe4_16 | 0x7ff;
    this->f0xe6_8 = (this->f0xe6_8 & 0xe0) | 0xf;
    return this;
}

struct class_146706420 *class_146706420::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

void class_146706420::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7d30)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146706420::vf14()
{
    struct s_144c65f00_32 *v1;
    struct s_1451fcd90_0 *v2;
    struct s_144c65f00_34 *v3;
    uint32_t v4, v5, v8, v9, v10, v11;
    uint64_t v6, v7, v12;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[20];

    sub_144c666b0(this, &local_58);
    v1 = (struct s_144c65f00_32 *)local_58;
    if (v1 == NULL) {
        return (uint32_t)(this->f0xd8_64 != 0) << 1;
    }
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0xffffffff00000000;
    *(uint32_u *)&local_50[16] = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(local_50)), *(uint32_u *)(v1->f0x8_64 + 76));
    this->f0xd0_32 = *(uint32_u *)(v1->f0x8_64 + 76);
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_50));
    if (v2 != NULL) {
        v3 = (struct s_144c65f00_34 *)this->f0x8_64;
        v4 = v3->f0x64_32;
        v5 = (uint32_t)sub_1451fcdb0(v2);
        if (v5 != 0) {
            v6 = 0;
            v7 = v5 - 1;
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = (uint32_t)sub_1451fcd90(v2, v8);
                if (v9 < v4) {
                    v6 = v8 + 1;
                } else {
                    if (v9 <= v4) {
                        sub_145213f90(((struct s_140196350_32 *)(local_68)), v2, *(uint32_u *)&local_50[12], v8);
                        v3 = (struct s_144c65f00_34 *)this->f0x8_64;
                        goto L_b11;
                    }
                    v7 = v8 - 1;
                }
            } while ((int32_t)v6 <= (int32_t)v7);
        }
        *(uint64_u *)local_68 = 0xffffffffffffffff;
    L_b11:
        this->f0xc8_64 = *(uint64_u *)local_68;
        this->f0xd4_32 = v3->f0x64_32;
    }
    v10 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)this)) + 200)), ((struct s_140196350_32 *)(local_68)));
    if (*(uint32_u *)local_68 == v10) {
        return (uint32_t)(this->f0xd8_64 != 0) << 1;
    }
    if (this->f0xd8_64 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab433d8)));
        sub_14068bfd0(&local_5c, this->f0xc8_64, local_68, 0, 0, 1);
        v11 = local_5c;
        if (v11 <= 0xfffffffd) {
            v12 = sub_1412a9840(v11);
            this->f0xd8_64 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_14ab73a30)), v11, (uint32_t)v12, 1, 0)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab433d8)));
    }
    return (uint32_t)(this->f0xd8_64 != 0) << 1;
}

int32_t class_146706420::vf15()
{
    struct s_144c660b0_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_144c660b0_32 *)this->f0xd8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_1443b1110(((struct class_1465f4550 *)(v1->f0x10_64)), v1->f0x1c_32) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_1443b1130(((struct s_14018d860_45 *)(this->f0xd8_64))) != 0) {
        v2 = 2;
    } else {
        v3 = (struct s_144c660b0_32 *)this->f0xd8_64;
        v2 = (uint64_t)(uint8_t)sub_1412a9610(((struct class_1465f4550 *)(v3->f0x10_64)), v3->f0x1c_32) * 5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab433d8)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab433d8)));
    return v2;
}

void class_146706420::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c66130_32 *v1, *v8, *v21;
    uint32_t v2, v4, v9;
    void *v3, *v15, *v20;
    struct s_1404a7680_0 *v5, *v7;
    bool v6;
    uint128_t v10, v11, v12, v16, v22, v23;
    struct s_145100c20_0 *v13;
    struct s_1450fcf60_0 *v14;
    uint64_t v17, v19;
    struct s_144c66130_34 *v18;
    uint64_t local_450;
    uint128_t local_448;
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint64_t local_420;
    uint8_t local_418[752];
    uint8_t local_9e[29];

    sub_144c666b0(this, &local_438);
    if (a3 != 1) {
        return;
    }
    if (local_438 == 0) {
        return;
    }
    local_448 = 0;
    v1 = (struct s_144c66130_32 *)this->f0x8_64;
    v2 = v1->f0x60_32;
    if (v2 == 0x98c0f0e9 || v2 == 0) {
        v3 = ((char *)((void *)this)) + 224;
        if (sub_144da31b0(((struct s_140837590_37 *)(v3))) != 0) {
            return;
        }
        v4 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)this)) + 200)), ((struct s_140196350_32 *)(local_418)));
        if (*(uint32_u *)local_418 == v4) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
        local_450 = 0;
        v5 = (struct s_1404a7680_0 *)sub_144c66910(this, &local_448, &local_450);
        v6 = v5 != NULL;
        v7 = v6 ? v5 : (struct s_1404a7680_0 *)&g_14ab43450;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab433d8)));
        v8 = (struct s_144c66130_32 *)this->f0x8_64;
        v9 = v8->f0x68_32;
        if (__builtin_expect(!!(v9 == 2), 0)) {
            *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 0x80;
            *(uint64_u *)&local_418[744] = local_450;
        } else if (v9 == 1) {
            v10 = v8->f0x50_32;
            v11 = v8->f0x54_32;
            v12 = v8->f0x58_32;
            v13 = (struct s_145100c20_0 *)this->f0x48_64;
            sub_1453588a0(v13, &local_428);
            v14 = (struct s_1450fcf60_0 *)local_428;
            sub_145100c20(v13, &local_430);
            sub_1450fcf60(v14, &local_420, ((void *)(local_430)));
            v15 = *(ptr_u *)(local_420 + 8);
            *(uint128_t *)local_418 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 48), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v15)) + 32), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_t *)(((char *)(v15)) + 16), *(uint128_u *)(((char *)(v15)) + 64))));
        } else if (v9 == 0) {
            *(uint16_u *)&local_418[628] = 0;
            goto L_b18;
        }
        if (!v6) {
            v16 = local_448;
            *(uint16_u *)&local_418[628] = 0xffff;
            *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] & 0x7f;
            v17 = local_450;
            *(uint128_t *)local_418 = v16;
            *(uint64_u *)&local_418[744] = v17;
        }
    L_b18:
        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_418)), 0x1675dd45);
        *(uint32_u *)&local_418[676] = 0;
        v18 = (struct s_144c66130_34 *)this->f0xd8_64;
        if (v18 != NULL) {
            v19 = v18->f0x10_64;
            if (v19 != 0) {
                *(uint64_u *)&local_418[688] = v19;
            }
        }
        sub_1404a75b0(v7, this->f0xc8_64, ((struct s_1409d8bb0_32 *)(v3)), ((uint64_t)(local_418)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab433d8)));
        sub_144de1380(local_9e);
    } else if (v1->f0x68_32 == 2) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab433d8)));
        v20 = (void *)sub_144c66910(this, &local_448, &local_450);
        if (v20 != NULL) {
            sub_14542ba00(((struct s_14542ba00_0 *)(local_418)));
            *(uint64_u *)&local_418[168] = VCALL(v20, 39)(v20);
            v21 = (struct s_144c66130_32 *)this->f0x8_64;
            *(uint32_u *)&local_418[72] = 2;
            *(uint32_u *)&local_418[76] = v21->f0x60_32;
            v22 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v23);
            *(float_u *)&local_418[92] = as_f32((uint32_t)v22) - as_f32((uint32_t)v23);
            *(uint16_u *)&local_418[86] = 2;
            *(uint32_u *)&local_418[88] = 1;
            sub_140952e10(((struct s_140952e10_0 *)(local_418)), 0);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab433d8)));
    }
    return;
}

void class_146706420::vf41(uint64_t a2, uint32_t a3)
{
    void *v1, *v8, *v11;
    struct s_144c66450_32 *v2;
    uint128_t v3, v4, v5, v9;
    struct s_145100c20_0 *v6;
    struct s_1450fcf60_0 *v7;
    struct s_144c66450_34 *v10;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;

    if (a3 == 1) {
        v1 = ((char *)((void *)this)) + 224;
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
            v2 = (struct s_144c66450_32 *)this->f0x8_64;
            if (v2->f0x68_32 == 1) {
                v3 = v2->f0x50_32;
                v4 = v2->f0x54_32;
                v5 = v2->f0x58_32;
                v6 = (struct s_145100c20_0 *)this->f0x48_64;
                sub_1453588a0(v6, &local_88);
                v7 = (struct s_1450fcf60_0 *)local_88;
                sub_145100c20(v6, &local_90);
                sub_1450fcf60(v7, &local_80, ((void *)(local_90)));
                v8 = *(ptr_u *)(local_80 + 8);
                v9 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 48), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v8)) + 32), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)(((char *)(v8)) + 16), *(uint128_u *)(((char *)(v8)) + 64))));
                v10 = (struct s_144c66450_34 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                v11 = (void *)(v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_78 = v9;
                sub_145020110(((struct s_14501fd90_1 *)(v11)), &local_78, 1);
            }
        }
    }
    return;
}

void class_146706420::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        if (*(uint32_u *)(this->f0x8_64 + 108) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab433d8)));
            this->sub_144c66650();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab433d8))); return;
        }
    }
    return;
}

uint64_t class_146706420::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    return ((uint64_t (*)(FD_ANYARGS))sub_140a21bd0)(((char *)((void *)this)) + 152, __noarg);
}

uint64_t class_146706420::vf45()
{
    return this->sub_144c66650();
}

uint64_t class_146706420::sub_144c66650()
{
    void *v1;
    struct s_1409519a0_0 *v2;

    v1 = ((char *)((void *)this)) + 224;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
        v2 = (struct s_1409519a0_0 *)sub_14513ccb0(((struct s_1409d8bb0_32 *)(v1)), 0);
    }
    if (this->f0xd8_64 != 0) {
        v2 = (struct s_1409519a0_0 *)sub_1408925f0(((char *)((void *)this)) + 216);
        this->f0xd8_64 = 0;
    }
    return (uint64_t)v2;
}

void sub_144c666b0(struct class_146706420 *a1, void *a2)
{
    void *v1, *v5, *v11, *v14;
    uint64_t v2, v9, v10, v12, v18, v19, v20;
    struct s_144c666b0_33 *v3;
    uint32_t v4, v6, v7, v8, v15, v16;
    struct s_144c666b0_36 *v13;
    bool v17;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint64_t local_48;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 7) == 0) {
        *(uint64_u *)a2 = 0;
        v2 = 0;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), local_68);
        v2 = *(uint64_u *)local_68;
        *(uint64_u *)a2 = v2;
        if (v2 != 0) {
            return;
        }
    }
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_48);
    v3 = (struct s_144c666b0_33 *)local_48;
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_68[8] = 128;
    v4 = v3->f0x4d0_32;
    v5 = (void *)v3->f0x4e0_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = v4 & 0xfffffff;
    *(ptr_u *)&local_68[16] = v5;
    *(uint32_u *)&local_68[24] = v6;
    *(uint32_u *)&local_68[28] = v7;
    v10 = v7 >> 4;
    v11 = (void *)(uint64_t)(uint8_t)(v7 << 4);
    v12 = v10 * 272 + (uint64_t)v11;
    if (v12 != v9 * 272) {
        v13 = ((struct s_140001140_32 *)(((char *)(v5)) + (v12 + 16)));
        for (;;) {
            v14 = (void *)v13->f0x8_64;
            v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14, v10, v11, v13);
            if ((*(uint32_u *)(local_88 + ((uint64_t)(v15 >> 5) << 2) + 40) >> (v15 & 0x1f)) & 1) break;
            if (v7 == v6) {
                v16 = v6;
                goto continue_b26;
            }
            v16 = v7 + 1;
            for (;;) {
                v17 = v16 == v6;
                if (v16 >= v6) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b26;
                v16 = v16 + 1;
            }
            v16 = v6;
        continue_b26:
            *(uint32_u *)&local_68[28] = v16;
            v10 = v16 >> 4;
            v11 = (void *)v3->f0x4e0_64;
            v9 = v3->f0x4d0_32 & 0xfffffff;
            v18 = ((v16 & 0xf) << 4) + (v10 * 272 + (uint64_t)v5);
            if (v18 == v9 * 272 + (uint64_t)v11) goto L_b29;
            v13 = (struct s_144c666b0_36 *)(v18 + 16);
            v7 = v16;
        }
        v9 = v3->f0x4d0_32 & 0xfffffff;
        v10 = v7 >> 4;
        v16 = v7;
        v11 = (void *)v3->f0x4e0_64;
    } else {
        v16 = v7;
        v11 = v5;
    }
L_b29:
    v19 = (uint64_t)v5 + v10 * 272 + ((v16 & 0xf) << 4);
    if (v19 != v9 * 272 + (uint64_t)v11) {
        v20 = *(uint64_u *)(v19 + 24);
        v2 = v20 != 0 ? v20 : v2;
    }
    *(uint64_u *)a2 = v2;
    return;
}

void *sub_144c66910(struct class_146706420 *a1, void *a2, void *a3)
{
    struct s_144c66910_32 *v1;
    uint32_t v2;
    struct s_144c66910_33 *v3;
    struct s_141018320_1 *v4;
    struct s_144c66910_34 *v5;
    void *v6;
    uint8_t local_58[16];
    uint64_t local_40;
    uint128_t local_38;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_40);
    v1 = (struct s_144c66910_32 *)local_40;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 7) goto L_b3;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 152)), local_58);
    v1 = ((struct s_14023f840_35 *)(*(ptr_u *)local_58));
    if (v1 == NULL) {
        return NULL;
    }
L_b3:
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1);
    if (__builtin_expect(!!(v2 == 4), 0)) {
        v3 = (struct s_144c66910_33 *)sub_1453d5d80(v1->f0x110_32);
        if (v3 == NULL) {
            return NULL;
        }
        v4 = (struct s_141018320_1 *)sub_14523f870(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144c66910_34 *)VCALL(v3, 45)(v3, 0);
            if (v5 != NULL) {
                if ((uint8_t)sub_144ddb170(v5->f0xa0_16) == 0) {
                    sub_141018320(((struct s_141018320_0 *)(v5)), v4, 1);
                }
            }
        }
    } else {
        if (__builtin_expect(!!(v2 == 3), 0)) {
            v3 = (struct s_144c66910_33 *)sub_140383930(v1->f0x110_32);
        } else {
            if (v2 != 2) {
                return NULL;
            }
            v3 = (struct s_144c66910_33 *)sub_144eae890(v1->f0x110_32);
        }
        if (v3 == NULL) {
            return NULL;
        }
    }
    local_38 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_38, local_58);
    *(uint128_t *)a2 = *(uint128_t *)local_58;
    *(uint64_u *)a3 = sub_1404cdb00(v3, ((uint64_t)local_58 & 0xffffffffffffff00) | 1);
    v6 = (void *)VCALL(v3, 45)(v3, 0);
    if (v6 != NULL) {
        return v6;
    }
    return NULL;
}

void class_146706420::dtor()
{
    this->vt = ((struct class_146706420_vtbl *)((void *)&g_146706420));
    this->sub_144c66650();
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
