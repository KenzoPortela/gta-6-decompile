#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1449464f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466982c0 *class_1466a23b0__vf1(void)
{
    struct class_1466982c0 *v1;

    v1 = (struct class_1466982c0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1466982c0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *class_1466a23b0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6a50));
}

struct class_1466982c0 *class_1466982c0::ctor()
{
    this->vt = ((struct class_1466982c0_vtbl *)((void *)&g_1466982c0));
    this->f0x8_32 = 0;
    return this;
}
