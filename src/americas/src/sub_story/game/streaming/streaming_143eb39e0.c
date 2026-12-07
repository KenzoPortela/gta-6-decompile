#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb39e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_143eb39e0(uint32_t a1, uint64_t a2, struct s_143eb39e0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v2, v4, v6;
    struct s_142772770_1 *v3;
    uint32_t v5;
    uint8_t local_38[16];
    uint8_t local_28[8];
    uint8_t local_20[8];

    if ((uint16_t)a1 != 0xffff) {
        v1 = a3->f0x0_64;
        v2 = a3->f0x8_64;
        *(uint64_u *)local_38 = v1;
        *(uint64_u *)&local_38[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_142772770_1 *)sub_14526e340(local_38);
            if (v3 != NULL) {
                v4 = a5;
                v5 = a6;
                *(uint32_u *)local_38 = a2;
                *(uint32_u *)&local_38[4] = (uint32_t)(a2 >> 32);
                *(uint32_u *)local_20 = a4;
                *(uint32_u *)&local_20[4] = (uint32_t)(a4 >> 32);
                *(uint32_u *)local_28 = v4;
                *(uint32_u *)&local_28[4] = (uint32_t)(v4 >> 32);
                v6 = sub_142772770(a1, v3, local_38, local_20, local_28, v5);
                return v6;
            }
        }
    }
    return 0;
}
