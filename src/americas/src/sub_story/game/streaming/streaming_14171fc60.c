#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14171fc60.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"

void sub_14171fc60(uint64_t a1, struct s_14171fc70_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14171fc70(a2); return;
}

struct s_14171fc70_0 *sub_14171fc70(struct s_14171fc70_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    a1->f0x10_8 = 1;
    return a1;
}
