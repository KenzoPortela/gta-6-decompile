#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_144a19d20.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int8_t sub_1444f4380(void *a1)
{
    uint128_t v1;
    struct s_1444f4380_32 *v2;
    uint32_t v3;
    struct s_1444f4380_33 *v4;
    struct s_144a19d20_0 *v5;
    uint64_t v6;
    uint8_t v7, v8;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0;
    }
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0;
    }
    v2 = (struct s_1444f4380_32 *)sub_140d35050(local_18);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1444f4380_33 *)sub_144fe39f0(v3);
    if (v4 != NULL) {
        v5 = (struct s_144a19d20_0 *)sub_144eb7510(v4->f0x78_64, 477);
        if (v5 != NULL) {
            v6 = sub_144a19d20(v5, v3);
            v7 = 1;
            v8 = v6;
            return v7 & v8;
        }
    }
    v7 = 0;
    v8 = __clobbered_rcx;
    return v7 & v8;
}
