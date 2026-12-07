#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3b440.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/streaming/streaming_145412b20.h"

void sub_145c3b440(void)
{
    sub_145c3b4a0();
    sub_141e28e90();
    *(uint64_u *)&g_149d27448 = sub_144e7e0f0(sub_144ddb100(0), 0x8a629ed6, 230);
    *(uint64_u *)&g_149d27450 = sub_144e7e0f0(sub_144ddb100(0), 0x940ef190, 230);
    return;
}

void sub_145c3b4a0(void)
{
    struct s_145c3b4a0_32 *v1;
    uint64_t v2, v4;
    struct s_145c3b4a0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3386e848, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 72), 72);
    v3 = (struct s_145c3b4a0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 704);
    }
    v4 = local_18;
    *(ptr_u *)&g_149d27440 = v3;
    sub_144fd9d80(v4);
    return;
}
