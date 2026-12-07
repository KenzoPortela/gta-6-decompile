#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145919050.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/network/network_1417cba00.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t sub_145919050(struct class_1466736f0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1459190a0((uint8_t)a1->f0x130_16, a1->f0x320_64) != 0), 0)) {
        if ((uint8_t)sub_1417cba00(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1459190a0(uint8_t a1, struct s_14546afb0_0 *a2)
{
    struct s_1451dc740_0 *v1;

    if (__builtin_expect(!!((a1 & 2) != 0), 0)) {
        v1 = (struct s_1451dc740_0 *)sub_14546afb0(a2);
        if (v1 != NULL) {
            return sub_1451dc740(v1, 1);
        }
    }
    return 0;
}
