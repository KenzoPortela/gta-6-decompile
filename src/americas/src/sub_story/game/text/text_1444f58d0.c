#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f58d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_1444f58d0(struct s_1444f58d0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144fa4cb0_1 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144fa4cb0_1 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            sub_142ffa470(local_18, v3);
            return *(uint64_u *)local_18;
        }
    }
    return 0;
}
