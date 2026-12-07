#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb2b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e2b0.h"
#include "americas/src/sub_story/game/audio/audio_14180e380.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"

void sub_145cb2b40(void)
{
    uint64_t v1, v3;
    struct s_14180e380_0 *v2;
    struct s_14180e2b0_0 *v4;
    uint8_t local_50[16];

    v1 = 0;
    do {
        v2 = *(ptr_u *)&g_14a924088;
        sub_1453c8340(local_50, "ScoreDSP_%d", (uint32_t)v1);
        v3 = *(uint64_u *)local_50;
        v4 = (struct s_14180e2b0_0 *)((struct class_1465f4800 *)(v2))->sub_14180e380(*(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3), 6, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 0xffffffff);
        sub_1403c9020(local_50);
        *(uint16_u *)(g_14aa341a0 + (v1 << 1)) = (uint16_t)sub_144eef150(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 24), v4);
        sub_14180e2b0(v4, (uint32_t)*(int16_u *)&g_14aa3692a, 1, 1, 1, 1);
        sub_14180e2b0(v4, (uint32_t)*(int16_u *)&g_14aa3692a, 1, 1, 2, 2);
        sub_14180e2b0(v4, (uint32_t)*(int16_u *)&g_14aa3692a, 1, 1, 4, 1);
        sub_14180e2b0(v4, (uint32_t)*(int16_u *)&g_14aa3692a, 1, 1, 8, 2);
        sub_14180e2b0(v4, (uint32_t)*(int16_u *)&g_14aa3692a, 1, 1, 16, 1);
        sub_14180e2b0(v4, (uint32_t)*(int16_u *)&g_14aa3692a, 1, 1, 32, 2);
        sub_14180e440(&g_14aa368b0, v4, (uint32_t)(v1 + 115));
        v1 = v1 + 1;
    } while (v1 != 4);
    return;
}
