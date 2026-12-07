#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae3a00.h"
#include "americas/src/sub_story/game/weapons/weapons_141508c10.h"

void sub_141ae3a00(struct s_141ae3a00_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 24) = 0xffffffff00000000;
    a1->f0x20_64 = 0x1ffffffff;
    return;
}
