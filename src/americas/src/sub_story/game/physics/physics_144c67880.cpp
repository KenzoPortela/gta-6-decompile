#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c67880.h"
#include "americas/src/sub_story/game/renderer/renderer_141826200.h"
#include "americas/src/sub_story/game/control/control_141826270.h"

struct class_146705c50 *sub_144c67880(uint64_t a1, void *a2)
{
    struct class_146705c50 *v1;

    v1 = ((struct class_146705c50 *)(*(ptr_u *)a2));
    ((struct class_146705c50 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
