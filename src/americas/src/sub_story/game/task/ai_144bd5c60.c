#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bd5c60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144be39b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bd5c60(struct s_144bd5c60_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xbb7a09ac66ee0b5d;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144be39b0(*(uint32_u *)a1->f0x0_64 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
