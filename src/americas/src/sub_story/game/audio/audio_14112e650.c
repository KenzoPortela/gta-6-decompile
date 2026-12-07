#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14112e650.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/audio/audio_1409e4700.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/audio/audio_14112e6c0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"

void sub_14112e650(struct s_14112e650_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_28[8];
    uint8_t local_20[8];

    *(uint64_u *)local_28 = a2;
    sub_1409e4700(a1->f0x8_64, local_20, a2);
    sub_1409e4820(local_28, local_20);
    v1 = (void *)a1 + 16;
    if (*(uint32_u *)&local_28[4] != 2) {
        v2 = sub_144f260b0(local_28);
        sub_1412d0510(v1, (uint32_t)v2);
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_28,   &v3);
        sub_14112e6c0(v1, v3);
    }
    return;
}
