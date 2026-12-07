#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f45f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"

int32_t sub_1444f45f0(void *a1)
{
    uint128_t v1;
    struct s_1444f45f0_32 *v2;
    struct s_1444f45f0_33 *v3;
    uint8_t local_10[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 != 0) {
        v2 = (struct s_1444f45f0_32 *)sub_140d35050(local_10);
        if (v2 != NULL) {
            v3 = (struct s_1444f45f0_33 *)sub_144fe39f0(v2->f0x9c_32);
            if (v3 != NULL) {
                return sub_1451a56b0(v3->f0x78_64, 496);
            }
        }
    }
    return 0;
}
