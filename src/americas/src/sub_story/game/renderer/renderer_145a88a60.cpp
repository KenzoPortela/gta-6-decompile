#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814130.h"

struct class_1461cd380 *sub_145a88a60(uint64_t a1, uint64_t a2)
{
    struct class_1461cd380 *v1;

    v1 = (struct class_1461cd380 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1461cd3f0 *)((struct class_1461cd3f0 *)v1))->ctor(a2);
        v1->vt = ((struct class_1461cd380_vtbl *)((void *)&g_1461cd380));
    }
    return v1;
}

struct class_1461cd3f0 *class_1461cd3f0::ctor(uint64_t a2)
{
    this->vt = ((struct class_1461cd3f0_vtbl *)((void *)&g_1461cd3f0));
    this->f0x8_64 = a2;
    return this;
}
