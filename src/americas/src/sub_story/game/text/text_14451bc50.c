#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1f10.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"

int32_t sub_14451bc50(uint8_t a1, struct s_14451bc50_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    struct s_14284a940_1 *v4;
    struct s_14284a940_0 *v5;
    uint8_t local_30[16];

    v1 = sub_1404b0330(a1);
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_30 = v2;
    *(uint64_u *)&local_30[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_14284a940_1 *)sub_14526e340(local_30);
        if (v1 != 0 && v4 != NULL) {
            v5 = (struct s_14284a940_0 *)sub_145506990();
            return sub_14284a940(v5, v4, a3, a4, a5);
        }
    }
    return 0;
}
