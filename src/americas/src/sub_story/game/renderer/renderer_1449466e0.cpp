#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449466e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1449465e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466982a0 *class_1466a2390::vf1()
{
    struct class_1466982a0 *v1;

    v1 = (struct class_1466982a0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1466982a0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1466a2390__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db69b8));
}

struct class_1466982a0 *class_1466982a0::ctor(struct class_1466a2390 *a2)
{
    this->vt = ((struct class_1466982a0_vtbl *)((void *)&g_1466982a0));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_32 = a2->f0x30_32;
    return this;
}
