#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143061a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"

int8_t sub_143061a90(struct s_143061a90_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1->f0x30_8 != 3) {
        return 0;
    }
    local_24 = 0;
    local_20 = 1;
    if ((uint8_t)sub_141238070(a1, &local_24, &local_20)   != 0 && local_20 == 1) {
        v1 = sub_14161fd90();
        if (v1 == 0) {
            v2 = local_24;
        } else {
            v3 = local_24;
            v1 = sub_14161fd80(v1, v3, 1);
            if ((uint8_t)v1 != 0) {
                v2 = v3;
            } else {
                ((void (*)(FD_ANYARGS))sub_1428453e0)(a1, &local_24,   &v1);
                v2 = local_24;
            }
        }
        if (v2 != 0) {
            *(uint32_u *)a2 = v2;
            return 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_14332b840)(&local_1c, a1,   &v1);
    v4 = local_1c;
    if (v4 != 0) {
        v2 = v4;
        *(uint32_u *)a2 = v2;
        return 1;
    }
    return 0;
}
