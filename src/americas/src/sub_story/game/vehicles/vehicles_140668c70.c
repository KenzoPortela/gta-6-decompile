#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140668c70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"

void sub_140668c70(struct s_140668c70_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0;
    sub_140668cc0((void *)a1 + 44);
    sub_140668cc0((void *)a1 + 60); return;
}

void sub_140668cc0(struct s_140668cc0_0 *a1)
{
    a1->f0x0_64 = 0x100000001;
    a1->f0x8_64 = 0;
    return;
}
