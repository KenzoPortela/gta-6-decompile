#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cce120.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/system/system_143cea910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143cce120(struct s_143cce120_0 *a1)
{
    struct s_143cce120_32 *v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xadc134c21b0ab75d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143cce120_32 *)a1->f0x0_64;
    sub_143cea910(v1->f0x0_64, v1->f0x8_32 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}
