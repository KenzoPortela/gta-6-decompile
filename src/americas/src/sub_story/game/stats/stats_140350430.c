#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140350430.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

void sub_140350430(struct s_144e62380_0 *a1, struct s_140350430_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140350470_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140350470_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_140350470(v1, local_9); return;
        }
    }
    return;
}

int32_t sub_140350470(struct s_140350470_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = v1 | 0x10;
    } else {
        v2 = v1 & 0xffffffef;
    }
    a1->f0xac_32 = v2;
    return v2;
}
