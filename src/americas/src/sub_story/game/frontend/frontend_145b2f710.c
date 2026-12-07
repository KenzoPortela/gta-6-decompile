#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b2f710.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16a70.h"
#include "americas/src/sub_story/game/network/network_14231a3b0.h"

void sub_145b2f710(struct s_145b2f710_0 *a1)
{
    struct s_145b2f710_32 *v1;

    v1 = *(ptr_u *)&g_14999aba8;
    a1->f0x78_64 = 0;
    sub_145b2f760(a1, (void *)a1 + 120);
    a1->f0x70_64 = (uint64_t)a1;
    sub_141b16a70(v1->f0x90_64, a1->f0x98_32, (void *)a1 + 112);
    VCALL(a1, 1)(a1); return;
}

void *sub_145b2f760(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14231d650;
    return a1;
}
