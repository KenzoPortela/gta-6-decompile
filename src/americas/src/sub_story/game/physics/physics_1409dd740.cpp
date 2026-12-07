#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409dd740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fe8c0 *class_1463fe8c0::vf6()
{
    struct class_1463fe8c0 *v1;

    v1 = (struct class_1463fe8c0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463fe8c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fe8c0 *class_1463fe8c0::ctor(struct class_1463fe8c0 *a2)
{
    this->vt = ((struct class_1463fe8c0_vtbl *)((void *)&g_1463fe8c0));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    return this;
}
