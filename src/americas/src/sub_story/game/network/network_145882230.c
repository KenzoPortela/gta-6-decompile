#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145882230.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/network/network_145882270.h"

struct s_145882230_0 *sub_145882230(struct s_145882230_0 *a1)
{
    sub_145882270(a1);
    sub_145882270((void *)a1 + 8);
    *(v256_u *)((void *)a1 + 16) = *(v256_t *)&g_1461696e0;
    a1->f0x30_64 = 0x40a0000040a00000;
    return a1;
}
