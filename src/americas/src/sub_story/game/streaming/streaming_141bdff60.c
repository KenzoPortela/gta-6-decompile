#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdff60.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/peds/peds_141bdffc0.h"

struct s_141bdff60_0 *sub_141bdff60(struct s_141bdff60_0 *a1)
{
    uint64_t v1, v2;

    v1 = 0;
    do {
        sub_140091b50((void *)a1 + v1);
        v1 = v1 + 16;
    } while (v1 != 1600);
    v2 = 1608;
    do {
        sub_140091b50((void *)a1 + v2);
        v2 = v2 + 16;
    } while (v2 != 3208);
    a1->f0xc94_32 = 0xffffffff;
    sub_141bdffc0(a1);
    return a1;
}
