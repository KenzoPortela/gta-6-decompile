#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1413907e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fe820 *class_1463fe820::vf6()
{
    struct class_1463fe820 *v1;

    v1 = (struct class_1463fe820 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463fe820 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fe820 *class_1463fe820::ctor(struct class_1463fe820 *a2)
{
    this->vt = ((struct class_1463fe820_vtbl *)((void *)&g_1463fe820));
    this->f0xc_32 = 0;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    return this;
}
