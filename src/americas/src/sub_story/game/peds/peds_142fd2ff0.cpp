#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd2ff0.h"
#include "americas/src/sub_story/game/peds/peds_1416569e0.h"
#include "americas/src/sub_story/game/peds/peds_141656a20.h"
#include "americas/src/sub_story/game/frontend/frontend_1416db440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463b0ab0 *class_1463b0950::vf5()
{
    struct class_1463b0ab0 *v1;

    v1 = (struct class_1463b0ab0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_1463b0ab0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463b0ab0 *class_1463b0ab0::ctor(struct class_1463b0950 *a2)
{
    this->f0x8_8 = a2->f0x9_8;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1463b0ab0_vtbl *)((void *)&g_1463b0ab0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->vf4();
    this->f0x18_64 = (uint64_t)a2;
    return this;
}
