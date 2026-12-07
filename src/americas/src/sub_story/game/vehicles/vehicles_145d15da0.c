#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d15da0.h"
#include "americas/src/sub_story/game/task/ai_14045e7d0.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"
#include "americas/src/sub_story/game/peds/peds_141cfc8a0.h"
#include "americas/src/sub_story/game/network/network_141d26950.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

uint64_t sub_145d15da0(void)
{
    struct s_145d15da0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_145d15da0_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_16 = 0;
        sub_141d26950();
        sub_141cd3390(v1);
    }
    *(ptr_u *)&g_147ec8890 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "watersystemheightmap",   &v2);
    sub_141d26950();
    v3 = sub_141cfc8a0(v1, (uint32_t)v2);
    *(uint16_u *)&g_147ec8898 = 0;
    return v3;
}
