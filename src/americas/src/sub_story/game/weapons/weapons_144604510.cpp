#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144604510.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_1442272e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145798550.h"
#include "americas/src/sub_story/game/frontend/frontend_14585dfb0.h"

struct class_146645ad0 *sub_144604510(void)
{
    struct class_146645ad0 *v1;

    v1 = (struct class_146645ad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146645ad0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144604540(uint64_t a1, struct class_146645ad0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645ad0 *)(a2))->ctor(); return;
}

struct class_146645ad0 *class_146645ad0::ctor()
{
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->ctor();
    this->vt = ((struct class_146645ad0_vtbl *)((void *)&g_146645ad0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    return this;
}

struct class_146645ad0 *class_146645ad0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_146645ad0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d57498));
}

void class_146645ad0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_146645ad0_vtbl *)((void *)&g_146645ad0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->dtor(); return;
}
