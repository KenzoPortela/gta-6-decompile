#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b0d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14556ad60.h"

void sub_140a1b0d0(void *a1, struct s_14556ad60_1 *a2, int32_t a3)
{
    uint64_t v1, v2;

    if (!(a3 > -556794297)) {
        if (a3 == -1191593232) {
            v1 = 4120;
            v2 = 2456;
            sub_14556ad60(a1, a2, a1 + v2, *(uint32_u *)(a1 + v1)); return;
        }
        if (__builtin_expect(!!(a3 == 227584209), 0)) {
            v1 = 4128;
            v2 = 3288;
            sub_14556ad60(a1, a2, a1 + v2, *(uint32_u *)(a1 + v1)); return;
        }
    } else {
        if (a3 == -556794296) {
            v1 = 4132;
            v2 = 3704;
            sub_14556ad60(a1, a2, a1 + v2, *(uint32_u *)(a1 + v1)); return;
        }
        if (a3 == 227584209) {
            v1 = 4124;
            v2 = 2872;
            sub_14556ad60(a1, a2, a1 + v2, *(uint32_u *)(a1 + v1)); return;
        }
    }
    return;
}
