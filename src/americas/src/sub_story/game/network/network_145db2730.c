#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2730.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2daa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0790.h"

void sub_145db2730(struct s_145db2730_0 *a1)
{
    *(uint128_u *)((void *)a1 + 364) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    sub_145ad0790((void *)a1 + 24);
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    return;
}
