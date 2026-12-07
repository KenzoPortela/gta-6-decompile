#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4d790.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/network/network_143e45d70.h"
#include "americas/src/sub_story/game/network/network_1453cdaa0.h"

void sub_143e4d790(struct s_143e45d70_0 *a1, void *a2)
{
    struct s_143e4d790_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e4d790_32 *)sub_1453cdaa0(sub_143e45d70(a1, 0x46e1a048));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    *(uint64_u *)a2 = v2;
    return;
}
