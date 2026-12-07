#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140806450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465ca700 *class_1465ca7f0::vf3()
{
    struct class_1465ca700 *v1;

    v1 = (struct class_1465ca700 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465ca700 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ca700 *class_1465ca700::ctor(struct class_1465ca7f0 *a2)
{
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_8 = 0;
    this->vt = ((struct class_1465ca700_vtbl *)((void *)&g_1465ca700));
    this->f0x18_32 = 0;
    return this;
}
