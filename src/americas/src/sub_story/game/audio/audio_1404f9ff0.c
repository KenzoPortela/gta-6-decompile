#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404f9ff0.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/task/ai_1452dd910.h"
#include "americas/src/sub_story/game/task/ai_1452dda20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1404f9ff0(void)
{
    uint8_t local_4038[48];
    uint8_t local_4008[16384];

    __chkstk();
    sub_144e52aa0(local_4038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_4008, 0x4000);
    sub_1404fa040();
    sub_144e529a0(local_4038);
    return 1;
}

void sub_1404fa040(void)
{
    uint8_t local_9;

    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_144e52970(&local_9, 0);
        sub_1452dd910();
        sub_1452dda20();
        sub_1404fa0b0(*(uint32_u *)&g_149f13f40, *(uint32_u *)&g_14ab5d014);
        sub_1404fa090();
        sub_144e52950(local_9);
    }
    return;
}

void sub_1404fa090(void)
{
    uint32_t v1;

    *(uint8_t *)&g_149ce1d9c = 0;
    v1 = *(uint32_u *)&g_149ce1d98;
    if (v1 == 1) {
        if (*(uint32_u *)&g_149ce1d98 - 1 <= 2) {
            *(uint32_u *)&g_149ce1d98 = 0;
        }
        return;
    }
    if (v1 == 3) {
        sub_1443b1270(); return;
    }
    return;
}
