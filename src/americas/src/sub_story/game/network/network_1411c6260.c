#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411c6260.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

void sub_1411c6260(uint64_t a1, struct s_1411c6270_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1411c6270(a2); return;
}

struct s_1411c6270_0 *sub_1411c6270(struct s_1411c6270_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    a1->f0x20_32 = 0;
    return a1;
}
