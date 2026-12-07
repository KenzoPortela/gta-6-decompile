#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2400.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/animation/animation_1431780b0.h"
#include "americas/src/sub_story/game/animation/animation_143178240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668daf0 *sub_1448d2400(void)
{
    struct class_14668daf0 *v1;

    v1 = (struct class_14668daf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14668daf0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448d2430(uint64_t a1, struct class_14668daf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668daf0 *)(a2))->ctor(); return;
}

struct class_14668daf0 *class_14668daf0::ctor()
{
    struct class_14668daf0 *self = this;
    self->vt = ((struct class_14668daf0_vtbl *)((void *)&g_14668daf0));
    ((struct class_1463cf060 *)((struct class_1463cf060 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_1466931a0;
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_32 = 0xbf800000;
    return self;
}

struct class_14668daf0 *class_14668daf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14668daf0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d87680));
}

void class_14668daf0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14668daf0_vtbl *)((void *)&g_14668daf0));
    v1 = this->f0x10_64;
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24); return;
}
