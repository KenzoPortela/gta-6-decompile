#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

int8_t class_14662ef90::vf2()
{
    ((struct class_14662ee70 *)((struct class_14662ee70 *)this))->vf2();
    sub_140a9f610(this);
    sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x5ecf02f8, this->f0x68_32);
    return sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x2e053e74, this->f0x158_32);
}

void class_14662ee70::vf2()
{
    struct s_140a9f3f0_32 *v1;
    struct s_140a9f3f0_34 *v2;
    struct s_140a9f3f0_35 *v3;
    struct s_140a9f3f0_36 *v4;
    float v5, v6, v7, v8, v16;
    uint128_t v9, v10;
    uint32_t v11, v14;
    void *v12, *v13;
    struct s_140a9f3f0_37 *v15;
    uint8_t local_418[890];
    uint8_t local_9e[29];

    v1 = (struct s_140a9f3f0_32 *)this->f0x40_64;
    v2 = ((struct s_140a9f3f0_34 *)(*(ptr_u *)(this->f0x48_64 + 16)));
    v3 = (struct s_140a9f3f0_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x1324c9da);
    if (v3 != NULL) {
        v4 = (struct s_140a9f3f0_36 *)v3->f0x68_64;
        if (v4->f0x18_32 != 3) {
            v5 = (float)(int32_t)v2->f0xc_32;
            v6 = v4->f0x214_f32;
            v7 = v4->f0x478_f32;
            v8 = *(float_u *)(this->f0x40_64 + 776);
            if (v4->f0x260_8 != 0 || v4->f0x22c_32 == 1) {
                v9 = (uint128_t)as_u32(v6 * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 160)), v4->f0x240_32)));
            } else {
                v9 = 0;
            }
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)this)) + 128, v9, *(uint32_u *)&g_14abbef40,   &v10);
            v11 = *(uint32_u *)&g_14abbef40;
            v12 = ((char *)((void *)this)) + 108;
            sub_145123bd0(((struct s_140223560_0 *)(v12)), sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 216)), v6 * as_f32((uint32_t)v10)), v11);
            v13 = ((char *)((void *)this)) + 148;
            if (sub_144da31b0(((struct s_140837590_37 *)(v13))) == 0) {
                v14 = (uint32_t)sub_144e66270(v2->f0x10_32);
                if (v14 != 0xe38fcf16 && v14 != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
                    *(uint8_t *)&local_9e[22] = 0;
                    *(uint8_t *)&local_9e[28] = *(uint8_t *)&local_9e[28] | 2;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(this)), v2->f0x10_64, ((struct s_140094bc0_1 *)(v13)), local_418, 1);
                    sub_144de1380(local_9e);
                }
            }
            v15 = (struct s_140a9f3f0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
            if (v15 != NULL) {
                sub_144e63040(((void *)(v15->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0))), v8 + v7 + v5 * 0.01f);
                v16 = as_f32((uint32_t)v10);
            } else {
                v16 = as_f32((uint32_t)v10);
            }
            this->f0x68_f32 = v16;
            return;
        }
    }
    sub_140260fd0(((struct class_14662ca50 *)(this)), 1);
    v16 = 0.0f;
    this->f0x68_f32 = v16;
    return;
}

void sub_140a9f610(struct class_14662ef90 *a1)
{
    struct s_140a9f610_32 *v1, *v10;
    struct s_140a9f610_34 *v2;
    struct s_140a9f610_35 *v3;
    uint32_t v4, v9;
    void *v5, *v8;
    float v6, v11;
    bool v7;
    uint128_t v12;
    uint8_t local_3d8[336];
    uint8_t local_5e[29];

    v1 = (struct s_140a9f610_32 *)a1->f0x40_64;
    v2 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v3 = (struct s_140a9f610_35 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x1324c9da);
    if (v3 == NULL) {
        a1->f0x160_8 = a1->f0x160_8 | 2;
        sub_1450c3c60(((struct s_140223560_0 *)(((char *)((void *)a1)) + 336)), 0.0); return;
    }
    if (*(uint32_u *)(v3->f0x68_64 + 24) == 3) {
        a1->f0x160_8 = a1->f0x160_8 | 2;
        sub_1450c3c60(((struct s_140223560_0 *)(((char *)((void *)a1)) + 336)), 0.0); return;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = ((char *)((void *)a1)) + 336;
    sub_145123bd0(((struct s_140223560_0 *)(v5)), sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 272)), a1->f0x68_32), v4);
    v6 = *(float_u *)(v3->f0x68_64 + 532);
    v7 = f32_unordered(v6, 0.0f);
    if (f32_lessgreater(v6, 0.0f) || v7) {
        return;
    }
    if (!(a1->f0x158_f32 > 0.0f)) {
        return;
    }
    v8 = ((char *)((void *)a1)) + 328;
    if (sub_144da31b0(((struct s_140837590_37 *)(v8))) != 0) {
        return;
    }
    v9 = (uint32_t)sub_144e66270(v2->f0x34_32);
    if (v9 != 0xe38fcf16 && v9 != 0) {
        if (*(uint32_u *)&g_14abbef40 > a1->f0x164_32 + 750) {
            v10 = (struct s_140a9f610_32 *)a1->f0x40_64;
            v11 = f32_fma((float)(int32_t)v2->f0xc_32, 0.01f, v10->f0x308_f32 + *(float_u *)(v3->f0x68_64 + 1144));
            sub_144ebeeb0(v10, 0xf5062de6, a1->f0x158_32);
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
            *(uint8_t *)&local_5e[22] = 0;
            *(float_u *)&local_3d8[332] = v11;
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x77a03a1d, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v12);
            *(uint32_u *)&local_5e[18] = v12;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v2->f0x34_64, ((struct s_140094bc0_1 *)(v8)), local_3d8, 1);
            a1->f0x160_8 = a1->f0x160_8 | 2;
            sub_1450c3c60(((struct s_140223560_0 *)(v5)), 0.0);
            a1->f0x164_32 = *(uint32_u *)&g_14abbef40;
            sub_144de1380(local_5e);
        }
    }
    return;
}
