#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14087ed50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/task/ai_14069c7e0.h"
#include "americas/src/sub_story/game/task/ai_14069c9f0.h"
#include "americas/src/sub_story/game/physics/physics_142111270.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14087ed50(struct s_14087ed60_0 *a1, struct s_14087ed60_1 *a2)
{
    return ((uint64_t)(sub_14087ed60(a1, a2)));
}

struct class_1466784a0 *sub_14087ed60(struct s_14087ed60_0 *a1, struct s_14087ed60_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7;
    uint64_t v2, v3, v9;
    struct s_14087ed60_32 *v4;
    struct class_1466784a0 *v5;
    struct class_146676370 *v6;
    struct s_14087ef20_1 *v8;
    uint8_t local_58[12];
    uint8_t local_48[12];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a1->f0x10_32;
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    *(uint64_u *)local_58 = v3;
    *(uint32_u *)&local_58[8] = v1;
    sub_144ff2510(((char *)((void *)a1)) + 16, ((struct s_144ff1d80_1 *)(a2)), local_58);
    v4 = (struct s_14087ed60_32 *)a2->f0x0_64;
    v5 = (struct class_1466784a0 *)sub_14039d340(((struct s_140062d40_0 *)(v4->f0xa0_64)));
    if (v5 != NULL) {
        ((struct class_14668b9e0 *)((struct class_14668b9e0 *)v5))->ctor(v4);
        v5->vt = ((struct class_1466784a0_vtbl *)((void *)&g_1466784a0));
        *(v256_u *)(((char *)((void *)v5)) + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 216) = v256(0, 0, 0, 0);
        v6 = (struct class_146676370 *)sub_1401379f0(48);
        ((struct class_146676370 *)(v6))->ctor(v5);
        sub_144ea3190(((struct class_146675d60 *)(v6)), ((struct class_146676680 *)(v5)));
    }
    sub_144ff2000(((struct class_146676580 *)(v5)), ((void *)(a2->f0x8_64)));
    v7 = a1->f0xc_32;
    *(uint64_u *)local_48 = v3;
    *(uint32_u *)&local_48[8] = v1;
    v8 = (struct s_14087ef20_1 *)a2->f0x8_64;
    v9 = a2->f0x20_64;
    *(uint32_u *)(v3 - 16) = v7;
    sub_14087ef20(v5, v8, v9, ((struct s_140004ce0_1 *)(local_48)), __unset(stack_28));
    return v5;
}

struct class_146676370 *class_146676370::ctor(struct class_1466784a0 *a2)
{
    ((struct class_146675860 *)((struct class_146675860 *)this))->ctor();
    this->vt = ((struct class_146676370_vtbl *)((void *)&g_146676370));
    this->f0x28_64 = (uint64_t)a2;
    return this;
}

struct class_14668b9e0 *class_14668b9e0::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 43, 3);
    this->f0x48_64 = (uint64_t)this + 80;
    this->f0x40_64 = 4;
    this->f0x78_64 = (uint64_t)this + 128;
    this->f0x70_64 = 4;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14668b9e0_vtbl *)((void *)&g_14668b9e0));
    return this;
}

void sub_14087ef20(struct class_1466784a0 *a1, struct s_14087ef20_1 *a2, uint64_t a3, struct s_14087ef20_3 *a4, uint32_t a5)
{
    uint32_t v1, v3;
    void *v2, *v6;
    struct s_14087ef20_32 *v4;
    struct class_146678560 *v5;
    uint64_t v7;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[12];

    a1->f0xc0_64 = (uint64_t)a2;
    a1->f0xc8_64 = a3;
    v1 = a5;
    v2 = (void *)a4->f0x0_64;
    v3 = a4->f0x8_32;
    *(ptr_u *)local_40 = v2;
    *(uint32_u *)&local_40[8] = v3;
    sub_14069c9f0(((struct s_14069c9f0_0 *)(a1)), v2, v3, ((struct s_140004ce0_1 *)(local_40)));
    v4 = (struct s_14087ef20_32 *)a1->f0x38_64;
    v5 = (struct class_146678560 *)sub_144ff1fe0(((struct s_140062d40_0 *)(v4->f0xa0_64)));
    ((struct class_14668bd40 *)((struct class_14668bd40 *)v5))->ctor_2(v4);
    v5->vt = ((struct class_146678560_vtbl *)((void *)&g_146678560));
    local_48 = (uint64_t)v5;
    v5->f0x5c_32 = 1;
    sub_144ff2000(((struct class_146676580 *)(v5)), a2);
    sub_144ea3120(v5, ((struct s_140118cb0_49 *)(*(uint64_u *)a4->f0x0_64)));
    v5->f0x24_32 = 0x22566aaf;
    sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(v5)), 1);
    sub_14069c7e0(((struct class_146677a40 *)(a1)), &local_48, 1);
    v6 = ((char *)((void *)a2)) + (uint64_t)a2->f0x648_32 * 48 + 1616;
    local_50 = 0;
    sub_1421112e0(((struct s_14003bdc0_0 *)(v6)), v1, &local_50);
    v7 = local_50;
    if (v7 != 0) {
        sub_1400630e0(a1, v7);
    }
    return;
}
