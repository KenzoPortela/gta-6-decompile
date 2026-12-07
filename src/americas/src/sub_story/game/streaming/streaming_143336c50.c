#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143336c50.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/streaming/streaming_143336c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143336c50(uint64_t a1, struct s_143336c50_1 *a2)
{
    uint64_t v1;

    a2->f0x24_32 = 0;
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_143336c90((void *)a2 + 16); return;
}
