#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145878120.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"

void sub_145878120(struct s_1401bd1f0_0 *a1, struct s_145878120_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        return;
    }
    sub_1401bd1f0(a1, a2->f0x0_64, a2->f0x8_16); return;
}
