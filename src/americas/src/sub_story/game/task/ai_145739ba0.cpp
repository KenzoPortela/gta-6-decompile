#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145739ba0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203cb0.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/peds/peds_143318220.h"
#include "americas/src/sub_story/game/peds/peds_143318c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14572f580.h"

struct class_1463f04c0 *class_1463f04c0::ctor(struct s_1410d5e10_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;
    struct class_1463efda0 *v10;
    uint64_t local_f0;
    uint8_t local_e8[64];
    uint8_t local_a4[12];
    uint8_t local_98[12];
    uint8_t local_8c[12];
    uint8_t local_80[12];
    uint8_t local_74[12];
    uint8_t local_68[12];
    uint8_t local_5c[12];
    uint8_t local_50[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f04c0_vtbl *)((void *)&g_1463f04c0));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xd7314e14, 0xdd245b9c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xeff35cf2, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0xd27ac355, 0x669041fe, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0x5ebb4b3c, 0xfa9776a4, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0x5ebb4b3c, 0, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0x5ebb4b3c, 0x69958039, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0x3a9437fc, 0xdd245b9c, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), 0x24f4b38d, 0xc2fd74e5, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 184)), 0x24f4b38d, 0x6a41b3e8, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 200)), 0x24f4b38d, 0x4cea18f5, 0xd609028b);
    this->f0xe4_32 = 0;
    this->f0xf4_32 = 0;
    this->f0x104_32 = 0;
    this->f0x114_32 = 0;
    this->f0x124_32 = 0;
    this->f0x134_32 = 0;
    this->f0x138_16 = 0;
    this->f0x13a_8 = 0;
    v1 = ((char *)((void *)this)) + 320;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_5c)), 0x18a68431, 0xdd245b9c, 0);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_68)), 0xb9fe008a, 0xdd245b9c, 0xd609028b);
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    *(ptr_u *)&local_e8[56] = v1;
    ((struct class_1463f0400 *)((struct class_1463f0400 *)v1))->ctor(((struct s_1410d5e10_1 *)(&local_f0)), 88, ((struct s_14001b020_1 *)(local_68)), ((uint64_t)(local_5c)));
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    v2 = ((char *)((void *)this)) + 440;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    *(ptr_u *)&local_e8[48] = v2;
    sub_1410d7270(((struct class_1463f0400 *)(v2)), ((struct s_1410d5e10_1 *)(&local_f0)), 88, 0xb9fe008a, 0x995ca3c1);
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    v3 = ((char *)((void *)this)) + 560;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    *(ptr_u *)&local_e8[40] = v3;
    sub_1410d7270(((struct class_1463f0400 *)(v3)), ((struct s_1410d5e10_1 *)(&local_f0)), 88, 0xb9fe008a, 0x80b814c4);
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    v4 = ((char *)((void *)this)) + 680;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_74)), 0x18a68431, 0xdd245b9c, 0);
    sub_1401807d0(((struct s_1401807d0_0 *)(local_80)), 0x60fbb0e3, 0xdd245b9c, 0xd609028b);
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    *(ptr_u *)&local_e8[32] = v4;
    ((struct class_1463f0400 *)((struct class_1463f0400 *)v4))->ctor(((struct s_1410d5e10_1 *)(&local_f0)), 142, ((struct s_14001b020_1 *)(local_80)), ((uint64_t)(local_74)));
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    v5 = ((char *)((void *)this)) + 800;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    *(ptr_u *)&local_e8[24] = v5;
    sub_1410d7270(((struct class_1463f0400 *)(v5)), ((struct s_1410d5e10_1 *)(&local_f0)), 142, 0x60fbb0e3, 0x995ca3c1);
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    v6 = ((char *)((void *)this)) + 920;
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    *(ptr_u *)&local_e8[16] = v6;
    sub_1410d7270(((struct class_1463f0400 *)(v6)), ((struct s_1410d5e10_1 *)(&local_f0)), 142, 0x60fbb0e3, 0x80b814c4);
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    v7 = ((char *)((void *)this)) + 1040;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_8c)), 0xf7ad2a83, 0xdd245b9c, 0xd609028b);
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0180 *)((struct class_1463f0180 *)v7))->ctor_3(((struct s_1410d5e10_1 *)(&local_f0)), ((struct s_14001b020_1 *)(local_8c)));
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    v8 = ((char *)((void *)this)) + 1120;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_98)), 0xf7ad2a83, 0x995ca3c1, 0xd609028b);
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0180 *)((struct class_1463f0180 *)v8))->ctor_3(((struct s_1410d5e10_1 *)(&local_f0)), ((struct s_14001b020_1 *)(local_98)));
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    v9 = ((char *)((void *)this)) + 1200;
    sub_1401807d0(((struct s_1401807d0_0 *)(local_a4)), 0xf7ad2a83, 0x80b814c4, 0xd609028b);
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463f0180 *)((struct class_1463f0180 *)v9))->ctor_3(((struct s_1410d5e10_1 *)(&local_f0)), ((struct s_14001b020_1 *)(local_a4)));
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 88, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 81, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 90, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 91, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 89, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 142, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 196, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 197, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 198, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_f0)));
    *(uint64_u *)local_e8 = 0;
    sub_14573a370(this, local_e8);
    local_f0 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 82, ((uint64_t)(&local_f0)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_f0)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v10 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v10 != NULL) {
        sub_1410d75f0(((struct s_1401807d0_0 *)(local_50)), 0x2a038a8b, 0xdd245b9c, 0xd609028b);
        ((struct class_1463efda0 *)(v10))->ctor(((struct s_1410d5e10_1 *)(&local_f0)), ((struct s_14001b020_1 *)(local_50)), 92);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v10);
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(((void *)(*(uint64_u *)&local_e8[56])));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(((void *)(*(uint64_u *)&local_e8[48])));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(((void *)(*(uint64_u *)&local_e8[40])));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(((void *)(*(uint64_u *)&local_e8[32])));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(((void *)(*(uint64_u *)&local_e8[24])));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(((void *)(*(uint64_u *)&local_e8[16])));
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v7);
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v8);
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v9);
    sub_1410d7610(((struct s_140001550_33 *)(local_f0)), *(uint64_u *)local_e8);
    return this;
}

struct class_1463f04c0 *sub_14573a370(struct class_1463f04c0 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143318220;
    return a1;
}

struct class_1463f0400 *class_1463f0400::ctor(struct s_1410d5e10_1 *a2, uint32_t a3, struct s_14001b020_1 *a4, uint64_t a5)
{
    struct s_14573a380_32 *v1;
    void *v2;
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[16];
    uint8_t local_40[16];

    v1 = (struct s_14573a380_32 *)a5;
    *(uint32_u *)&local_60[8] = a4->f0x8_32;
    *(uint64_u *)local_60 = a4->f0x0_64;
    ((struct class_1463f0180 *)((struct class_1463f0180 *)this))->ctor_3(a2, ((struct s_14001b020_1 *)(local_60)));
    v2 = ((char *)((void *)this)) + 80;
    this->vt = ((struct class_1463f0400_vtbl *)((void *)&g_1463f0400));
    *(uint64_u *)local_70 = v1->f0x0_64;
    *(uint32_u *)&local_70[8] = v1->f0x8_32;
    sub_1410d75a0(((struct s_1401807d0_0 *)(local_50)), ((struct s_14001b020_1 *)(local_70)));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_40)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    ((struct class_1463efda0 *)((struct class_1463efda0 *)v2))->ctor(((struct s_1410d5e10_1 *)(local_40)), ((struct s_14001b020_1 *)(local_50)), a3);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_40)), *(uint64_u *)&local_40[8]);
    ((struct class_1463efe40 *)(this))->sub_1410d76a0(v2);
    return this;
}

struct class_1463f0180 *class_1463f0180::ctor_3(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3)
{
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[12];

    *(uint32_u *)&local_30[8] = a3->f0x8_32;
    *(uint64_u *)local_30 = a3->f0x0_64;
    ((struct class_1463f03c0 *)((struct class_1463f03c0 *)this))->ctor(a2->f0x10_8, ((struct s_14001b020_1 *)(local_30)));
    this->vt = ((struct class_1463f0180_vtbl *)((void *)&g_1463f0180));
    this->f0x48_8 = 0;
    local_38 = 0;
    sub_1410d7400(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_1410d7400(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_1410d7400(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_1410d7400(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_1410d7400(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_40)));
    local_38 = 0;
    sub_1410d7400(this, &local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_40)));
    return this;
}
