#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034fbb0.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"

int8_t class_146648f10__vf4(void)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_18[12];

    v1 = sub_1450ea1c0();
    if (v1 != sub_145073c10()) {
        v2 = 0;
    } else {
        sub_14034fbf0(local_18);
        v2 = *(uint32_u *)&local_18[8] == 1;
    }
    return v2;
}
