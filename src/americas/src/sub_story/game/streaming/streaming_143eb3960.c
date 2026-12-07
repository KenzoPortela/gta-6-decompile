#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb3960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_143eb3960(uint32_t a1, uint64_t a2, struct s_143eb3960_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4;
    struct s_142772770_1 *v3;
    uint8_t local_28[16];

    if ((uint16_t)a1 != 0xffff) {
        v1 = a3->f0x0_64;
        v2 = a3->f0x8_64;
        *(uint64_u *)local_28 = v1;
        *(uint64_u *)&local_28[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_142772770_1 *)sub_14526e340(local_28);
            if (v3 != NULL) {
                *(uint32_u *)local_28 = a2;
                *(uint32_u *)&local_28[4] = (uint32_t)(a2 >> 32);
                v4 = sub_142772770(a1, v3, local_28, 0, 0, a4);
                return v4;
            }
        }
    }
    return 0;
}
