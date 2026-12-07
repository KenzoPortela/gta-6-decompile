#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cce170.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143cea8f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cce170(struct s_143cce170_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x43f6c662ac4b7271;
    }
    sub_140004b40(&g_14aad44e0);
    sub_143cea8f0(*(uint32_u *)a1->f0x0_64);
    return sub_144d9dab0(&g_14aad44e0);
}
