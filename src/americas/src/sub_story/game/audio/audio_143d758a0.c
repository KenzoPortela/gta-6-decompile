#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d758a0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/audio/audio_144e67a10.h"

struct s_144da28d0_16 *sub_143d758a0(uint64_t a1, struct s_143d758a0_1 *a2)
{
    uint32_t v1, v2;
    uint8_t local_10[12];

    v1 = a2->f0x20_32;
    if (((uint32_t)((*(uint64_u *)&g_14957f170 + 0xfffffffeb6bf4010) >> 12) & 0x1ffffff) != v1) {
        v2 = 128;
    } else {
        v2 = (((uint32_t)*(uint64_u *)&g_14957f170 + 0xb6bf4010) >> 5) & 0x7f;
    }
    *(uint64_u *)local_10 = ((uint64_t)(v1 << 7) << 5) + 0x14940bff0;
    *(uint32_u *)&local_10[8] = v2;
    return (struct s_144da28d0_16 *)sub_144e67a10(local_10);
}
