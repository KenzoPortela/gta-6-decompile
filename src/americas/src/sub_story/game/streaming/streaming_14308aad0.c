#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308aad0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

uint64_t sub_14308aad0(struct s_14308aad0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x518_64;
    if (!((v1 >> 35) & 1)) {
        v1 = v1 | 0x800000000;
        a1->f0x518_64 = v1;
    }
    return v1;
}
