#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6f6e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_14190e890.h"
#include "americas/src/sub_story/game/audio/audio_1424a66b0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b6f6e0(struct s_1424a66b0_0 *a1)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_1492db2c0 = 0;
    *(uint64_u *)&g_1492db330 = 0;
    *(uint32_u *)&g_1492db2fc = 0;
    *(uint64_u *)&g_1492db300 = 0;
    *(uint64_u *)&g_1492db318 = 0;
    *(uint32_u *)&g_1492db30c = 0;
    v1 = *(uint64_u *)&g_1492db310;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1492db310 = 0;
    *(uint32_u *)&g_1492db308 = 0;
    *(uint32_u *)&g_1492db324 = 0;
    v2 = *(uint64_u *)&g_1492db328;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492db328 = 0;
    *(uint32_u *)&g_1492db320 = 0;
    sub_1424a66b0(a1); return;
}
