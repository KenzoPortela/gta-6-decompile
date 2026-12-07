#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140953570.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/physics/physics_140835480.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_140f1c7d0.h"
#include "americas/src/sub_story/game/audio/audio_141158940.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/system/system_14555d6d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140953570(void)
{
    sub_140953580();
    return 1;
}

void sub_140953580(void)
{
    uint8_t local_1048[4104];
    uint8_t local_40[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(local_40, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1048, 4096);
            sub_140953600();
            sub_144e529a0(local_40);
        }
    }
    return;
}

void sub_140953600(void)
{
    uint32_t v1, v4;
    struct s_140944800_0 *v2;
    uint64_t v3, v6;
    struct s_140835480_0 *v5;
    uint8_t local_11;

    sub_144e52970(&local_11, 0);
    v1 = *(uint32_u *)&g_14a996634;
    if (v1 != 0) {
        v2 = (struct s_140944800_0 *)&g_14a996640;
        v3 = (uint64_t)v1 * 720;
        do {
            sub_140944800(v2);
            sub_140f1c960(v2);
            v2 = (void *)v2 + 720;
            v3 = v3 - 720;
        } while (v3 != 0);
    }
    v4 = *(uint32_u *)&g_14a996634;
    if (v4 != 0) {
        v5 = (struct s_140835480_0 *)&g_14a996640;
        v6 = (uint64_t)v4 * 720;
        do {
            sub_140835480(v5);
            v5 = (void *)v5 + 720;
            v6 = v6 - 720;
        } while (v6 != 0);
    }
    *(uint32_u *)&g_14a996634 = 0;
    *(uint32_u *)&g_14a996630 = 32;
    sub_14555d6d0();
    sub_141158940();
    sub_1443e0800();
    sub_144e52950(local_11);
    return;
}
