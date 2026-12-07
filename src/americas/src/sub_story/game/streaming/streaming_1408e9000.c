#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408e9000.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/task/ai_1404c2ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc790.h"
#include "americas/src/sub_story/game/frontend/frontend_1452295a0.h"

uint64_t sub_1408e9000(struct s_1408e9000_0 *a1, void *a2)
{
    if ((uint8_t)sub_1452295a0(a1) == 0) {
        if ((uint8_t)sub_1450bc790(a1->f0x22_8) == 0) {
            if ((uint8_t)sub_1408e9060(*(uint64_u *)(sub_1404c2ef0() + 64)) == 0) {
                return VCALL(a1, 5)(a1, a2);
            }
        }
    }
    return 0;
}

int32_t sub_1408e9060(void *a1)
{
    if (a1 != NULL) {
        return sub_1422febe0(a1);
    }
    return 0;
}
