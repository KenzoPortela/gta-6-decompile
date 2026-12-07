#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ead300.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/audio/audio_144ead370.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_144ead300(uint8_t a1, uint32_t a2)
{
    struct s_144ead300_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_144ead300_32 *)sub_144ead370(a1);
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146842fa8;
        v3 = 1;
        v4 = 1119;
        v5 = 0x86434eaf;
    } else {
        v6 = v1->f0x18_64;
        if (v6 != 0) {
            return ((fn_t)v6)(a2);
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146842fa8;
        v3 = 1;
        v4 = 1120;
        v5 = 0xfbaa851d;
    }
    return (sub_1457d1ec0(v2, v3, v4, v5) & 0xffffffffffffff00) | 1;
}
