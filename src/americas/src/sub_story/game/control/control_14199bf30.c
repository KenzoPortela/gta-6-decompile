#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199bf30.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e880.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"

void sub_14199bf30(uint32_t a1, void *a2)
{
    struct s_14199bf60_0 *v1;
    uint64_t local_10;

    v1 = (struct s_14199bf60_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        local_10 = *(uint64_u *)a2;
        sub_14199bf60(v1, &local_10);
    }
    return;
}

void sub_14199bf60(struct s_14199bf60_0 *a1, void *a2)
{
    uint64_t v1, v2, v4, v7;
    void *v3, *v5;
    uint32_t v6;
    uint64_t local_30;

    if (a1->f0x864_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x868_64 + v1);
        local_30 = *(uint64_u *)a2;
        if ((uint8_t)sub_14112e880(v3, &local_30) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x864_32) {
            return;
        }
        v1 = v1 + 12;
    }
    v4 = v2 * 12;
    sub_14139b230(v4 + a1->f0x868_64);
    v5 = (void *)a1->f0x868_64;
    v6 = a1->f0x864_32 - 1;
    if (v6 != (uint32_t)v2) {
        sub_141a0c9a0(v5 + v4, v5 + (uint64_t)v6 * 12);
        v7 = a1->f0x864_32 - 1;
        v2 = v7;
        v5 = (void *)a1->f0x868_64;
    } else {
        v7 = v6;
    }
    a1->f0x864_32 = v2;
    sub_14139b230(v5 + v7 * 12); return;
}
