#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408904c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fe9b0 *class_1463fe9b0::vf6(uint8_t a2)
{
    struct class_1463fe9b0 *v1;

    v1 = (struct class_1463fe9b0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463fe9b0 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1463fe9b0 *class_1463fe9b0::ctor(struct class_1463fe9b0 *a2, uint8_t a3)
{
    this->vt = ((struct class_1463fe9b0_vtbl *)((void *)&g_1463fe9b0));
    this->f0x8_64 = 0;
    if (a3 != 0) {
        this->f0x8_64 = a2->f0x8_64;
    }
    return this;
}
