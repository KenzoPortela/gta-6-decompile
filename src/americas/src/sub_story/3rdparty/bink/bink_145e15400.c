#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15400.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_141acff50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/script/script_145171d60.h"

void sub_145e15400(void)
{
    uint64_t v1, v2, v3, v4;

    if ((uint8_t)sub_145171d60(1) != 0) {
        sub_14132ad80(&g_149ce1da8, 0x72584bd1);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Bink.Quiet",   &v1);
        sub_140e12db0(&g_149ce1df0, (uint32_t)v1, -20.0f);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Bink.Normal",   &v2);
        sub_140e12db0(&g_149ce1e00, (uint32_t)v2, 0.0);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Bink.Loud",   &v3);
        sub_140e12db0(&g_149ce1e10, (uint32_t)v3, 8.0f);
    }
    sub_140004b40(&g_149ce1dd0);
    *(uint32_u *)&g_149ce1dc4 = 0;
    v4 = *(uint64_u *)&g_149ce1dc8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149ce1dc8 = 0;
    *(uint32_u *)&g_149ce1dc0 = 0;
    sub_144d9dab0(&g_149ce1dd0); return;
}
