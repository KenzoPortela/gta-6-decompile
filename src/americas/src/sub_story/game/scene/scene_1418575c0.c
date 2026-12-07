#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418575c0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"

struct s_1418575c0_0 *sub_1418575c0(struct s_1418575c0_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_1418575f0((void *)a1 + 16);
    a1->f0x1a0_16 = 512;
    return a1;
}

void *sub_1418575f0(void *a1)
{
    *(uint64_u *)a1 = 0;
    sub_1406d5590(a1 + 16);
    return a1;
}
