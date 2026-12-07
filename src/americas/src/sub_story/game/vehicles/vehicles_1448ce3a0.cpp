#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce3a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448ce2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668eb50 *class_14668eb50::ctor()
{
    this->vt = ((struct class_14668eb50_vtbl *)((void *)&g_14668eb50));
    this->f0x8_64 = 0;
    return this;
}

struct class_146693988 *class_146693988::deleting_dtor(uint32_t a2)
{
    ((struct class_14668eb50 *)((struct class_14668eb50 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_146693988__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd6ba0));
}

void class_14668eb50::dtor()
{
    void *v1;

    this->vt = ((struct class_14668eb50_vtbl *)((void *)&g_14668eb50));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14668eb50 *class_14668eb50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
