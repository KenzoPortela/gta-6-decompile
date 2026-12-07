#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_143eb3150(struct s_143eb3150_0 *a1)
{
    uint64_t v1, v2;
    struct s_14053c150_0 *v3;
    struct s_143eb3150_32 *v4;
    uint8_t v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14053c150_0 *)sub_14526e340(local_10);
    }
    v4 = (struct s_143eb3150_32 *)sub_14053c150(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x10_8 & 0x10) >> 4;
    }
    return v5;
}
