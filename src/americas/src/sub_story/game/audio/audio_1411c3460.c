#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c3460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t sub_1411c3460(struct s_141188690_0 *a1, struct s_145224ba0_1 *a2, uint32_t a3, uint8_t a4)
{
    bool v1;
    uint8_t local_68[72];

    sub_145224aa0(local_68, a2);
    v1 = (*(uint32_u *)(g_1462e3db8 + ((uint64_t)(uint32_t)sub_141188690(a1, local_68, a3, 0, a4) << 2)) & 0xfffffffd) == 0;
    return v1;
}
