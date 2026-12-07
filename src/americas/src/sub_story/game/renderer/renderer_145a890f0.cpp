#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a890f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14559def0.h"

struct class_14667d060 *sub_145a890f0(uint64_t a1, uint64_t a2)
{
    struct class_14667d060 *v1;

    v1 = (struct class_14667d060 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_14667d0d0 *)((struct class_14667d0d0 *)v1))->ctor(a2);
        v1->vt = ((struct class_14667d060_vtbl *)((void *)&g_14667d060));
    }
    return v1;
}

struct class_14667d0d0 *class_14667d0d0::ctor(uint64_t a2)
{
    this->vt = ((struct class_14667d0d0_vtbl *)((void *)&g_14667d0d0));
    this->f0x8_64 = a2;
    return this;
}
