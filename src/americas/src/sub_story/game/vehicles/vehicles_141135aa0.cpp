#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043adf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fe780 *class_1463fe780::vf6()
{
    struct class_1463fe780 *v1;

    v1 = (struct class_1463fe780 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463fe780 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463fe780 *class_1463fe780::ctor(struct class_1463fe780 *a2)
{
    void *v1;

    this->vt = ((struct class_1463fe780_vtbl *)((void *)&g_1463fe780));
    this->f0x8_64 = 0;
    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        this->f0x8_64 = VCALL(v1, 4)(v1);
    }
    return this;
}
