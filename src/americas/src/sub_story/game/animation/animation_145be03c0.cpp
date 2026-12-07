#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be03c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/animation/animation_140962df0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c9c0.h"
#include "americas/src/sub_story/game/peds/peds_141dddda0.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1455448d0.h"

void sub_145be03c0(void)
{
    struct class_14619bac0 *v1;

    v1 = (struct class_14619bac0 *)sub_144f97130(3600);
    ((struct class_14619bac0 *)(v1))->ctor();
    *(ptr_u *)&g_147455e68 = v1;
    sub_141dddda0(v1); return;
}

struct class_14619bac0 *class_14619bac0::ctor()
{
    struct class_14619bac0 *self = this;
    void *v1;
    uint64_t v2;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor_3();
    v1 = ((char *)((void *)self)) + 1288;
    self->vt = ((struct class_14619bac0_vtbl *)((void *)&g_14619bac0));
    self->f0x480_8 = 0;
    self->f0x488_32 = 0;
    self->f0x4a8_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1168) = 0;
    self->f0x49e_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1200) = 0;
    self->f0x4be_64 = 0;
    *(v256_u *)&self->f0x4e8_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 1276) = v256(0, 0, 0, 0);
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1312)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1504)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1696)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1888)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2080)));
    self->f0x8e0_64 = (uint64_t)&g_14619bb48;
    *(uint128_u *)(((char *)((void *)self)) + 2280) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2296)));
    self->f0x9b8_64 = (uint64_t)&g_14619bb48;
    *(uint128_u *)(((char *)((void *)self)) + 2496) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2512)));
    self->f0xa90_64 = (uint64_t)&g_14619bb48;
    *(uint128_u *)(((char *)((void *)self)) + 2712) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2728)));
    self->f0xb68_64 = (uint64_t)&g_14619bb48;
    *(uint128_u *)(((char *)((void *)self)) + 2928) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2944)));
    self->f0xc40_64 = (uint64_t)&g_14619bb48;
    *(uint128_u *)(((char *)((void *)self)) + 3144) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3160)));
    self->f0xd18_64 = (uint64_t)&g_14619bb48;
    *(uint128_u *)(((char *)((void *)self)) + 3360) = 0;
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 3376)));
    *(uint64_u *)(((char *)((void *)self)) + 3568) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 3576) = 0xffffffff00000000;
    self->f0xe00_64 = 0x101010100000000;
    self->f0xe08_16 = 257;
    self->f0xe0a_8 = 0;
    self->f0xe0c_32 = 500;
    v2 = sub_140962df0();
    sub_1455448d0(((struct s_14264e810_0 *)(v1)), (uint32_t)v2);
    if (self->f0x4d8_32 <= 1023) {
        sub_145be0610(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1240)));
    }
    if (self->f0x4e8_32 <= 1023) {
        sub_145be0610(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1256)));
    }
    if (self->f0x4f8_32 <= 1023) {
        sub_145be0610(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1272)));
    }
    self->f0xe0a_8 = (uint8_t)sub_1409d3e70(0xc7fddd55, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return self;
}

void sub_145be0610(struct s_145be0610_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_144d9c140(4, 0x3000);
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        v2 = a1->f0x4_32;
        memcpy(v1, ((void *)(a1->f0x8_64)), (v2 << 2) + (v2 << 3));
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 1024;
    return;
}

struct class_146186550 *class_146186550::ctor_3()
{
    this->ctor(0xdd287ee5, &g_147455e60, *(uint64_u *)&g_149975388, 1);
    this->vt = ((struct class_146186550_vtbl *)((void *)&g_146186550));
    this->f0xd5_8 = 1;
    sub_141d0c9c0(this, 0, 2, 0xdb2ddcd6);
    sub_141d0c9c0(this, 1, 1, 0xe7b799c9);
    return this;
}
