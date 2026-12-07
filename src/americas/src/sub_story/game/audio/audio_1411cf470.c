#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cf470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int32_t sub_1411cf470(struct s_1411cf470_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1411cf470_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1411cf470_32 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            return sub_1411cf4c0(v3->f0x9c_32, a2);
        }
    }
    *(uint32_u *)a2 = 0;
    return 0;
}

int8_t sub_1411cf4c0(uint32_t a1, void *a2)
{
    struct s_1411cf4c0_32 *v1;
    uint64_t v2, v6;
    uint32_t v3;
    uint8_t v4;
    struct s_1411cf4c0_33 *v5;

    v1 = (struct s_1411cf4c0_32 *)sub_144eb3780(a1);
    if (v1 != NULL) {
        v2 = sub_144dd0a90(v1->f0xf74_32);
        if ((uint8_t)v2 != 0) {
            v3 = v1->f0xf7c_32;
            v4 = 1;
            *(uint32_u *)a2 = v3;
            return v4;
        }
    }
    v5 = (struct s_1411cf4c0_33 *)sub_144ebbf10(a1);
    if (v5 != NULL) {
        v6 = sub_145056af0(v5);
        if ((uint32_t)v6 == 0 && (int32_t)v5->f0x2c4_32 >= 1) {
            v3 = 5;
            v4 = 1;
            *(uint32_u *)a2 = v3;
            return v4;
        }
    }
    v3 = 0;
    v4 = 0;
    *(uint32_u *)a2 = v3;
    return v4;
}
