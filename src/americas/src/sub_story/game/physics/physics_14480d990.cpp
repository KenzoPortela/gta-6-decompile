#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14480d990.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/system/system_143312b60.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667f230 *class_14667f230::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

int32_t class_14667f230::vf7()
{
    uint32_t local_14;

    local_14 = (uint32_t)sub_144809100(((struct class_14667f2a0 *)(this)));
    sub_144809190(&local_14, ((struct s_1453de3f0_1 *)(((char *)((void *)this)) + 32)), 4);
    return local_14;
}

struct class_14667f230 *class_14667f230::vf11()
{
    struct class_14667f230 *v1;

    v1 = (struct class_14667f230 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14667f230 *)(v1))->ctor_2(this);
    }
    return v1;
}

uint64_t class_14667f230__vf12(void)
{
    return (uint64_t)&g_149e4f778;
}

struct class_14667f230 *class_14667f230::ctor_2(struct class_14667f230 *a2)
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_2(((struct class_14667f1c0 *)(a2)));
    this->vt = ((struct class_14667f230_vtbl *)((void *)&g_14667f230));
    this->f0x20_32 = a2->f0x20_32;
    return this;
}

void class_14667f230::dtor()
{
    this->vt = ((struct class_14667f230_vtbl *)((void *)&g_14667f230));
    sub_143312b60(this);
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_3(); return;
}
