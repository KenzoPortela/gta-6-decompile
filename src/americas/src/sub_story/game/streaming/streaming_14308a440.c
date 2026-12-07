#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a440.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

void sub_14308a440(struct s_14308a440_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x518_64;
    if (!((v1 >> 34) & 1)) {
        a1->f0x518_64 = v1 | 0x400000000;
    }
    return;
}
