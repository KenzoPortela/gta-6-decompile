#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457395a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_143318d70.h"
#include "americas/src/sub_story/game/peds/peds_143319dd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463f0480 *class_1463f0480::ctor(struct s_1410d5e10_1 *a2)
{
    struct class_1463efda0 *v1;
    struct class_1463efda0 *v2;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_40[16];
    uint8_t local_30[16];

    ((struct class_1463efe40 *)((struct class_1463efe40 *)this))->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463f0480_vtbl *)((void *)&g_1463f0480));
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), 0xd5188146, 0xc347b104, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 72)), 0xd5188146, 0xee19a961, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 88)), 0xd5188146, 0xc74b1db9, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 104)), 0xa4c912f9, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), 0xa4c912f9, 0x11ca4541, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 136)), 0xa4c912f9, 0xb94fc338, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 152)), 0xa4c912f9, 0x8059c6ef, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 168)), 0xb06021eb, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 184)), 0x3cc7fbb1, 0xdbe4bf79, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 200)), 0x85209c63, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 216)), 0x802e8e07, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 232)), 0x875b5e28, 0xc44a908a, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 248)), 0x70e5cd16, 0xc44a908a, 0xd609028b);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 264)), 0x294bde17, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 280)), 0x891b81ed, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 296)), 0x8b09c198, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 312)), 0x79f58149, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 328)), 0x555be214, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 344)), 0xc68d9b9d, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 360)), 0xa3fcc411, 0, 0);
    sub_1410d75f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 376)), 0x6907d0c, 0, 0);
    this->f0x188_32 = 0x1ffff;
    this->f0x19c_64 = 0x271000000000;
    *(uint128_u *)(((char *)((void *)this)) + 396) = 0;
    this->f0x1a4_8 = 0;
    this->f0x1a8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_32 = 0;
    this->f0x1c4_8 = this->f0x1c4_8 & 0xf0;
    this->f0x1c8_32 = 0x1ffff;
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 37, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 141, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 150, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 109, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 113, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 110, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 175, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 112, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 199, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 64, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 76, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 68, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 39, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 74, ((uint64_t)(&local_58)));
    local_50 = 0;
    sub_145739b90(this, &local_50);
    local_58 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 72, ((uint64_t)(&local_58)));
    sub_1410d7620(((struct s_1410d7620_0 *)(&local_58)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_1410d75f0(((struct s_1401807d0_0 *)(local_30)), 0x3e766b34, 0, 0xd609028b);
        ((struct class_1463efda0 *)(v1))->ctor(((struct s_1410d5e10_1 *)(&local_58)), ((struct s_14001b020_1 *)(local_30)), 140);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v1);
    v2 = (struct class_1463efda0 *)sub_144f97130(40);
    if (v2 != NULL) {
        sub_1410d75f0(((struct s_1401807d0_0 *)(local_40)), 0x5534050d, 0x1d793667, 0xd609028b);
        ((struct class_1463efda0 *)(v2))->ctor(((struct s_1410d5e10_1 *)(&local_58)), ((struct s_14001b020_1 *)(local_40)), 114);
    }
    ((struct class_1463efe40 *)(this))->sub_1410d6f50(v2);
    sub_1410d7610(((struct s_140001550_33 *)(local_58)), local_50);
    return this;
}

struct class_1463f0480 *sub_145739b90(struct class_1463f0480 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143318d70;
    return a1;
}
