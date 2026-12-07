#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a3e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/animation/animation_140a64490.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/script/script_1416a9fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145879cc0.h"

struct class_1463da240 *class_14671a0c0::vf2()
{
    struct class_1463da240 *v1;

    v1 = (struct class_1463da240 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463da240 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463da240 *class_1463da240::ctor(struct class_14671a0c0 *a2)
{
    ((struct class_1463da8e0 *)((struct class_1463da8e0 *)this))->ctor(a2);
    this->vt = ((struct class_1463da240_vtbl *)((void *)&g_1463da240));
    return this;
}

struct class_1463da8e0 *class_1463da8e0::ctor(struct class_14671a0c0 *a2)
{
    struct class_1463da8e0 *self = this;
    uint128_t v1;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)self))->ctor(((struct s_140f31930_1 *)(a2)));
    self->vt = ((struct class_1463da8e0_vtbl *)((void *)&g_1463da8e0));
    self->f0x18_64 = (uint64_t)a2;
    *(uint128_u *)&self->f0x20_64 = 0;
    self->f0x2d_64 = 0;
    self->f0x20_64 = sub_14587a490(((void *)(a2->f0x18_64)));
    v1 = *(uint64_u *)(self->f0x18_64 + 8);
    self->f0x28_64 = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    return self;
}

uint64_t sub_14587a490(void *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_14587a4c0(a1) != 0 ? (uint64_t)a1 + 8 : 0;
    }
    return v1;
}

int8_t sub_14587a4c0(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 1)(a1);
    return v1 == *(uint64_u *)&g_146ddf4f0;
}
