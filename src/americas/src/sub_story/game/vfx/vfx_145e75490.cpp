#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75490.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"

uint64_t sub_145e75490(struct s_145e75490_0 *a1)
{
    uint64_t v1;
    uint8_t local_20[16];

    a1->f0x20_8 = a1->f0x20_8 | 2;
    ((struct class_14670d520 *)((struct class_14670d520 *)local_20))->ctor_2();
    v1 = *(uint64_u *)&local_20[8];
    a1->f0x30_64 = v1;
    return v1;
}
