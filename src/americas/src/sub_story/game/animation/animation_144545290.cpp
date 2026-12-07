#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144545290.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/animation/animation_144545220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1450864d0.h"

uint64_t class_146630090__vf1(uint64_t a1, uint64_t a2)
{
    struct s_144545290_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2eb88)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2eb80));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14662c6f0 *)((struct class_14662c6f0 *)v10))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2eb88)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    v10 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2eb88)));
    return (uint64_t)v10;
}

uint64_t sub_144545350(void)
{
    return 0x5241b869;
}

void *class_146630090__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_149e2ebb0)), a2);
    return a2;
}

uint64_t class_146630090__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2eb88)))));
    }
    return ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_149e2eb88)))));
}

struct class_14662c6f0 *class_14662c6f0::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662c6f0_vtbl *)((void *)&g_14662c6f0));
    sub_144545460(((struct s_14001a900_33 *)(((char *)((void *)this)) + 112)));
    sub_144545460(((struct s_14001a900_33 *)(((char *)((void *)this)) + 240)));
    sub_144545460(((struct s_14001a900_33 *)(((char *)((void *)this)) + 368)));
    sub_144545460(((struct s_14001a900_33 *)(((char *)((void *)this)) + 496)));
    sub_144545460(((struct s_14001a900_33 *)(((char *)((void *)this)) + 624)));
    sub_144545460(((struct s_14001a900_33 *)(((char *)((void *)this)) + 752)));
    sub_144545460(((struct s_14001a900_33 *)(((char *)((void *)this)) + 880)));
    sub_144545460(((struct s_14001a900_33 *)(((char *)((void *)this)) + 1008)));
    this->f0xdc_32 = 0xffffffff;
    this->f0x15c_32 = 0xffffffff;
    this->f0x1dc_32 = 0xffffffff;
    this->f0x25c_32 = 0xffffffff;
    this->f0x2dc_32 = 0xffffffff;
    this->f0x35c_32 = 0xffffffff;
    this->f0x3dc_32 = 0xffffffff;
    this->f0x45c_32 = 0xffffffff;
    sub_144545480(this);
    return this;
}

struct s_144545520_0 *sub_144545460(struct s_144545520_0 *a1)
{
    sub_144545520(a1);
    return a1;
}

void sub_144545480(struct class_14662c6f0 *a1)
{
    struct s_144545480_33 *v1;
    struct s_144545480_34 *v2;

    v1 = ((struct s_14002e3c0_35 *)(*(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32)));
    if (v1 != NULL) {
        v2 = ((struct s_144545480_34 *)(*(ptr_u *)v1->f0xf8_64));
        a1->f0xdc_32 = (int16_t)v2->f0x3be_16;
        a1->f0x15c_32 = (int16_t)v2->f0x3c0_16;
        a1->f0x1dc_32 = (int16_t)v2->f0x3c2_16;
        a1->f0x25c_32 = (int16_t)v2->f0x3c4_16;
        a1->f0x2dc_32 = (int16_t)v2->f0x106_16;
        a1->f0x35c_32 = (int16_t)v2->f0x108_16;
        a1->f0x3dc_32 = (int16_t)v2->f0x10a_16;
        a1->f0x45c_32 = (int16_t)v2->f0x10c_16;
    }
    return;
}

uint128_t sub_144545520(struct s_144545520_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f800000;
    a1->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 76) = v256(0, 0, 0, 0);
    return 0;
}

struct class_14662c6f0 *class_14662c6f0::deleting_dtor(uint32_t a2)
{
    struct s_144545560_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2eb80));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

uint128_t class_14662c6f0::vf1()
{
    this->f0x470_8 = 0;
    sub_144545520(((struct s_14001a900_33 *)(((char *)((void *)this)) + 112)));
    sub_144545520(((struct s_14001a900_33 *)(((char *)((void *)this)) + 240)));
    sub_144545520(((struct s_14001a900_33 *)(((char *)((void *)this)) + 368)));
    sub_144545520(((struct s_14001a900_33 *)(((char *)((void *)this)) + 496)));
    sub_144545520(((struct s_14001a900_33 *)(((char *)((void *)this)) + 624)));
    sub_144545520(((struct s_14001a900_33 *)(((char *)((void *)this)) + 752)));
    sub_144545520(((struct s_14001a900_33 *)(((char *)((void *)this)) + 880)));
    return sub_144545520(((struct s_14001a900_33 *)(((char *)((void *)this)) + 1008)));
}
