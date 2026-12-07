#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1411012b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/control/control_140bbe290.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453f62a0.h"
#include "americas/src/sub_story/game/animation/animation_14573c560.h"
#include "americas/src/sub_story/game/animation/animation_14573c5e0.h"
#include "americas/src/sub_story/game/peds/peds_145988ab0.h"

void class_14662c5d0::vf2()
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    uint64_t local_10;

    if (__builtin_expect(!!((uint8_t)sub_1411013a0(((struct class_1465fb480 *)(this->f0x40_64)), ((struct s_1400b2010_0 *)(this->f0x48_64))) != 0), 0)) {
        sub_14573c5e0(this);
        sub_14573c560(this);
    } else {
        local_10 = this->f0x7c_64;
        v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1409519a0(v1, 1, 0x7585d45d);
        }
        local_10 = this->f0x8c_64;
        v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1409519a0(v2, 1, 0x7585d45d);
        }
        local_10 = this->f0x94_64;
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1409519a0(v3, 1, 0x7585d45d);
        }
        local_10 = this->f0x9c_64;
        v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_1409519a0(v4, 1, 0x7585d45d);
        }
    }
    sub_1411013e0(this);
    sub_141101670(this); return;
}

int8_t sub_1411013a0(struct s_1411013a0_0 *a1, struct s_1411013a0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_1453f62a0(a1->f0x120_8);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = *(uint32_u *)(a2->f0x10_64 + 4) & 3;
        v2 = v3 == 1;
    }
    return v2;
}

void sub_1411013e0(struct class_14662c5d0 *a1)
{
    uint32_t v1;
    struct s_1411013e0_33 *v2;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1411013e0_33 *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        return;
    }
    sub_141101430(a1, v2->f0x110_32, v2->f0x10c_32); return;
}

void sub_141101430(struct class_14662c5d0 *a1, uint128_t a2, float a3)
{
    float v1, v2;
    struct s_141101430_32 *v3;
    uint32_t v4;
    uint64_t v5;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13;
    struct s_1409519a0_0 *v14;
    uint8_t local_408[772];
    uint8_t local_8e[29];

    v1 = f32_fma(a3, a3, as_f32((uint32_t)a2) * as_f32((uint32_t)a2));
    v2 = as_f32((uint32_t)(insert128(a2, as_u32(v1 - a1->f0xc4_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)&g_14abbef54;
    if (__builtin_expect(!!(v1 > 0.0f || v2 > 0.0f), 0)) {
        v3 = (struct s_141101430_32 *)a1->f0x48_64;
        if ((uint8_t)sub_1411013a0(((struct class_1465fb480 *)(a1->f0x40_64)), v3) != 0) {
            a1->f0xc8_32 = *(uint32_u *)&g_14abbef40;
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132))) == 0) {
                v4 = (uint32_t)sub_144e66270(*(uint32_u *)(v3->f0x10_64 + 20));
                if (v4 != 0xe38fcf16 && v4 != 0) {
                    v5 = sub_140301c00(((struct class_1463e5de0 *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32))));
                    if ((uint32_t)v5 != -1) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                        *(uint8_t *)&local_8e[22] = 0;
                        *(uint32_u *)&local_408[768] = (uint32_t)sub_141024b60((uint32_t)v5);
                        *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 2;
                        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 20), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 132)), local_408, 1);
                        sub_144de1380(local_8e);
                    }
                }
            }
            v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
            if (v6 == NULL) {
                a1->f0xc4_f32 = v1;
                return;
            }
            v7 = *(ptr_u *)v6;
            VTCALL(v7, 3)(v6, 0xd6ff9582, v7);
            v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
            v9 = *(ptr_u *)v8;
            VTCALL(v9, 3)(v8, 0xf997622b, v9);
            v10 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
            v11 = *(ptr_u *)v10;
            VTCALL(v11, 3)(v10, 0xda6f2800, v11);
            v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
            v13 = *(ptr_u *)v12;
            VTCALL(v13, 3)(v12, 0xa8aac494, v13);
            a1->f0xc4_f32 = v1;
            return;
        }
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0xc8_32 < 251) {
        a1->f0xc4_f32 = v1;
        return;
    }
    *(uint64_u *)local_408 = a1->f0x84_64;
    v14 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_408)));
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_1409519a0(v14, 1, 0x7585d45d);
    }
    a1->f0xc4_f32 = v1;
    return;
}

void sub_141101670(struct class_14662c5d0 *a1)
{
    uint32_t v1, v2, v8;
    void *v3;
    struct s_141101670_35 *v4;
    uint64_t v5, v7;
    struct s_141101670_39 *v6;
    struct s_141101670_37 *v9;
    uint128_t v10, v12;
    float v11, v13, v14, v15;
    uint8_t local_3d8[336];
    uint8_t local_5e[29];

    v1 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 84));
    if (__builtin_expect(!!(v1 == 0xe38fcf16), 1)) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
    if ((*(uint8_t *)(a1->f0x40_64 + 288) & 1) != 0) {
        v2 = 0;
    } else {
        v2 = 0xc2c80000;
    }
    *(uint32_u *)&local_3d8[332] = v2;
    v3 = ((char *)((void *)a1)) + 164;
    sub_1452b2ef0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 84), ((struct s_140094bc0_1 *)(v3)), ((struct s_1452b2ef0_3 *)(local_3d8)), 1);
    v4 = (struct s_141101670_35 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint32_t)sub_14083c1e0(v4->f0x58_32, v4->f0x7f_8) == 0) {
            v5 = sub_140301c00(((struct class_1463e5de0 *)(*(uint64_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32))));
            if ((uint32_t)v5 != -1) {
                v6 = (struct s_141101670_39 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
                v7 = sub_141024b60((uint32_t)v5);
                sub_1404a7dc0(((struct s_1404a7dc0_0 *)(v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint32_t)v7);
            }
        }
    }
    v8 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v9 = (struct s_141101670_37 *)sub_1450572a0(v8);
    if (v9 == NULL || (v9->f0x10_8 & 4) == 0 || a1->f0xcc_8 == 0) {
        v10 = sub_145988ba0(a1);
        v11 = *(float_u *)(g_149e2eb60 + ((uint64_t)*(uint8_t *)&g_149e2eb6c << 2)) * 0.001f;
        sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 104)), v11, v11);
        v12 = 0;
    } else {
        v13 = a1->f0xc0_f32;
        v14 = f32_fma(f32_min_x86(1.0f, as_f32(as_u32(v13 - a1->f0x70_f32) & 0x7fffffff) * 0.2f), 0.9f, 0.1f);
        v12 = insert128(0x3f666666, as_u32(v14), 0, 32);
        v15 = *(float_u *)(g_149e2eb70 + ((uint64_t)*(uint8_t *)&g_149e2eb7c << 2)) * 0.001f * v14;
        sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 104)), v15, v15);
        v10 = (uint128_t)as_u32(v13);
    }
    sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)a1)) + 104)), v10, *(uint32_u *)&g_14abbef40);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0x7d05d748, v12);
    sub_144de1380(local_5e);
    return;
}
