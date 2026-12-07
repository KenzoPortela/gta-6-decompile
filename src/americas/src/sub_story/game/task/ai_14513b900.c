#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14513b940.h"
#include "americas/src/sub_story/game/audio/audio_14513bd30.h"

int32_t sub_14513b900(struct s_14513b900_0 *a1)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a1->f0x10_32;
    local_18 = *(uint128_t *)a1;
    if ((uint8_t)sub_14513b940(&local_18, v1) == 0) {
        return 0;
    }
    return sub_14513bd30(*(uint64_u *)&g_14a9e88c0, a1);
}
