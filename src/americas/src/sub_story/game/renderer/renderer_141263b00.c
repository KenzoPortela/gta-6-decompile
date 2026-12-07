#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b00.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"

void sub_141263b00(struct s_141263b00_0 *a1, void *a2, void *a3)
{
    a1->f0x90_32 = 1;
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)a3;
    return;
}
