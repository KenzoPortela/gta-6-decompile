#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458a9610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145797030.h"

void sub_1458a9610(struct s_1458a9610_0 *a1, struct s_1458a9610_1 *a2)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[192];

    if (a2 != NULL) {
        if (a1->f0x290_8 == 0) {
            sub_1458a96b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1480))), a1);
            a1->f0x290_8 = 1;
        }
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146378a10 *)((struct class_146378a10 *)local_d8))->ctor(a2->f0x184_32, a1->f0x8_64 & 0xfffffffffffffff0, 0);
        v1->vt->vf1(v1, local_d8, 0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
        sub_1458a9700(((struct s_1458a9700_0 *)(a1)));
        sub_1458a96d0(((struct s_1458a96d0_0 *)(a1)));
    }
    return;
}

void sub_1458a96b0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_1458a96b0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1d0));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    sub_144e7c6d0(a1, v3, v2); return;
}

void sub_1458a96d0(struct s_1458a96d0_0 *a1)
{
    a1->f0x264_64 = 0;
    a1->f0x287_32 = 0;
    a1->f0x28b_16 = 0;
    sub_1458a97d0(((struct s_1458a97d0_0 *)(a1))); return;
}

void sub_1458a9700(struct s_1458a9700_0 *a1)
{
    a1->f0x270_64 = 0;
    a1->f0x280_32 = 0;
    a1->f0x291_16 = 0;
    a1->f0x293_8 = 0;
    return;
}

struct class_146378a10 *class_146378a10::ctor(uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    struct s_1458a9730_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    this->f0x10_32 = 362;
    this->vt = ((struct class_146378a10_vtbl *)((void *)&g_146378a10));
    this->f0xb8_32 = 0x1ffff;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0xa0_32 = a2;
    this->f0xb4_8 = a4;
    return this;
}

void sub_1458a97d0(struct s_1458a97d0_0 *a1)
{
    uint64_t v1;

    a1->f0x1a4_32 = 0;
    v1 = a1->f0x1a8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x1a8_64 = 0;
    a1->f0x1a0_32 = 0;
    a1->f0x344_8 = 0;
    return;
}
