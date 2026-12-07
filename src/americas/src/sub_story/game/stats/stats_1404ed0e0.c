#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/stats/stats_145967af0.h"

uint64_t sub_1404ed0e0(struct class_146343980 *a1)
{
    uint64_t v1, v4;
    bool v2;
    uint8_t v3, v5;

    v1 = sub_144f3a1d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if ((uint8_t)sub_145967af0(a1) != 0) {
        a1->f0xa0_32 = 0;
    } else if ((uint8_t)sub_1404e94b0(a1, __noarg, __noarg, __noarg) != 0) {
        a1->f0xa0_32 = 0;
    } else if (a1->f0x28_8 == 0) {
        a1->f0xa0_32 = 0;
    }
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v3 = (*(uint8_t *)(v1 + 73) & 0x40) >> 6;
    }
    v4 = sub_1404e94b0(a1, __noarg, __noarg, __noarg);
    if (v3 == 0 && (uint8_t)v4 != 0 && (a1->f0x28_8 != 0 || (!v2 && *(uint8_t *)(v1 + 6292) != 0) || a1->f0x2f_8 == 1)) {
        v5 = 1;
        if ((uint8_t)sub_1450aa5d0(*(uint32_u *)(a1->f0x8_64 + 156), 1) == 0) {
            a1->f0x76_8 = v5;
            return ((uint64_t (*)(FD_ANYARGS))sub_142c7c1c0)(a1, v5);
        }
    }
    v5 = 0;
    a1->f0x76_8 = v5;
    return ((uint64_t (*)(FD_ANYARGS))sub_142c7c1c0)(a1, v5);
}
