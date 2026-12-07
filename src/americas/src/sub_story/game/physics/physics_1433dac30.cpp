#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433dac30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1433daaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463fed20 *class_1463fed20::vf6()
{
    struct class_1463fed20 *v1;

    v1 = (struct class_1463fed20 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463fed20 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463fed20__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1fcf0));
}

struct class_1463fed20 *class_1463fed20::ctor(struct class_1463fed20 *a2)
{
    this->vt = ((struct class_1463fed20_vtbl *)((void *)&g_1463fed20));
    this->f0xc_32 = 0;
    this->f0x8_32 = a2->f0x8_32;
    this->f0xc_32 = a2->f0xc_32;
    return this;
}
