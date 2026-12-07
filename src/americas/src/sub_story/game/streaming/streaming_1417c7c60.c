#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7c60.h"

void sub_1417c7c60(uint64_t a1, struct s_1417c7c70_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417c7c70(a2); return;
}

struct s_1417c7c70_0 *sub_1417c7c70(struct s_1417c7c70_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0;
    a1->f0x10_64 = (uint64_t)&g_1463a85d0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    return a1;
}
