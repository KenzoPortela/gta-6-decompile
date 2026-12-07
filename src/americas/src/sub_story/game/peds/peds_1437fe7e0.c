#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"

void sub_1437fe7e0(struct s_1437fe7e0_0 *a1)
{
    uint8_t local_20[8];

    if (a1->f0x94_32 != 0) {
        sub_140644b10(local_20, 2);
        sub_14131d9d0((void *)a1 + 148);
        a1->f0x98_64 = 0;
        sub_140644920(local_20);
    }
    return;
}
