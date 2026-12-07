#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cd8bc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143cdc750.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cd8bc0(struct s_143cd8bc0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x9a7ee6a1d6661ad0;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143cdc750(*(uint32_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
