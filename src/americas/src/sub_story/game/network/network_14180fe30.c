#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14180fe30.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/network/network_14180fec0.h"
#include "americas/src/sub_story/game/network/network_14180fed0.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_14180fe30(struct s_14180fe30_0 *a1, int32_t a2, int32_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    if (a2 < 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4908;
        v2 = 1;
        v3 = 383;
        v4 = 0xa7baaf2a;
    } else {
        v5 = a3 - a2;
        if (a3 >= a2) {
            v6 = sub_144e4ba80();
            sub_14180fec0(a1, (uint32_t)v6);
            a1->f0xc_32 = a2;
            a1->f0x10_32 = a3;
            a1->f0x14_32 = v5;
            a1->f0x24_8 = 0;
            sub_14180fed0(a1);
            return sub_14180fee0(a1);
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4908;
        v2 = 1;
        v3 = 384;
        v4 = 0x972b45c3;
    }
    return sub_1457d1ec0(v1, v2, v3, v4);
}
