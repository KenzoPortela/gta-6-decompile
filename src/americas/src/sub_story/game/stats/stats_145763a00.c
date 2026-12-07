#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145763a00.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/frontend/frontend_1414958d0.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

int32_t sub_145763a00(struct class_14662e7b0 *a1)
{
    if ((uint8_t)sub_1453b65a0(sub_140007d70(a1->f0x40_64), 39) == 0) {
        return 0;
    }
    return sub_1453b65a0(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64, 39), 15);
}
