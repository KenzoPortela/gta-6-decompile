#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fe960 *class_1463fe960::vf6(uint8_t a2)
{
    struct class_1463fe960 *v1;

    v1 = (struct class_1463fe960 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463fe960 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1463fe960 *class_1463fe960::ctor(struct class_1463fe960 *a2, uint8_t a3)
{
    this->vt = ((struct class_1463fe960_vtbl *)((void *)&g_1463fe960));
    this->f0x8_64 = 0;
    if (a3 != 0) {
        this->f0x8_64 = a2->f0x8_64;
    }
    return this;
}
