#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142043a50.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_142043a50(struct s_142043a50_0 *a1, struct s_142043a50_1 *a2)
{
    a1->f0x18d_64 = a2->f0xd_64;
    *(uint128_t *)((void *)a1 + 384) = *(uint128_t *)a2;
    sub_1453c60b0((void *)a1 + 408, (void *)a2 + 24);
    a1->f0x1b0_64 = a2->f0x30_64;
    a1->f0x1c0_64 = a2->f0x40_64;
    return;
}
