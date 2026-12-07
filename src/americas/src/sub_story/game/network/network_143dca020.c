#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dca020.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/stats/stats_143dad9a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_14583e800.h"

uint64_t sub_143dca020(void *a1)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = strlen(a1);
    if (v1 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v3 = 1;
        v4 = 462;
        v5 = 0x271cefe3;
    } else {
        local_18 = 0;
        local_1c = 0;
        if ((uint32_t)sub_1412da520(a1, "%I64u%n", &local_18, &local_1c)   == 1 && v1 == (uint64_t)(int32_t)local_1c) {
            return local_18;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b08, 4, __noarg, 467, 0xe721cf01, 8, a1);
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v3 = 1;
        v4 = 467;
        v5 = 0x21370e04;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

int8_t sub_143dca0e0(struct s_14583e800_0 *a1, void *a2)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;

    sub_144f1fb10(a1);
    if (a2 != NULL) {
        v1 = sub_143dca020(a2);
        if (v1 != 0) {
            sub_14583e800(a1, v1);
            return 1;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v3 = 1;
        v4 = 497;
        v5 = 0xfe44e311;
    } else {
        v2 = (struct s_1457d1ec0_0 *)&g_146cb4b08;
        v3 = 1;
        v4 = 486;
        v5 = 0x1863f7e3;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}
