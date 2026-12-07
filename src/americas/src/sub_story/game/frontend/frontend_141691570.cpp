#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/frontend/frontend_14241d2e0.h"
#include "americas/src/sub_story/game/system/system_14246f830.h"
#include "americas/src/sub_story/game/frontend/frontend_144534ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1445384c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1445385f0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/renderer/renderer_145529730.h"

void class_14662f2f0::vf2()
{
    uint128_t v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    uint64_t local_10;

    this->f0xd1_8 = 0;
    sub_145529730(this);
    if (__builtin_expect(!!(this->f0xcb_8 != 1), 0)) {
        this->f0x2b0_8 = this->f0x2b0_8 | 2;
        ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)this)) + 672, 0.0,   &v1);
        this->f0x2b4_32 = v1;
        local_10 = this->f0x2d8_64;
        v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1409519a0(v2, 1, 0x7585d45d);
        }
        local_10 = this->f0x2e0_64;
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d);
        }
    } else {
        sub_141691770(this);
        sub_1416934f0(this);
        sub_141691aa0(this);
        sub_141692f50(this);
        sub_141691c40(this);
        sub_141692680(this);
        sub_141693de0(this);
        sub_1416923a0(this);
    }
    sub_141691df0(this);
    sub_1416929f0(this);
    sub_141692080(this);
    sub_1416918b0(this);
    sub_141691680(this); return;
}

void sub_141691680(struct class_14662f2f0 *a1)
{
    uint32_t v1;
    struct s_141691680_33 *v2;
    uint128_t v3;

    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x188eb72f, a1->f0x118_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xf5cbdb07, a1->f0x104_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x513ed155, a1->f0x104_f32 - a1->f0x100_f32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x6ca8815b, *(uint32_u *)&g_14a9f3c54);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xe7e327a2, a1->f0x2b4_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xa2ec9b2d, a1->f0x458_32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xb7e183ef, a1->f0xfc_32);
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_141691680_33 *)sub_144f80af0(v1);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x7e8_8 & 1) == 0), 1)) {
        v3 = 0;
    } else {
        v3 = 0x3f800000;
    }
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x652a3487, v3); return;
}

void sub_141691770(struct class_14662f2f0 *a1)
{
    uint8_t v1;
    void *v2;
    struct s_1409519a0_0 *v3;
    struct s_1451fcd90_0 *v4;
    uint32_t v5, v8, v9;
    uint64_t v6, v7, v10;
    uint64_t local_3e0;
    uint32_t local_3d8;
    uint8_t local_5e[23];

    v1 = a1->f0xcb_8;
    v2 = ((char *)((void *)a1)) + 1072;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d);
            sub_14513ccb0(((struct s_1409d8bb0_32 *)(v2)), 0); return;
        }
    } else {
        if (v3 != NULL) {
            return;
        }
        v4 = (struct s_1451fcd90_0 *)a1->f0x68_64;
        v5 = (uint32_t)sub_1451fcdb0(v4);
        if (__builtin_expect(!!(v5 != 0 && v4 != NULL), 1)) {
            v6 = 0;
            v7 = v5 - 1;
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = (uint32_t)sub_1451fcd90(v4, v8);
                if (v9 < 0xd39e8de4) {
                    v6 = v8 + 1;
                } else {
                    if (v9 == 0xd39e8de4) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v4, a1->f0x74_32, v8);
                        goto L_b13;
                    }
                    v7 = v8 - 1;
                }
            } while ((int32_t)v6 <= (int32_t)v7);
        }
        local_3e0 = 0xffffffffffffffff;
    L_b13:
        sub_145213ee0(((struct s_140196350_32 *)(&local_3e0)), ((struct s_140196350_32 *)(&local_3d8)));
        if (local_3d8 - 1 <= 0xfffffffc) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3d8)));
            v10 = local_3e0;
            *(uint8_t *)&local_5e[22] = 0;
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v10, ((struct s_140094bc0_1 *)(v2)), ((uint64_t)(&local_3d8)), 1);
            sub_144de1380(local_5e);
        }
    }
    return;
}

void sub_1416918b0(struct class_14662f2f0 *a1)
{
    uint128_t v1;
    float v2;
    void *v3, *v9, *v10;
    struct s_1409519a0_0 *v4;
    int64_t v5;
    uint64_t v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    uint64_t local_3f0;
    uint8_t local_3e8[890];
    uint8_t local_6e[29];

    if (__builtin_expect(!!(a1->f0x4c8_8 == 1), 0)) {
        v1 = sub_1445384c0(a1);
        v2 = a1->f0x4d0_f32;
        v3 = ((char *)((void *)a1)) + 1248;
        if (sub_144da31b0(((struct s_140837590_37 *)(v3))) != 0) {
            v2 = v2 + a1->f0x4d4_f32;
        }
        if (!(as_f32((uint32_t)v1) > 0.0f) || !(v2 >= as_f32((uint32_t)v1))) {
            v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
            if (v4 != NULL) {
                sub_1409519a0(v4, 1, 0x7585d45d);
            }
            a1->f0x4c9_8 = 1;
        } else {
            v5 = *(uint32_u *)&g_14abbef40;
            if (a1->f0x4c9_8 == 1) {
                if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
                    sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_3f0)), 0xedd7e83);
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                    v6 = local_3f0;
                    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
                    *(uint8_t *)&local_6e[22] = 0;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v6, ((struct s_140094bc0_1 *)(v3)), ((uint64_t)(local_3e8)), 1);
                    a1->f0x4dc_f32 = (float)v5 + a1->f0x4d8_f32;
                    sub_144de1380(local_6e);
                }
            }
            if ((float)v5 > a1->f0x4dc_f32) {
                v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
                if (v7 != NULL) {
                    sub_1409519a0(v7, 1, 0x7585d45d);
                }
                a1->f0x4c9_8 = 0;
            }
        }
    } else {
        v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1248)));
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1409519a0(v8, 1, 0x7585d45d);
        }
    }
    v9 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1248)));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = *(ptr_u *)v9;
        VTCALL(v10, 3)(v9, 0xaab67293, v10);
    }
    return;
}

void sub_141691aa0(struct class_14662f2f0 *a1)
{
    struct s_141691aa0_32 *v1;
    uint32_t v2, v4;
    float v3, v5, v7;
    uint128_t v6, v9;
    void *v8;
    struct s_1409519a0_0 *v10;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (struct s_141691aa0_32 *)a1->f0x40_64;
    v2 = v1->f0x33c_32;
    if (v2 != 5) {
        v3 = 0.4f;
    } else {
        v4 = *(uint32_u *)(sub_140007d70(v1) + 156);
        if ((uint8_t)sub_1451a38f0(v4) == 0) {
            return;
        }
        v3 = 1.25f;
    }
    v5 = a1->f0x458_f32;
    if (__builtin_expect(!!(!(v5 >= 0.0f)), 1)) {
        v6 = 0;
    } else {
        v7 = v5 / v3;
        v6 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        if (as_f32((uint32_t)v6) >= 0.9f) {
            v8 = ((char *)((void *)a1)) + 728;
            if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_48)), 0xe7e43ad4);
                sub_145213ee0(((struct s_140196350_32 *)(&local_48)), ((struct s_140196350_32 *)(&local_40)));
                if (local_40 - 1 <= 0xfffffffc) {
                    sub_14246f830(a1, local_48, ((struct s_140094bc0_1 *)(v8)), 0xfb9431b8);
                }
            }
        }
    }
    if (__builtin_expect(!!(v2 == 5), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e6bf20() != 0), 0)) {
            v6 = 0x3f800000;
        }
    }
    ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 672, v6, *(uint32_u *)&g_14abbef40,   &v9);
    a1->f0x2b4_32 = v9;
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 728)));
    if ((!(0.4f >= as_f32((uint32_t)v6)) | (v10 == NULL)) != 0) {
        return;
    }
    sub_1409519a0(v10, 1, 0x7585d45d); return;
}

void sub_141691c40(struct class_14662f2f0 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6, v10;
    uint64_t v3, v4, v9;
    void *v7, *v13;
    uint128_t v8;
    struct s_141691c40_34 *v11;
    struct s_141691c40_35 *v12;
    uint64_t local_3f0;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[764];
    uint8_t local_4e[23];

    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0) {
        if (v1 != NULL) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (__builtin_expect(!!(v6 < 0xa6e155b3), 0)) {
                    v3 = v5 + 1;
                } else {
                    if (__builtin_expect(!!(v6 == 0xa6e155b3), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v1, a1->f0x74_32, v5);
                        goto L_b10;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
    }
    local_3f0 = 0xffffffffffffffff;
L_b10:
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(local_3c8)));
    if (*(uint32_u *)local_3c8 - 1 > 0xfffffffc) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 760;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0), 0)) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        *(uint32_u *)&local_3c8[760] = 2000;
        *(uint8_t *)&local_4e[22] = 0;
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xfb9431b8,   &v8);
        v9 = local_3f0;
        *(uint32_u *)&local_4e[18] = v8;
        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v9, ((struct s_140094bc0_1 *)(v7)), ((uint64_t)(local_3c8)), 1);
        sub_144de1380(local_4e);
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v7))) == 0) {
        return;
    }
    v10 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 4) & 3;
    v11 = (struct s_141691c40_34 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
    v12 = (struct s_141691c40_35 *)a1->f0x40_64;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        sub_144534ab0(((struct class_1462e6510 *)(v12->f0xb0_64)), &local_3e8);
    } else {
        VCALL(v12, 25)(v12, &local_3e8);
    }
    v13 = (void *)(v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_3d8 = local_3e8;
    sub_145020110(((struct s_14501fd90_1 *)(v13)), &local_3d8, 1);
    return;
}

void sub_141691df0(struct class_14662f2f0 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6, v7, v10, v12, v14, v18;
    uint64_t v3, v4, v15, v21;
    struct s_141691df0_32 *v8, *v20;
    uint8_t v9;
    struct s_141691df0_34 *v11;
    float v13, v19;
    struct s_141691df0_35 *v16;
    uint16_t v17;
    uint128_t v22, v23, v24, v25;
    bool v26;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[16];

    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0) {
        if (v1 != NULL) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (__builtin_expect(!!(v6 < 0xce9c7f44), 0)) {
                    v3 = v5 + 1;
                } else {
                    if (__builtin_expect(!!(v6 == 0xce9c7f44), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_b8)), v1, a1->f0x74_32, v5);
                        goto L_b10;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
    }
    local_b8 = 0xffffffffffffffff;
L_b10:
    v7 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_b8)), ((struct s_140196350_32 *)(local_b0)));
    if (__builtin_expect(!!(*(uint32_u *)local_b0 == v7), 0)) {
        return;
    }
    v8 = (struct s_141691df0_32 *)a1->f0x40_64;
    v9 = v8->f0x120_8;
    v10 = *(uint32_u *)(sub_140007d70(v8) + 156);
    v11 = (struct s_141691df0_34 *)sub_14515d910(v10);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        v12 = 0;
        v13 = 0.0f;
    } else {
        v14 = v11->f0x94_32;
        if (__builtin_expect(!!(v14 == 0), 1)) {
            v12 = 0;
            v13 = 0.0f;
        } else {
            *(ptr_u *)&local_b0[16] = ((char *)((void *)a1)) + 696;
            *(uint64_u *)&local_b0[8] = local_b8;
            v15 = 0;
            v13 = 0.0f;
            v12 = 0;
            do {
                v16 = ((struct s_141691df0_35 *)(*(ptr_u *)(v11->f0x98_64 + (v15 << 3))));
                if (v16 == NULL) goto continue_b23;
                v17 = v16->f0x11a0_32;
                v18 = (int32_t)(int16_t)v17 - 30;
                if (v18 > 3) goto continue_b23;
                if (__builtin_expect(!!((v16->f0x1190_8 & 0x30) == 0), 0)) {
                    v19 = 0.0f;
                } else {
                    v20 = (struct s_141691df0_32 *)a1->f0x40_64;
                    v21 = sub_144f85470(((struct s_1400016d0_33 *)(v16->f0x1160_64)), v17);
                    sub_144ec05b0(local_98, ((struct class_1462e6510 *)(v20->f0xb0_64)), (uint32_t)v21);
                    *(uint64_u *)local_b0 = 0;
                    sub_14534fd20(local_98, local_b0);
                    v22 = (uint64_t)v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), (uint128_t)*(uint64_u *)local_b0);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v19 = as_f32(rcpss(rsqrtss((uint32_t)v25)));
                }
                v26 = v19 > 0.0f;
                if (v19 > 0.0f) {
                    v13 = v19 + v13;
                }
                v12 = v12 + v26;
                if ((v9 & 1) != 0) {
                    sub_1445385f0(a1, ((struct s_140094bc0_1 *)(*(uint64_u *)&local_b0[16] + ((uint64_t)v18 << 3))), *(uint64_u *)&local_b0[8], (uint32_t)v15, v19);
                }
            continue_b23:
                v15 = v15 + 1;
            } while (v14 != v15);
        }
    }
    if (__builtin_expect(!!((v9 & 1) == 0), 0)) {
        if (v12 != 0) {
            v13 = v13 / (float)(int64_t)(uint64_t)v12;
        }
        sub_1445385f0(a1, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 696)), local_b8, 0xffffffff, v13);
    }
    return;
}

void sub_141692080(struct class_14662f2f0 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v22;
    uint8_t v7;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v17, v18, v21, v25;
    struct s_1409519a0_0 *v14;
    void *v16, *v23, *v24, *v27;
    float v19, v20;
    struct s_141692080_33 *v26;
    uint64_t local_470;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint64_t local_428;
    uint8_t local_ae[29];

    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0) {
        if (v1 != NULL) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (__builtin_expect(!!(v6 < 0x999b414b), 0)) {
                    v3 = v5 + 1;
                } else {
                    if (__builtin_expect(!!(v6 == 0x999b414b), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_470)), v1, a1->f0x74_32, v5);
                        goto L_b10;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
    }
    local_470 = 0xffffffffffffffff;
L_b10:
    v7 = a1->f0xcb_8;
    v8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 64);
    v9 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 80);
    sub_144f7ac60(&local_438);
    v10 = v_fmul32x4(v8, local_438);
    local_448 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_448, &local_468);
    if (__builtin_expect(!!((uint8_t)sub_1453f62a0(*(uint8_t *)(a1->f0x40_64 + 288)) != 0), 0)) {
        v11 = *(uint128_u *)(((char *)((void *)a1)) + 1080);
        v12 = local_468;
    } else {
        v11 = *(uint128_u *)(((char *)((void *)a1)) + 1080);
        v13 = (uint128_t)as_u32(as_f32((uint32_t)v11) * *(float_u *)(g_149e2fa78 + ((uint64_t)*(uint8_t *)&g_149e2fa84 << 2)));
        v12 = v_fmuladd32x4(v_shuffle32x4(v9, 0, 0, 1, 6, 3), v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_468);
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        local_428 = (uint64_t)(v11 >> 32);
        v14 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_428)));
        if (v14 != NULL) {
            sub_1409519a0(v14, 1, 0x7585d45d);
        }
    } else {
        v15 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
        v16 = ((char *)((void *)a1)) + 1084;
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v18) + as_f32((uint32_t)v18);
        v20 = as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v19 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32))) * *(float_u *)(g_149e2fa88 + ((uint64_t)*(uint8_t *)&g_149e2fa94 << 2));
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v16))) == 0), 0)) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_428)));
            *(uint8_t *)&local_ae[28] = *(uint8_t *)&local_ae[28] | 2;
            *(uint8_t *)&local_ae[22] = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xfb9431b8,   &v21);
            v22 = local_470;
            *(uint32_u *)&local_ae[18] = v21;
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v22, ((struct s_140094bc0_1 *)(v16)), ((uint64_t)(&local_428)), 1);
            sub_144de1380(local_ae);
        }
        v23 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        if (v23 != NULL) {
            v24 = *(ptr_u *)v23;
            v25 = (uint128_t)as_u32(v20 * as_f32((uint32_t)v11));
            VTCALL(v24, 3)(v23, 0xf3805b5, v24);
            v26 = (struct s_141692080_33 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
            v27 = (void *)(v26->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_458 = v_fmuladd32x4(v_shuffle32x4(v8, 0, 0, 1, 6, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v12);
            sub_145020110(((struct s_14501fd90_1 *)(v27)), &local_458, 1);
        }
    }
    return;
}

void sub_1416923a0(struct class_14662f2f0 *a1)
{
    struct s_1451fcd90_0 *v1, *v11;
    uint32_t v2, v5, v6, v12, v15, v16;
    uint64_t v3, v4, v10, v13, v14, v17;
    float v7, v8, v18, v19;
    uint128_t v9, v20;
    uint64_t local_3e0;
    uint8_t local_3d8[16];
    uint8_t local_5e[23];

    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0) {
        if (v1 != NULL) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (__builtin_expect(!!(v6 < 0xa640995d), 0)) {
                    v3 = v5 + 1;
                } else {
                    if (__builtin_expect(!!(v6 == 0xa640995d), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_3e0)), v1, a1->f0x74_32, v5);
                        goto L_b10;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
    }
    local_3e0 = 0xffffffffffffffff;
L_b10:
    sub_145213ee0(((struct s_140196350_32 *)(&local_3e0)), ((struct s_140196350_32 *)(local_3d8)));
    if (__builtin_expect(!!(*(uint32_u *)local_3d8 - 1 <= 0xfffffffc), 0)) {
        v7 = a1->f0x4a0_f32;
        if (v7 - a1->f0x4ac_f32 >= *(float_u *)(g_149e2fb18 + ((uint64_t)*(uint8_t *)&g_149e2fb24 << 2))) {
            a1->f0x4ac_f32 = v7;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            *(uint8_t *)&local_5e[22] = 0;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x2af408ff, a1->f0x494_32, 1);
            v8 = a1->f0x148_f32;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xaab353f7, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8), 1);
            a1->f0x494_32 = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xcd4212b4, 247,   &v9);
            v10 = local_3e0;
            *(uint32_u *)&local_5e[18] = v9;
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v10, 0, ((uint64_t)(local_3d8)), 1);
            sub_144de1380(local_5e);
        }
    }
    v11 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v12 = (uint32_t)sub_1451fcdb0(v11);
    if (v12 != 0) {
        if (v11 != NULL) {
            v13 = 0;
            v14 = v12 - 1;
            do {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = (uint32_t)sub_1451fcd90(v11, v15);
                if (__builtin_expect(!!(v16 < 0x7fc9caee), 0)) {
                    v13 = v15 + 1;
                } else {
                    if (__builtin_expect(!!(v16 == 0x7fc9caee), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(local_3d8)), v11, a1->f0x74_32, v15);
                        goto L_b22;
                    }
                    v14 = v15 - 1;
                }
            } while ((int32_t)v13 <= (int32_t)v14);
        }
    }
    *(uint64_u *)local_3d8 = 0xffffffffffffffff;
L_b22:
    v17 = *(uint64_u *)local_3d8;
    local_3e0 = v17;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3e0)), ((struct s_140196350_32 *)(local_3d8)));
    if (__builtin_expect(!!(*(uint32_u *)local_3d8 - 1 <= 0xfffffffc), 0)) {
        v18 = a1->f0x4a4_f32;
        if (v18 - a1->f0x4bc_f32 >= *(float_u *)(g_149e2fb18 + ((uint64_t)*(uint8_t *)&g_149e2fb24 << 2))) {
            a1->f0x4bc_f32 = v18;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 352);
            *(uint8_t *)&local_5e[22] = 0;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x2af408ff, a1->f0x498_32, 1);
            v19 = a1->f0x178_f32;
            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xaab353f7, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19), 1);
            a1->f0x49c_32 = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xcd4212b4, 247,   &v20);
            *(uint32_u *)&local_5e[18] = v20;
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v17, 0, ((uint64_t)(local_3d8)), 1);
            sub_144de1380(local_5e);
        }
    }
    return;
}

void sub_141692680(struct class_14662f2f0 *a1)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6, v8, v22;
    uint64_t v3, v4, v9, v19;
    uint128_t v7, v15, v18;
    float v10, v11, v12, v13, v14, v23;
    void *v16, *v21, *v25;
    struct s_1409519a0_0 *v17;
    struct s_141692680_33 *v20;
    struct s_141692680_34 *v24;
    uint64_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[764];
    uint8_t local_6e[23];

    v1 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0) {
        if (v1 != NULL) {
            v3 = 0;
            v4 = v2 - 1;
            do {
                v5 = (uint32_t)(v3 + v4) >> 1;
                v6 = (uint32_t)sub_1451fcd90(v1, v5);
                if (__builtin_expect(!!(v6 < 0xdc746b8b), 0)) {
                    v3 = v5 + 1;
                } else {
                    if (__builtin_expect(!!(v6 == 0xdc746b8b), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_400)), v1, a1->f0x74_32, v5);
                        goto L_b10;
                    }
                    v4 = v5 - 1;
                }
            } while ((int32_t)v3 <= (int32_t)v4);
        }
    }
    local_400 = 0xffffffffffffffff;
L_b10:
    sub_145213ee0(((struct s_140196350_32 *)(&local_400)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    v8 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v9 = sub_1451a38f0(v8);
    if (__builtin_expect(!!(a1->f0xcc_8 != 1), 0)) {
        v10 = a1->f0xec_f32 * 3.0f;
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v10)), 0, 32)));
    } else {
        v12 = a1->f0xe8_f32 * 3.0f;
        v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
    }
    v13 = a1->f0x458_f32;
    if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
        v14 = v13 + 1.0f;
        v15 = (uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v11 = v11 * (1.0f - f32_min_x86(as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v14 < 0.0f) & insert128(v15, as_u32(as_f32((uint32_t)v15) * 0.5f), 0, 32))), 1.0f));
    }
    if (v13 > 0.0f && a1->f0xc9_8 == 1) {
        v16 = ((char *)((void *)a1)) + 1064;
        v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        if (!(v11 > 1e-5f)) {
            if (v17 != NULL) {
                sub_1409519a0(v17, 1, 0x7585d45d); return;
            }
            return;
        }
        if (v17 == NULL) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
            *(uint32_u *)&local_3e8[760] = 2000;
            *(uint8_t *)&local_6e[22] = 0;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xfb9431b8,   &v18);
            v19 = local_400;
            *(uint32_u *)&local_6e[18] = v18;
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v19, ((struct s_140094bc0_1 *)(v16)), ((uint64_t)(local_3e8)), 1);
            sub_144de1380(local_6e);
        }
        v20 = (struct s_141692680_33 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        if (v20 == NULL) {
            return;
        }
        v21 = *(ptr_u *)&g_14ab73aa0;
        v22 = *(uint32_u *)&g_14ab73a8c;
        v23 = as_f32((as_u32(v11) & 0x7fffff) | 0x3f800000);
        sub_144e63040(((void *)(v20->f0xd4_16 * v22 + *(uint64_u *)(((char *)(v21)) + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v23, f32_fma(v23, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v11) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        v24 = (struct s_141692680_34 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        v25 = (void *)(v24->f0xd4_16 * v22 + *(uint64_u *)(((char *)(v21)) + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_3f8 = v7;
        sub_145020110(((struct s_14501fd90_1 *)(v25)), &local_3f8, 1);
        return;
    }
    v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1064)));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_1409519a0(v17, 1, 0x7585d45d); return;
    }
    return;
}

void sub_1416929f0(struct class_14662f2f0 *a1)
{
    uint32_t v1, v2, v5, v8, v9;
    struct s_1454ba180_0 *v3;
    struct s_1451fcd90_0 *v4;
    uint64_t v6, v7, v11, v13, v26;
    uint128_t v10, v12, v19, v20, v23, v24, v25;
    struct s_1416929f0_32 *v14;
    uint8_t v15;
    bool v16;
    void *v17, *v18, *v21, *v22;
    uint64_t local_408;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint8_t local_7e[23];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_1454ba180_0 *)sub_14515d910(v2);
    v4 = (struct s_1451fcd90_0 *)a1->f0x68_64;
    v5 = (uint32_t)sub_1451fcdb0(v4);
    if (v5 != 0) {
        if (v4 != NULL) {
            v6 = 0;
            v7 = v5 - 1;
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                v9 = (uint32_t)sub_1451fcd90(v4, v8);
                if (__builtin_expect(!!(v9 < 0x23a148a4), 0)) {
                    v6 = v8 + 1;
                } else {
                    if (__builtin_expect(!!(v9 == 0x23a148a4), 1)) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_400)), v4, a1->f0x74_32, v8);
                        goto L_b10;
                    }
                    v7 = v8 - 1;
                }
            } while ((int32_t)v6 <= (int32_t)v7);
        }
    }
    local_400 = 0xffffffffffffffff;
L_b10:
    sub_145213ee0(((struct s_140196350_32 *)(&local_400)), ((struct s_140196350_32 *)(local_3f8)));
    if (__builtin_expect(!!(*(uint32_u *)local_3f8 - 1 <= 0xfffffffc), 0)) {
        if (a1->f0xcb_8 == 1) {
            if (a1->f0xcc_8 == 0) {
                if ((float)(int64_t)(uint64_t)v1 > (float)(int64_t)(uint64_t)a1->f0x470_32 + *(float_u *)(g_149e2fae8 + ((uint64_t)*(uint8_t *)&g_149e2faf4 << 2))) {
                    if (v3 == NULL) {
                        if (!(a1->f0xf0_f32 * 1000.0f > *(float_u *)(g_149e2fad8 + ((uint64_t)*(uint8_t *)&g_149e2fae4 << 2)))) goto L_b13;
                    } else if ((uint8_t)sub_1454ba180(v3) != 0) goto L_b13;
                    a1->f0x470_32 = v1;
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                    *(uint128_t *)local_3f8 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                    *(uint8_t *)&local_7e[22] = 0;
                    sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x2af408ff, a1->f0xf0_32, 1);
                    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xcd4212b4, 255,   &v10);
                    v11 = local_400;
                    *(uint32_u *)&local_7e[18] = v10;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v11, 0, ((uint64_t)(local_3f8)), 1);
                    sub_144de1380(local_7e);
                }
            }
        }
    }
L_b13:
    if (__builtin_expect(!!(a1->f0xcc_8 == 1), 0)) {
        if (a1->f0xcb_8 == 0) {
            if ((float)(int64_t)(uint64_t)v1 > (float)(int64_t)(uint64_t)a1->f0x474_32 + *(float_u *)(g_149e2fae8 + ((uint64_t)*(uint8_t *)&g_149e2faf4 << 2))) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_408)), 0xda30714f);
                sub_145213ee0(((struct s_140196350_32 *)(&local_408)), ((struct s_140196350_32 *)(local_3f8)));
                if (*(uint32_u *)local_3f8 - 1 <= 0xfffffffc) {
                    a1->f0x474_32 = v1;
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                    *(uint128_t *)local_3f8 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                    *(uint8_t *)&local_7e[22] = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xcd4212b4,   &v12);
                    v13 = local_408;
                    *(uint32_u *)&local_7e[18] = v12;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v13, 0, ((uint64_t)(local_3f8)), 1);
                    sub_144de1380(local_7e);
                }
            }
        }
    }
    if (v3 != NULL) {
        if ((uint8_t)sub_1454ba180(v3) != 0) {
            v14 = (struct s_1416929f0_32 *)a1->f0x40_64;
            v15 = a1->f0xcd_8;
            v16 = v14->f0x5d8_f32 > 0.0f;
            a1->f0xcd_8 = *(uint32_u *)(v16 ? (uint64_t)&a1->f0x120_32 : (uint64_t)&a1->f0x150_32) != -1;
            if (a1->f0xcb_8 == 0) {
                v17 = (void *)sub_140007d70(v14);
                a1->f0x120_32 = 0xffffffff;
                a1->f0x124_8 = 0;
                v18 = ((char *)((void *)a1)) + 304;
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                VCALL(v17, 39)(v17, local_3f8);
                v19 = *(uint128_t *)v18;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v19, 0)) & 7) != 0), 0)) {
                    v20 = *(uint32_u *)&g_14abbef54;
                    *(uint128_t *)(((char *)((void *)a1)) + 320) = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_3f8, v19));
                }
                *(uint128_t *)v18 = *(uint128_t *)local_3f8;
                v21 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                a1->f0x150_32 = 0xffffffff;
                a1->f0x154_8 = 0;
                v22 = ((char *)((void *)a1)) + 352;
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                VCALL(v21, 39)(v21, local_3f8);
                v23 = *(uint128_t *)v22;
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) != 0), 0)) {
                    v24 = *(uint32_u *)&g_14abbef54;
                    *(uint128_t *)(((char *)((void *)a1)) + 368) = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_3f8, v23));
                }
                *(uint128_t *)v22 = *(uint128_t *)local_3f8;
            }
            if (a1->f0xc8_8 == 0 && v15 == 0 && a1->f0xcd_8 == 1) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_408)), 0xdb4f187);
                sub_145213ee0(((struct s_140196350_32 *)(&local_408)), ((struct s_140196350_32 *)(local_3f8)));
                if (*(uint32_u *)local_3f8 - 1 <= 0xfffffffc) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                    *(uint128_t *)local_3f8 = *(uint128_t *)(v16 ? (uint64_t)a1 + 304 : (uint64_t)a1 + 352);
                    *(uint8_t *)&local_7e[22] = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xcd4212b4,   &v25);
                    v26 = local_408;
                    *(uint32_u *)&local_7e[18] = v25;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v26, 0, ((uint64_t)(local_3f8)), 1);
                    sub_144de1380(local_7e);
                }
            }
        }
    }
    if (a1->f0xcb_8 == 0) {
        if ((float)(int64_t)(uint64_t)v1 > (float)(int64_t)(uint64_t)a1->f0x474_32 + *(float_u *)(g_149e2faf8 + ((uint64_t)*(uint8_t *)&g_149e2fb04 << 2))) {
            ((void (*)(FD_ANYARGS))sub_141693ae0)(a1, 96);
        }
    }
    return;
}

void sub_141692f50(struct class_14662f2f0 *a1)
{
    uint32_t v1, v4, v29;
    struct s_141692f50_33 *v2;
    uint8_t v3, v7;
    struct s_141692f50_35 *v5;
    uint128_t v6, v28;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v33;
    bool v9;
    struct s_1409519a0_0 *v18;
    struct s_1409519a0_0 *v19;
    uint64_t v30, v31;
    struct s_1450bc1b0_1 *v32;
    uint64_t local_418;
    uint8_t local_410[24];
    uint8_t local_3f8[72];
    uint8_t local_3b0[818];
    uint8_t local_7e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_141692f50_33 *)sub_144e98ba0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x10_8 & 0x20) >> 5;
    }
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v5 = (struct s_141692f50_35 *)sub_1416934b0(v4);
    if (v5 == NULL) {
        a1->f0xfc_32 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        a1->f0xfc_32 = v5->f0x3a4_32;
        v6 = v5->f0x444_32;
        v7 = v5->f0x498_8;
    }
    v8 = ((char *)((void *)a1)) + 244;
    v9 = ((uint8_t)(v_fcmp_olt32x4(0, v6) & v_fcmp_olt32x4(v6, 0x3f800000)) & 1) != 0;
    if (v9) {
        if (as_f32((uint32_t)sub_1445384c0(a1)) > 0.0f) {
            if (v7 != 0) goto L_b8;
            sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_418)), 0x5fc24bc9);
            sub_145213ee0(((struct s_140196350_32 *)(&local_418)), ((struct s_140196350_32 *)(local_3f8)));
            if (*(uint32_u *)local_3f8 - 1 > 0xfffffffc) goto L_b26;
            v10 = ((char *)((void *)a1)) + 744;
            sub_14246f830(a1, local_418, ((struct s_140094bc0_1 *)(v10)), 0xe38fcf16);
            v11 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
            if (v11 == NULL) goto L_b26;
            v12 = *(ptr_u *)v11;
            VTCALL(v12, 3)(v11, 0x17221f98, v12);
            v13 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
            v14 = *(ptr_u *)v13;
            VTCALL(v14, 3)(v13, 0x9eac3617, v14);
            v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
            v16 = *(ptr_u *)v15;
            VTCALL(v16, 3)(v15, 0x8e8c42e1, v16);
            v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v10)));
            sub_1445384c0(a1);
            VCALL(v17, 3)(v17, 0x644dcf02);
            goto L_b26;
        }
    }
    v18 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 744)));
    if (v18 != NULL) {
        sub_1409519a0(v18, 1, 0x7585d45d);
    }
    if (!v9) {
        v19 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 752)));
        if (v19 == NULL) goto L_b8;
        sub_1409519a0(v19, 1, 0x7585d45d);
        goto L_b8;
    }
    if (v7 == 0) {
    L_b26:
        sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_418)), 0xd012f854);
        sub_145213ee0(((struct s_140196350_32 *)(&local_418)), ((struct s_140196350_32 *)(local_3f8)));
        if (*(uint32_u *)local_3f8 - 1 <= 0xfffffffc) {
            v20 = ((char *)((void *)a1)) + 752;
            sub_14246f830(a1, local_418, ((struct s_140094bc0_1 *)(v20)), 0xe38fcf16);
            v21 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
            if (v21 != NULL) {
                v22 = *(ptr_u *)v21;
                VTCALL(v22, 3)(v21, 0x17221f98, v22);
                v23 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                v24 = *(ptr_u *)v23;
                VTCALL(v24, 3)(v23, 0x9eac3617, v24);
                v25 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                v26 = *(ptr_u *)v25;
                VTCALL(v26, 3)(v25, 0x8e8c42e1, v26);
                v27 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                sub_1445384c0(a1);
                VCALL(v27, 3)(v27, 0x644dcf02);
            }
        }
    }
L_b8:
    if (as_f32((uint32_t)v6) >= 1.0f) {
        if (1.0f > a1->f0xf8_f32) {
            if (as_f32((uint32_t)sub_1445384c0(a1)) > 2.0f) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 0x82;
                v28 = sub_1445384c0(a1);
                v29 = *(uint32_u *)&local_3f8[68];
                if (v29 != 0) {
                    v30 = (uint64_t)local_3b0;
                    v31 = (uint64_t)v29 << 3;
                    do {
                        if (*(uint32_u *)v30 == 0x644dcf02) {
                            *(uint32_u *)(v30 + 4) = v28;
                            goto L_b36;
                        }
                        v30 = v30 + 8;
                        v31 = v31 - 8;
                    } while (v31 != 0);
                }
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x644dcf02, v28, 1);
            L_b36:
                v32 = (struct s_1450bc1b0_1 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                *(uint64_u *)local_410 = 0xffffffffffffffff;
                *(uint64_u *)&local_410[16] = 0xffffffffffffffff;
                sub_14132acb0(((struct s_14077d5c0_0 *)(local_410)), ((struct s_14132acb0_1 *)(((char *)((void *)a1)) + 104)), 0xefb140a7);
                sub_14241d2e0(((struct s_1416918b0_0 *)(a1)), ((struct s_140001830_35 *)(local_410)), v32, ((uint64_t)(local_3f8)));
                sub_144de1380(local_7e);
            }
        }
    }
    v33 = ((char *)((void *)a1)) + 736;
    if (sub_144da31b0(((struct s_140837590_37 *)(v33))) == 0) {
        if (a1->f0x2b4_f32 >= 1.0f) {
            sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_418)), 0xec0c1be6);
            sub_145213ee0(((struct s_140196350_32 *)(&local_418)), ((struct s_140196350_32 *)(local_3f8)));
            if (*(uint32_u *)local_3f8 - 1 <= 0xfffffffc) {
                sub_14246f830(a1, local_418, ((struct s_140094bc0_1 *)(v33)), 0xfb9431b8);
            }
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(v33))) != 0) {
        sub_144faf080(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), local_3f8, 0);
        if (!(0.01f >= as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_3f8[8] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            if (!(1.0f > a1->f0x2b4_f32)) goto L_b13;
        }
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v33))))), 1, 0x7585d45d);
    }
L_b13:
    *(uint32_u *)v8 = v6;
    a1->f0xf8_f32 = f32_max_x86(a1->f0xf8_f32, as_f32((uint32_t)v6));
    a1->f0xd0_8 = v3;
    return;
}

void *sub_1416934b0(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = ((uint64_t)(sub_144f80af0(a1)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = ((uint64_t)(sub_144dd0a10(a1)));
        v3 = v2 == 0 ? v2 : v2 + 5520;
    } else {
        v3 = v1 + 368;
    }
    return (void *)v3;
}

void sub_1416934f0(struct class_14662f2f0 *a1)
{
    uint32_t v1, v5, v7;
    struct s_1416934f0_33 *v2;
    struct s_1416934f0_34 *v3, *v4;
    struct s_1416934f0_35 *v6;
    uint128_t v8, v9, v11, v12, v15, v16;
    float v10, v13, v14, v18, v19;
    uint64_t v17, v20, v21, v24;
    void *v22, *v25, *v26;
    struct s_1409519a0_0 *v23;
    struct s_1409519a0_0 *v27;
    uint8_t local_411;
    uint64_t local_410;
    uint8_t local_408[16];
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint8_t local_5e[23];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1416934f0_33 *)sub_145200c40(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_1416934f0_34 *)v2->f0x70_64;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (v4->f0x0_8 & 1) != 0 ? v4 : NULL;
        }
    }
    if (a1->f0xc8_8 == 1) {
        if (v3 != NULL) {
            v5 = a1->f0x1e0_32;
            v6 = (struct s_1416934f0_35 *)((int32_t)v5 < 0 ? 0 : (v5 >= v3->f0xd8_16 ? 0 : (uint64_t)v5 * 24 + v3->f0xd0_64));
        } else {
            v6 = NULL;
        }
        v7 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x47c_32 < v7) {
            local_411 = 0;
            if (a1->f0x1e0_32 != -1) {
                *(uint128_t *)local_408 = *(uint128_t *)(((char *)((void *)a1)) + 496);
            } else {
                sub_141694a60(a1, local_408, &local_411);
            }
            v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1120), *(uint128_u *)local_408);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = a1->f0x210_f32;
            local_410 = 0xffffffffffffffff;
            v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (__builtin_expect(!!(v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) || a1->f0x1e4_8 != 0 || local_411 == 1), 1)) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_410)), 0x94ea3910);
            }
            sub_145213ee0(((struct s_140196350_32 *)(&local_410)), ((struct s_140196350_32 *)(local_3d8)));
            if (*(uint32_u *)local_3d8 - 1 >= 0xfffffffd) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_410)), 0xb893b770);
            }
            sub_145213ee0(((struct s_140196350_32 *)(&local_410)), ((struct s_140196350_32 *)(local_3d8)));
            if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
                ((struct s_145020cc0_16 * (*)(FD_ANYARGS))sub_145020cc0)(a1->f0x40_64,   &v12);
                v13 = 1.0f - as_f32((uint32_t)v12);
                v14 = as_f32((as_u32(v13) & 0x7fffff) | 0x3f800000);
                v15 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) <= 0.99999f), 0, 32), insert128(__clobbered_xmm4, as_u32(f32_fma(v14, f32_fma(v14, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v13) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                *(uint128_t *)local_3d8 = *(uint128_t *)local_408;
                *(uint8_t *)&local_5e[22] = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x5b058799,   &v16);
                *(float_u *)&local_5e[18] = as_f32((uint32_t)v15) + as_f32((uint32_t)v16);
                if (v6 != NULL) {
                    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x62607a9, v6->f0xc_f32 - *(float_u *)(v6->f0x0_64 + 8), 1);
                }
                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_410, 0, ((uint64_t)(local_3d8)), 1);
                v17 = *(uint64_u *)&g_14ab7ef38;
                v18 = a1->f0x480_f32;
                v19 = a1->f0x484_f32;
                v20 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v20;
                a1->f0x47c_32 = v7 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v20 & 0x7fffff), v19 * 2.3841858e-7f, v18 - v19));
                sub_144de1380(local_5e);
            }
        }
    }
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xce_8 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xc0_32 == 1), 1)) {
        if (__builtin_expect(!!(a1->f0xc4_32 != 1), 0)) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 592))) == 0) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(local_408)), 0x51e84ca8);
                sub_145213ee0(((struct s_140196350_32 *)(local_408)), ((struct s_140196350_32 *)(local_3d8)));
                if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                    *(uint8_t *)&local_5e[22] = 0;
                    v21 = *(uint64_u *)local_408;
                    *(uint128_t *)local_3d8 = *(uint128_t *)(((char *)((void *)a1)) + 304);
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v21, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 592)), ((uint64_t)(local_3d8)), 1);
                    sub_144de1380(local_5e);
                }
            }
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 592))) != 0) {
            a1->f0x220_32 = a1->f0x120_32;
            *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)(((char *)((void *)a1)) + 304);
            local_3e8 = 0;
            v22 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            sub_1416947f0(((char *)((void *)a1)) + 544, v22, ((void *)(v3->f0xd0_64)), v3->f0xd8_16, ((uint64_t)(&local_3e8)));
        }
    } else {
        *(uint64_u *)local_3d8 = a1->f0x250_64;
        v23 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3d8)));
        if (v23 != NULL) {
            sub_1409519a0(v23, 1, 0x7585d45d);
        }
    }
    if (__builtin_expect(!!(a1->f0xc0_32 == -1), 1)) {
        if (__builtin_expect(!!(a1->f0xc4_32 != -1), 0)) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 656))) == 0) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(local_408)), 0x9f859f92);
                sub_145213ee0(((struct s_140196350_32 *)(local_408)), ((struct s_140196350_32 *)(local_3d8)));
                if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                    *(uint8_t *)&local_5e[22] = 0;
                    v24 = *(uint64_u *)local_408;
                    v25 = ((char *)((void *)a1)) + 304;
                    *(uint128_t *)local_3d8 = *(uint128_t *)v25;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v24, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 656)), ((uint64_t)(local_3d8)), 1);
                    a1->f0x260_32 = a1->f0x120_32;
                    *(uint128_t *)(((char *)((void *)a1)) + 624) = *(uint128_t *)v25;
                    sub_144de1380(local_5e);
                }
            }
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 656))) != 0) {
            a1->f0x260_32 = a1->f0x120_32;
            *(uint128_t *)(((char *)((void *)a1)) + 624) = *(uint128_t *)(((char *)((void *)a1)) + 304);
            local_3f8 = 0;
            v26 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            sub_1416947f0(((char *)((void *)a1)) + 608, v26, ((void *)(v3->f0xd0_64)), v3->f0xd8_16, ((uint64_t)(&local_3f8)));
        }
    } else {
        *(uint64_u *)local_3d8 = a1->f0x290_64;
        v27 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3d8)));
        if (v27 != NULL) {
            sub_1409519a0(v27, 1, 0x7585d45d);
        }
    }
    return;
}

void sub_141693ae0(struct class_14662f2f0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    struct s_1409519a0_0 *v9;
    struct s_1409519a0_0 *v10;
    struct s_1409519a0_0 *v11;
    struct s_1409519a0_0 *v12;
    struct s_1409519a0_0 *v13;
    struct s_1409519a0_0 *v14;
    struct s_1409519a0_0 *v15;
    struct s_1409519a0_0 *v16;
    struct s_1409519a0_0 *v17;
    uint64_t local_10;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1072)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 592)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 656)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 728)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 760)));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1064)));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1409519a0(v6, 1, 0x7585d45d);
    }
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1040)));
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
    v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1048)));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1409519a0(v8, 1, 0x7585d45d);
    }
    v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1056)));
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1409519a0(v9, 1, 0x7585d45d);
    }
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1024)));
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1409519a0(v10, 1, 0x7585d45d);
    }
    v11 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 832)));
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_1409519a0(v11, 1, 0x7585d45d);
    }
    v12 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 896)));
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        sub_1409519a0(v12, 1, 0x7585d45d);
    }
    v13 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 960)));
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_1409519a0(v13, 1, 0x7585d45d);
    }
    local_10 = a1->f0x2b8_64;
    v14 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_1409519a0(v14, 1, 0x7585d45d);
    }
    local_10 = a1->f0x2c0_64;
    v15 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_1409519a0(v15, 1, 0x7585d45d);
    }
    local_10 = a1->f0x2c8_64;
    v16 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_1409519a0(v16, 1, 0x7585d45d);
    }
    local_10 = a1->f0x2d0_64;
    v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_1409519a0(v17, 1, 0x7585d45d); return;
    }
    return;
}

void sub_141693de0(struct class_14662f2f0 *a1)
{
    uint32_t v1, v11, v14, v15, v32, v39, v53, v56, v57;
    struct s_141693de0_34 *v2;
    struct s_141693de0_35 *v3, *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    struct s_1409519a0_0 *v9;
    struct s_1451fcd90_0 *v10, *v52;
    uint64_t v12, v13, v19, v44, v48, v54, v55, v60, v63, v67, v69, v71;
    struct s_1409519a0_0 *v16;
    struct s_1409519a0_0 *v17;
    void *v18, *v29, *v34, *v42, *v45, *v46, *v47, *v49, *v50, *v59, *v62, *v64, *v65, *v66, *v72, *v73,
        *v74, *v75;
    struct s_1409519a0_0 *v20;
    struct s_141693de0_32 *v21;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v30, v33, v35, v36, v37, v38, v41, v43, v70;
    float v31, v68;
    bool v40;
    struct s_1409519a0_0 *v51;
    struct s_1409519a0_0 *v58;
    struct s_1409519a0_0 *v61;
    uint64_t local_478;
    uint64_t local_470;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[16];
    uint8_t local_ae[23];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_141693de0_34 *)sub_145200c40(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_141693de0_35 *)v2->f0x70_64;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (v4->f0x0_8 & 1) != 0 ? v4 : NULL;
        }
    }
    if (__builtin_expect(!!(a1->f0xc8_8 == 1), 0)) {
        v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 832)));
        if (v5 != NULL) {
            sub_1409519a0(v5, 1, 0x7585d45d);
        }
        v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 896)));
        if (v6 != NULL) {
            sub_1409519a0(v6, 1, 0x7585d45d);
        }
        v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 960)));
        if (v7 != NULL) {
            sub_1409519a0(v7, 1, 0x7585d45d);
        }
        v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1040)));
        if (v8 != NULL) {
            sub_1409519a0(v8, 1, 0x7585d45d);
        }
        v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1048)));
        if (v9 != NULL) {
            sub_1409519a0(v9, 1, 0x7585d45d);
        }
    } else {
        v10 = (struct s_1451fcd90_0 *)a1->f0x68_64;
        v11 = (uint32_t)sub_1451fcdb0(v10);
        if (__builtin_expect(!!(v11 == 0), 0)) {
            local_478 = 0xffffffffffffffff;
        } else if (v10 == NULL) {
            local_478 = 0xffffffffffffffff;
        } else {
            v12 = 0;
            v13 = v11 - 1;
            do {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = (uint32_t)sub_1451fcd90(v10, v14);
                if (v15 < 0x81528544) {
                    v12 = v14 + 1;
                } else {
                    if (v15 == 0x81528544) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_478)), v10, a1->f0x74_32, v14);
                        goto L_b14;
                    }
                    v13 = v14 - 1;
                }
            } while ((int32_t)v12 <= (int32_t)v13);
            local_478 = 0xffffffffffffffff;
        }
    L_b14:
        sub_145213ee0(((struct s_140196350_32 *)(&local_478)), ((struct s_140196350_32 *)(local_428)));
        if (*(uint32_u *)local_428 - 1 <= 0xfffffffc) {
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                v16 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 896)));
                if (v16 != NULL) {
                    sub_1409519a0(v16, 1, 0x7585d45d);
                }
                v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 960)));
                if (v17 != NULL) {
                    sub_1409519a0(v17, 1, 0x7585d45d);
                }
                v18 = ((char *)((void *)a1)) + 1048;
                if (sub_144da31b0(((struct s_140837590_37 *)(v18))) == 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                    v19 = local_478;
                    *(uint8_t *)&local_ae[22] = 0;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v19, ((struct s_140094bc0_1 *)(v18)), ((uint64_t)(local_428)), 1);
                    sub_144de1380(local_ae);
                }
            } else {
                v20 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1048)));
                if (__builtin_expect(!!(v20 != NULL), 0)) {
                    sub_1409519a0(v20, 1, 0x7585d45d);
                }
                v21 = (struct s_141693de0_32 *)a1->f0x40_64;
                v22 = v21->f0x5e4_32;
                v23 = *(uint128_t *)(sub_140007d70(v21) + 80);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2fa28)), v22);
                v29 = ((char *)((void *)a1)) + 448;
                v30 = *(uint128_t *)v29;
                v31 = a1->f0x304_f32;
                v32 = *(uint32_u *)&g_14abbef40;
                v33 = (uint128_t)as_u32(as_f32((uint32_t)v28) * a1->f0x300_f32);
                v34 = ((char *)((void *)a1)) + 400;
                v35 = *(uint128_t *)v34;
                v36 = v_fsub32x4(v30, v35);
                v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) > v31 * v31) {
                    a1->f0x488_32 = v32;
                    v39 = v32;
                } else {
                    v39 = a1->f0x488_32;
                }
                v40 = v32 - v39 < 2000;
                if (v40) {
                    v41 = 0;
                } else {
                    v41 = v_fmul32x4(v_fsub32x4(v35, v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
                v42 = ((char *)((void *)a1)) + 896;
                v43 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v27, v_fneg32x4(v27)), v_fmul32x4(v23, v_shuffle32x4(v33, v33, 0, 0, 0, 0)));
                if (sub_144da31b0(((struct s_140837590_37 *)(v42))) == 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                    *(uint8_t *)&local_ae[22] = 0;
                    v44 = local_478;
                    *(uint128_t *)local_428 = v_fadd32x4(v_fadd32x4(v41, v43), *(uint128_u *)v29);
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v44, ((struct s_140094bc0_1 *)(v42)), ((uint64_t)(local_428)), 1);
                    a1->f0x350_32 = a1->f0x1b0_32;
                    *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)v29;
                    sub_144de1380(local_ae);
                } else {
                    v45 = ((char *)((void *)a1)) + 848;
                    local_438 = v_fadd32x4(v41, v43);
                    v46 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                    sub_1416947f0(v45, v46, ((void *)(v3->f0xd0_64)), v3->f0xd8_16, ((uint64_t)(&local_438)));
                }
                if (__builtin_expect(!!(v40), 0)) {
                    v47 = ((char *)((void *)a1)) + 960;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v47))) == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                        *(uint8_t *)&local_ae[22] = 0;
                        v48 = local_478;
                        *(uint128_t *)local_428 = v_fadd32x4(v43, *(uint128_u *)v34);
                        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v48, ((struct s_140094bc0_1 *)(v47)), ((uint64_t)(local_428)), 1);
                        a1->f0x390_32 = a1->f0x180_32;
                        *(uint128_t *)(((char *)((void *)a1)) + 928) = *(uint128_t *)v34;
                        sub_144de1380(local_ae);
                    } else {
                        v49 = ((char *)((void *)a1)) + 912;
                        local_448 = v43;
                        v50 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                        sub_1416947f0(v49, v50, ((void *)(v3->f0xd0_64)), v3->f0xd8_16, ((uint64_t)(&local_448)));
                    }
                } else {
                    v51 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 960)));
                    if (v51 != NULL) {
                        sub_1409519a0(v51, 1, 0x7585d45d);
                    }
                }
            }
        }
        v52 = (struct s_1451fcd90_0 *)a1->f0x68_64;
        v53 = (uint32_t)sub_1451fcdb0(v52);
        if (__builtin_expect(!!(v53 == 0), 0)) {
            local_470 = 0xffffffffffffffff;
        } else if (v52 == NULL) {
            local_470 = 0xffffffffffffffff;
        } else {
            v54 = 0;
            v55 = v53 - 1;
            do {
                v56 = (uint32_t)(v54 + v55) >> 1;
                v57 = (uint32_t)sub_1451fcd90(v52, v56);
                if (v57 < 0x632c8a8f) {
                    v54 = v56 + 1;
                } else {
                    if (v57 == 0x632c8a8f) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_470)), v52, a1->f0x74_32, v56);
                        goto L_b35;
                    }
                    v55 = v56 - 1;
                }
            } while ((int32_t)v54 <= (int32_t)v55);
            local_470 = 0xffffffffffffffff;
        }
    L_b35:
        sub_145213ee0(((struct s_140196350_32 *)(&local_470)), ((struct s_140196350_32 *)(local_428)));
        if (*(uint32_u *)local_428 - 1 <= 0xfffffffc) {
            if (v3 == NULL) {
                v58 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 832)));
                if (v58 != NULL) {
                    sub_1409519a0(v58, 1, 0x7585d45d);
                }
                v59 = ((char *)((void *)a1)) + 1048;
                if (sub_144da31b0(((struct s_140837590_37 *)(v59))) == 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                    v60 = local_470;
                    *(uint8_t *)&local_ae[22] = 0;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v60, ((struct s_140094bc0_1 *)(v59)), ((uint64_t)(local_428)), 1);
                    sub_144de1380(local_ae);
                }
            } else {
                v61 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1040)));
                if (v61 != NULL) {
                    sub_1409519a0(v61, 1, 0x7585d45d);
                }
                v62 = ((char *)((void *)a1)) + 832;
                if (sub_144da31b0(((struct s_140837590_37 *)(v62))) == 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                    *(uint8_t *)&local_ae[22] = 0;
                    v63 = local_470;
                    v64 = ((char *)((void *)a1)) + 304;
                    *(uint128_t *)local_428 = *(uint128_t *)v64;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v63, ((struct s_140094bc0_1 *)(v62)), ((uint64_t)(local_428)), 1);
                    a1->f0x310_32 = a1->f0x120_32;
                    *(uint128_t *)(((char *)((void *)a1)) + 800) = *(uint128_t *)v64;
                    sub_144de1380(local_ae);
                } else {
                    v65 = ((char *)((void *)a1)) + 784;
                    local_458 = 0;
                    v66 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
                    sub_1416947f0(v65, v66, ((void *)(v3->f0xd0_64)), v3->f0xd8_16, ((uint64_t)(&local_458)));
                }
            }
        }
    }
    if (a1->f0xca_8 == 1) {
        if (a1->f0xd8_f32 >= *(float_u *)(a1->f0x40_64 + 1500)) {
            sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x68_64)), a1->f0x74_32, ((struct s_140196350_32 *)(&local_478)), 0x930ca7f2);
            sub_145213ee0(((struct s_140196350_32 *)(&local_478)), ((struct s_140196350_32 *)(local_428)));
            if (*(uint32_u *)local_428 - 1 <= 0xfffffffc) {
                if (__builtin_expect(!!(v3 == NULL), 0)) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                    v67 = local_478;
                    *(uint8_t *)&local_ae[22] = 0;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v67, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 1056)), ((uint64_t)(local_428)), 1);
                } else {
                    v68 = *(float_u *)(a1->f0x40_64 + 1496);
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_428)));
                    v69 = !(v68 > 0.0f) ? (uint64_t)&a1->f0x120_32 : (uint64_t)a1 + 336;
                    *(uint128_t *)local_428 = *(uint128_t *)(v68 > 0.0f ? (uint64_t)a1 + 352 : (uint64_t)a1 + 304);
                    *(uint8_t *)&local_ae[22] = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xfb9431b8,   &v70);
                    v71 = local_478;
                    *(uint32_u *)&local_ae[18] = v70;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v71, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 1024)), ((uint64_t)(local_428)), 1);
                    a1->f0x3d0_32 = *(uint32_u *)v69;
                    *(uint128_t *)(((char *)((void *)a1)) + 992) = *(uint128_t *)(v69 + 16);
                }
                sub_144de1380(local_ae);
            }
            a1->f0xca_8 = 0;
        }
    }
    v72 = ((char *)((void *)a1)) + 1024;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v72))) != 0), 0)) {
        v73 = ((char *)((void *)a1)) + 976;
        local_468 = 0;
        v74 = (void *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_1416947f0(v73, v74, ((void *)(v3->f0xd0_64)), v3->f0xd8_16, ((uint64_t)(&local_468)));
        if (*(float_u *)(a1->f0x40_64 + 1500) > a1->f0xd8_f32 + 0.1f) {
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v72))))), 1, 0x7585d45d);
        }
        if (a1->f0xc8_8 == 1) {
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v72))))), 0, 0x71c21326);
        }
    }
    v75 = ((char *)((void *)a1)) + 1056;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v75))) == 0), 1)) {
        return;
    }
    if (*(float_u *)(a1->f0x40_64 + 1500) > a1->f0xd8_f32 + 0.1f) {
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v75))))), 1, 0x7585d45d);
    }
    if (a1->f0xc8_8 == 1) {
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v75))))), 0, 0x71c21326);
    }
    return;
}

void sub_1416947f0(void *a1, void *a2, void *a3, uint16_t a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v20, *v24;
    int32_t v2;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22;
    struct s_1416947f0_32 *v9;
    struct s_1416947f0_33 *v23;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((char *)(a1)) + 48;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = (void *)a5;
    if (__builtin_expect(!!(((v2 >= a4) | ((int32_t)v2 < 0)) != 0), 0)) {
        VCALL(a2, 39)(a2, &local_68);
        v4 = ((char *)(a1)) + 16;
        v5 = *(uint128_t *)v4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
            v6 = *(uint32_u *)&g_14abbef54;
            *(uint128_t *)(((char *)(a1)) + 32) = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fsub32x4(local_68, v5));
        }
        *(uint128_t *)v4 = local_68;
        v7 = *(uint128_t *)v4;
    } else {
        v8 = *(uint128_t *)(((char *)(a2)) + 112);
        v9 = ((struct s_140005a50_0 *)(*(ptr_u *)(((char *)(a3)) + (uint64_t)v2 * 24)));
        v10 = v9->f0x0_32;
        v11 = v9->f0x4_32;
        v12 = v9->f0x8_32;
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 80), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 64), v8)));
        v15 = v_shuffle32x4(v14, v8, 0, 1, 2, 7);
        v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v15));
        v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        v18 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8), 0, 1, 2, 7);
        v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
        v20 = ((char *)(a1)) + 16;
        v21 = *(uint128_t *)v20;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
            v22 = *(uint32_u *)&g_14abbef54;
            *(uint128_t *)(((char *)(a1)) + 32) = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fsub32x4(v7, v21));
        }
        *(uint128_t *)v20 = v7;
    }
    v23 = (struct s_1416947f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    v24 = (void *)(v23->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0));
    local_58 = v_fadd32x4(v7, *(uint128_u *)v3);
    sub_145020110(((struct s_14501fd90_1 *)(v24)), &local_58, 1);
    return;
}

void sub_1416949d0(struct class_14662f2f0 *a1)
{
    uint32_t v1;
    struct s_1416949d0_33 *v2;
    uint64_t v3;
    float v4, v5;
    uint32_t local_2c;
    uint128_t local_28;

    local_2c = 0;
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1416949d0_33 *)sub_144dd1230(v1);
    if (__builtin_expect(!!((v2->f0x10_8 & 1) == 0 || v2->f0x14_32 != 2), 1)) {
        local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
        sub_14134a000(&local_28, &local_2c, 6.0f, 0);
        v3 = (uint64_t)&local_2c;
    } else {
        v3 = (uint64_t)v2 + 24;
    }
    v4 = *(float_u *)v3;
    v5 = a1->f0x468_f32;
    a1->f0x458_32 = (uint128_t)(uint32_t)-(int32_t)(v5 < v4) & (uint128_t)as_u32(v4 - v5);
    return;
}

void sub_141694a60(struct class_14662f2f0 *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v43, v44, v46, v47, v48, v49, v50, v51,
        v52;
    uint64_t v4, v5, v6, v12, v26, v34, v42;
    float v7;
    uint32_t v9, v11, v45;
    struct s_141694a60_35 *v10;
    uint8_t local_108[96];
    uint128_t local_a8;

    if (*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32) != 0) {
        v1 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32);
        v2 = *(uint128_t *)(((char *)(v1)) + 48);
        v3 = *(uint128_t *)(((char *)(v1)) + 64);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, v3)) & 7) == 0) {
            v4 = *(uint64_u *)&g_14ab7ef38;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v6;
            v7 = (float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f;
            v8 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v9 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v10 = (struct s_141694a60_35 *)sub_144dd1230(v9);
            if (v10 == NULL) {
                v11 = 0;
            } else if (v10->f0x14_32 == 0) {
                v11 = 0xccbebc20;
            } else {
                v11 = v10->f0x18_32;
            }
            v12 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            v13 = *(uint128_t *)(v12 + 112);
            v14 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
            v15 = (uint32_t)v8;
            v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
            v17 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
            v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v19 = v_fmuladd32x4(v14, *(uint128_u *)(v12 + 96), v_fneg32x4(v_fmuladd32x4(v17, *(uint128_u *)(v12 + 80), v_fmuladd32x4(v16, *(uint128_t *)(v12 + 64), v_fneg32x4(v13)))));
            v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
            v21 = v_shuffle32x4(v19, v13, 0, 1, 2, 7);
            v22 = v_fround_rtz32x4(v_fmul32x4(v20, v21));
            v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v13), 0, 1, 2, 7);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_108[32] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v24);
            v26 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            v27 = *(uint128_t *)(v26 + 112);
            v28 = v_fmuladd32x4(v14, *(uint128_u *)(v26 + 96), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v17), *(uint128_u *)(v26 + 80), v_fmuladd32x4(v16, *(uint128_t *)(v26 + 64), v_fneg32x4(v27)))));
            v29 = v_shuffle32x4(v28, v27, 0, 1, 2, 7);
            v30 = v_fround_rtz32x4(v_fmul32x4(v20, v29));
            v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
            v32 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v27), 0, 1, 2, 7);
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_108[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v32);
            v34 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            v35 = *(uint128_t *)(v34 + 112);
            v36 = v_fmuladd32x4(v14, *(uint128_u *)(v34 + 96), v_fmuladd32x4(v17, *(uint128_u *)(v34 + 80), v_fmuladd32x4(v16, *(uint128_t *)(v34 + 64), v35)));
            v37 = v_shuffle32x4(v36, v35, 0, 1, 2, 7);
            v38 = v_fround_rtz32x4(v_fmul32x4(v20, v37));
            v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v35), 0, 1, 2, 7);
            v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_108[64] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v40);
            v42 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
            v43 = *(uint128_t *)(v42 + 112);
            v44 = v_fmuladd32x4(v14, *(uint128_u *)(v42 + 96), v_fneg32x4(v_fmuladd32x4(v17, *(uint128_u *)(v42 + 80), v_fneg32x4(v_fmuladd32x4(v16, *(uint128_u *)(v42 + 64), v43)))));
            v45 = (uint32_t)v5 & 3;
            v46 = v_shuffle32x4(v44, v43, 0, 1, 2, 7);
            v47 = v_fround_rtz32x4(v_fmul32x4(v20, v46));
            v48 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v47));
            v49 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v43), 0, 1, 2, 7);
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_108[80] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v49);
            v51 = *(uint128_t *)(local_108 + (v45 << 4) + 32);
            v52 = *(uint128_t *)(local_108 + ((((uint32_t)v5 + 1) & 3) << 4) + 32);
            *(uint8_t *)a3 = v45 == 3;
            *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(v52, v51), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v51);
            return;
        }
    }
    local_a8 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_a8, a2);
    return;
}
