#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455373f0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/animation/animation_1418e92a0.h"

void sub_1455373f0(struct s_1455373f0_0 *a1)
{
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0x6ff000006ff, 0x6ff000006ff, 0x6ff000006ff, 0x6ff000006ff);
    *(uint64_u *)((void *)a1 + 80) = 0x6ff000006ff;
    *(uint64_u *)((void *)a1 + 88) = 0x6ff000006ff;
    a1->f0xf8_32 = 0;
    *(uint128_t *)((void *)a1 + 0x26900) = 0;
    return;
}
