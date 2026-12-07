#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142096dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/frontend/frontend_14138be70.h"

void sub_142096dc0(struct s_142096dc0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_14138be70_0 *v4;

    v1 = a1->f0x94_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_14138be70(v4);
            v3 = a1->f0x94_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
