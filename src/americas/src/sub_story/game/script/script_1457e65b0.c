#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e65b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"

void sub_1457e65b0(uint64_t a1, struct s_1457e65c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457e65c0(a2); return;
}

struct s_1457e65c0_0 *sub_1457e65c0(struct s_1457e65c0_0 *a1)
{
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1c_64 = 0xffffffff;
    return a1;
}
