#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144468850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_14446d830.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144468850(struct s_144468850_0 *a1)
{
    struct s_144468850_32 *v1;
    uint8_t local_18[6];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xb3b3abad40f11a62;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144468850_32 *)a1->f0x0_64;
    *(uint16_u *)&local_18[4] = v1->f0x14_16;
    *(uint32_u *)local_18 = v1->f0x10_32;
    sub_14446d830(v1->f0x0_32, v1->f0x8_32, local_18);
    return sub_144d9dab0(&g_14aad44e0);
}
