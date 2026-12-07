#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7caa0.h"
#include "americas/src/sub_story/game/text/text_144c7cb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c7caa0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146702940 *)((struct class_146702940 *)sub_144f97130(168)))->ctor(a1)));
}

struct class_146702940 *sub_144c7cad0(uint64_t a1, void *a2)
{
    struct class_146702940 *v1;

    v1 = ((struct class_146702940 *)(*(ptr_u *)a2));
    ((struct class_146702940 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146702940 *class_146702940::ctor(uint64_t a2)
{
    ((struct class_1467027b0 *)((struct class_1467027b0 *)this))->ctor(a2);
    this->vt = ((struct class_146702940_vtbl *)((void *)&g_146702940));
    this->f0xa0_8 = 0;
    return this;
}
