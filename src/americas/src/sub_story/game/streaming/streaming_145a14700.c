#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14700.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14740.h"

void sub_145a14700(struct s_145a14700_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t local_18;

    a1->f0x26_16 = 1;
    a1->f0x24_8 = 0;
    a1->f0x25_8 = a4;
    a1->f0x20_32 = 0;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    local_18 = *(uint128_t *)a3;
    sub_145a14740(a1, &local_18);
    return;
}
