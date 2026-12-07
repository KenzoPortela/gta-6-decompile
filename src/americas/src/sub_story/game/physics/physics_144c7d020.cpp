#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c7d020.h"
#include "americas/src/sub_story/game/physics/physics_144c7caa0.h"
#include "americas/src/sub_story/game/text/text_144c7cb30.h"

struct class_1467027b0 *sub_144c7d020(uint64_t a1, void *a2)
{
    struct class_1467027b0 *v1;

    v1 = ((struct class_1467027b0 *)(*(ptr_u *)a2));
    ((struct class_1467027b0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}
