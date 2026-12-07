#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142458070.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/audio/audio_1424589e0.h"
#include "americas/src/sub_story/game/audio/audio_142458a30.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int32_t class_1461da040::vf7()
{
    void *v1;
    uint32_t v2;
    uint16_t v3;
    struct s_142458a30_0 *v4;
    uint8_t v5;
    uint128_t v6;
    struct s_1408404b0_0 *v7;
    uint64_t v8;
    uint8_t local_3c8[780];
    uint8_t local_4e[29];

    v1 = ((char *)((void *)this)) + 496;
    v2 = *(uint32_u *)(*(uint64_u *)this->f0x78_64 + 1564);
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0) {
        if (v2 == -1) {
            return 0;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        v3 = *(uint16_u *)&g_14aa3692a;
        v4 = ((struct s_140bee560_0 *)(*(ptr_u *)&g_14ab5cdf8));
        *(uint32_u *)&local_3c8[776] = 3;
        *(uint8_t *)&local_4e[26] = v2 + 91;
        v5 = *(uint8_t *)&g_146d82750;
        *(uint16_u *)&local_4e[8] = v3;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x20;
        *(uint8_t *)&local_4e[23] = v5;
        ((__regs_t (*)(FD_ANYARGS))sub_142458a30)(v4,   &v6);
        *(uint32_u *)&local_3c8[332] = v6;
        sub_140f29110(((struct class_1465fb480 *)(((char *)((void *)v4)) + 2952)), this->f0x1f8_64, ((struct s_1409d8bb0_32 *)(v1)), local_3c8);
        if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
            this->f0x9c_32 = v2;
        }
        sub_144de1380(local_4e);
    }
    v7 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v7 == NULL) {
        return 2;
    }
    v8 = sub_1408404b0(v7, 0, 0, 0);
    if ((uint32_t)v8 == 0) {
        return v8;
    }
    if ((uint32_t)v8 != 2) {
        this->f0x94_32 = 2;
        return 1;
    }
    sub_1424589e0(this);
    return 2;
}

int32_t class_1461da040::vf8(void *a2)
{
    void *v1;
    struct s_1424581b0_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + 496;
    v2 = (struct s_1424581b0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 == NULL) {
        v3 = 2;
    } else {
        sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578)), *(uint16_u *)a2);
        sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))));
        v3 = 1;
    }
    return v3;
}

struct s_1401279b0_32 *class_1461da040::vf9()
{
    struct s_142458230_16 *v1;
    uint128_t v2;

    if (this->f0x94_32 != 2) {
        if ((uint32_t)this->vf7() == 1) {
            this->vf8(((char *)((void *)this)) + 80);
        }
    }
    v1 = (struct s_142458230_16 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 496)));
    if (v1 == NULL) {
        return v1;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_142458a30)(*(uint64_u *)&g_14ab5cdf8,   &v2);
    return ((struct s_1401279b0_32 *)(sub_144e63040(((void *)(v1->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0))), v2)));
}

int32_t class_1461da040::vf10()
{
    struct s_1404a7a60_0 *v1;

    v1 = (struct s_1404a7a60_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 496)));
    if (v1 != NULL) {
        sub_1404a7a60(v1);
    }
    return 2;
}

int32_t class_1461da040::vf11()
{
    uint32_t v1, v2, v3, v4, v5, v7;
    struct s_1424582f0_32 *v6;
    void *v8, *v15;
    uint8_t v9;
    struct s_1424582f0_33 *v10;
    float v11;
    uint128_t v12, v16;
    uint64_t v13, v14;

    v1 = this->f0x94_32;
    if (v1 == 1) {
        v2 = *(uint32_u *)(*(uint64_u *)this->f0x78_64 + 1564);
    } else {
        if (v1 != 0) {
            v3 = v1;
            goto L_b12;
        }
        v4 = *(uint32_u *)(*(uint64_u *)this->f0x78_64 + 1564);
        if ((uint8_t)sub_144da2930(v4) == 0) goto L_b11;
        this->f0x94_32 = 1;
        v2 = v4;
    }
    if ((uint8_t)sub_144da2930(v2) != 0) {
        v5 = (uint32_t)this->vf7();
        if (v5 != 2) {
            if (v5 == 1) {
                this->vf10();
                this->f0x94_32 = 2;
                v3 = 2;
                goto L_b12;
            }
            if (*(uint32_u *)(*(uint64_u *)this->f0x78_64 + 1564) == this->f0x9c_32) goto L_b11;
        }
    }
    sub_1424589e0(this);
L_b11:
    v3 = this->f0x94_32;
L_b12:
    if (v3 != 2) {
        return 0;
    }
    v6 = ((struct s_1424582f0_32 *)(*(ptr_u *)this->f0x78_64));
    v7 = v6->f0x61c_32;
    if (v7 == -1 || v7 != this->f0x9c_32) {
        sub_1424589e0(this);
    } else {
        v8 = ((char *)((void *)this)) + 496;
        if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
            return 0;
        }
        v9 = v6->f0x654_8;
        v10 = (struct s_1424582f0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v8)));
        if (v9 != 1) {
            v11 = this->f0x1b0_f32;
            ((__regs_t (*)(FD_ANYARGS))sub_142458a30)(*(uint64_u *)&g_14ab5cdf8,   &v12);
            v13 = v10->f0x7e_8;
            v14 = v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
            v15 = *(ptr_u *)&g_14ab73aa0;
            v16 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v11), 0, 32);
        } else {
            v13 = v10->f0x7e_8;
            v14 = v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
            v15 = *(ptr_u *)&g_14ab73aa0;
            v16 = 0xc2c80000;
        }
        sub_144e63040(((void *)(v14 + *(uint64_u *)(((char *)(v15)) + v13 * 0x8ad0 + 0x8ac0))), v16);
    }
    return 0;
}
