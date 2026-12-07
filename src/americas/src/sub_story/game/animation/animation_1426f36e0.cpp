#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426f36e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_140be8f20.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_141a38c00.h"
#include "americas/src/sub_story/game/audio/audio_141aa3d70.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1462239f0 *class_1462239f0::ctor(struct s_141aa3d70_1 *a2, uint64_t a3, struct s_1400016d0_33 *a4)
{
    struct s_1450caf90_0 *v1;
    uint128_t v2;
    uint32_t v3, v5;
    struct s_1426f36e0_34 *v4;
    uint8_t local_70[60];

    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 != -1) {
            v1 = (struct s_1450caf90_0 *)__clobbered_r9;
        } else {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
            v1 = (struct s_1450caf90_0 *)__clobbered_r9;
        }
    } else {
        v1 = a4;
    }
    v2 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_70[32] = v2;
    *(ptr_u *)local_70 = local_70;
    *(uint32_u *)&local_70[8] = 0;
    *(uint32_u *)&local_70[24] = 0;
    *(uint8_t *)&local_70[28] = 0;
    *(uint64_u *)&local_70[16] = 0xffffffff00000000;
    *(uint32_u *)&local_70[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
    ((struct class_146216120 *)((struct class_146216120 *)this))->ctor(5, a4, ((uint64_t)v1 & 0xffffffffffffff00) | 1, 405, ((uint64_t)(local_70)), 0, 0, 0);
    this->vt = ((struct class_1462239f0_vtbl *)((void *)&g_1462239f0));
    this->f0x110_64 = 0;
    this->f0x118_32 = 0x1ffff;
    this->f0x10_32 = 582;
    if (a2 != NULL && a2->f0x10_32 != 582) {
        this->f0x110_64 = VCALL(a2, 1)(a2);
    }
    if (a3 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    this->f0x118_32 = v3;
    return this;
}

struct class_1462239f0 *class_1462239f0::deleting_dtor(uint32_t a2)
{
    struct s_1426f3870_32 *v1;
    int32_t v2, v6;
    uint64_t v3, v5, v7;
    uint8_t v4;
    bool v8;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    v4 = atomic_and8(v3, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v5;
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v2) + 0x100000000);
        v8 = v5 == v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1462239f0 *class_1462239f0::vf1()
{
    struct class_1462239f0 *v1;
    struct s_1450caf90_0 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    struct s_1426f3920_32 *v5;

    v1 = (struct class_1462239f0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = (struct s_1450caf90_0 *)this->f0xb0_64;
        v3 = this->f0x118_32;
        if (v3 == 0x1ffff) {
            v4 = 0;
            ((struct class_1462239f0 *)(v1))->ctor(((struct s_141aa3d70_1 *)(this->f0x110_64)), v4, v2);
        } else {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v8 = 0;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v8 = 0;
            } else {
                v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
            }
            ((struct class_1462239f0 *)(v1))->ctor(((struct s_141aa3d70_1 *)(this->f0x110_64)), v8, v2);
        }
    }
    sub_140871aa0(((struct class_146215cb0 *)(this)), v1);
    sub_141a38c00(((struct class_146216120 *)(this)), ((struct class_146216120 *)(v1)));
    return v1;
}

int32_t class_1462239f0__vf3(void)
{
    return 459;
}

void class_1462239f0::dtor()
{
    uint64_t rdx;
    void *v1;

    this->vt = ((struct class_1462239f0_vtbl *)((void *)&g_1462239f0));
    v1 = (void *)this->f0x110_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        rdx = __clobbered_rdx;
    }
    ((struct class_146216120 *)((struct class_146216120 *)this))->dtor(rdx); return;
}
