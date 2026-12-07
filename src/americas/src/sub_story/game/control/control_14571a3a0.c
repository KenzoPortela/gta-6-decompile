#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14571a3a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_14571a3a0(struct s_14571a3a0_0 *a1, struct s_14571a3a0_1 *a2, float a3)
{
    a1->f0xad_64 = a2->f0xd_64;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 184, (void *)a2 + 24);
    a1->f0xd0_64 = a2->f0x30_64;
    a1->f0x148_32 = as_u32(a3);
    return;
}
