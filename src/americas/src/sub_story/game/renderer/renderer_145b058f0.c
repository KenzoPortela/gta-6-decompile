#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b058f0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e880.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/renderer/renderer_145a6ef50.h"

void sub_145b058f0(uint32_t a1, void *a2)
{
    struct s_145b05920_0 *v1;
    uint64_t local_10;

    v1 = (struct s_145b05920_0 *)sub_1409e4c30(a1);
    if (v1 != NULL) {
        local_10 = *(uint64_u *)a2;
        sub_145b05920(v1, &local_10);
    }
    return;
}

void sub_145b05920(struct s_145b05920_0 *a1, void *a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;
    uint64_t local_30;

    if (a1->f0x814_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x818_64 + v1);
        local_30 = *(uint64_u *)a2;
        if ((uint8_t)sub_14112e880(v3, &local_30) != 0) break;
        v2 = v2 + 1;
        v1 = v1 + 12;
        if (v2 >= a1->f0x814_32) {
            return;
        }
    }
    v4 = (void *)a1 + 2064;
    v5 = (v2 << 2) + (v2 << 3);
    sub_14139b230(a1->f0x818_64 + v5);
    sub_145a6f020(v4, v5 + a1->f0x818_64); return;
}
