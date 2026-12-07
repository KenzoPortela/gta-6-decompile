#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e6e0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/network/network_140091c80.h"
#include "americas/src/sub_story/game/network/network_140091ce0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/streaming/streaming_141b132b0.h"
#include "americas/src/sub_story/game/text/text_141b13310.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13380.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13400.h"
#include "americas/src/sub_story/game/streaming/streaming_141b134b0.h"

int8_t sub_14583e6e0(uint32_t a1, struct s_14583e6e0_1 *a2)
{
    uint64_t v1;

    sub_140091c80(a2);
    if (a1 > 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 3541, 0xe9c0d73e, 2, a1);
    } else {
        if ((uint8_t)sub_141b13400(a1) != 0) {
            sub_14583e7a0(a2);
            if ((uint8_t)sub_141b13380(a1, (void *)a2 + 144) != 0) {
                if ((uint8_t)sub_141b134b0(a1, (void *)a2 + 164) != 0) {
                    a2->f0xa0_32 = a1;
                    a2->f0xb9_8 = a2->f0xb9_8 | 1;
                    v1 = sub_141b13310(a1);
                    a2->f0xb9_8 = (a2->f0xb9_8 & 0xfd) | ((uint8_t)v1 << 1);
                    return 1;
                }
            }
        }
        sub_140091c80(a2);
    }
    return 0;
}

void sub_14583e7a0(struct s_140091ce0_0 *a1)
{
    sub_140091ce0(a1);
    sub_141a50c80(a1);
    sub_141b132b0((void *)a1 + 136); return;
}
