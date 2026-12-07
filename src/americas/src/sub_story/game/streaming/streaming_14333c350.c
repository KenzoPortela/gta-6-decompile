#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333c350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"

void sub_14333c350(uint32_t a1, uint8_t a2, void *a3, struct s_140312470_1 *a4, uint64_t a5)
{
    uint8_t local_4[4];

    *(uint32_u *)a3 = a1;
    if ((a2 & 1) != 0) {
        sub_140312470(local_4, a4, a5, 1);
    }
    return;
}
