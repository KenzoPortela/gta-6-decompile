#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145de6600.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_1459df040.h"

struct s_145de6600_0 *sub_145de6600(struct s_145de6600_0 *a1)
{
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)a1))->ctor_2();
    sub_144fdb460(((struct s_1400028d0_0 *)(a1)));
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_16 = 1;
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)a1 + 320)))->ctor_2();
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)a1 + 608)))->ctor_2();
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)a1 + 896)))->ctor_2();
    a1->f0x4a8_64 = 0;
    sub_1459e03c0(a1);
    return a1;
}
