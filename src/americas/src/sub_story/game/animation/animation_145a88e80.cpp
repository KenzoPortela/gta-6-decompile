#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a88e80.h"
#include "americas/src/sub_story/game/animation/animation_143095910.h"
#include "americas/src/sub_story/game/animation/animation_1430959a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463cb720 *sub_145a88e80(uint64_t a1, uint64_t a2)
{
    struct class_1463cb720 *v1;

    v1 = (struct class_1463cb720 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1463cb790 *)((struct class_1463cb790 *)v1))->ctor(a2);
        v1->vt = ((struct class_1463cb720_vtbl *)((void *)&g_1463cb720));
    }
    return v1;
}

struct class_1463cb790 *class_1463cb790::ctor(uint64_t a2)
{
    this->vt = ((struct class_1463cb790_vtbl *)((void *)&g_1463cb790));
    this->f0x8_64 = a2;
    return this;
}
