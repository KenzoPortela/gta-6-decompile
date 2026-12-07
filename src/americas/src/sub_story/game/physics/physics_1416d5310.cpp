#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d5310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463feeb0 *class_1463feeb0::vf6(uint8_t a2)
{
    struct class_1463feeb0 *v1;

    v1 = (struct class_1463feeb0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463feeb0 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1463feeb0 *class_1463feeb0::ctor(struct class_1463feeb0 *a2, uint8_t a3)
{
    this->vt = ((struct class_1463feeb0_vtbl *)((void *)&g_1463feeb0));
    if (a3 != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
        this->f0x20_32 = a2->f0x20_32;
    }
    return this;
}
