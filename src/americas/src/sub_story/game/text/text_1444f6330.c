#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f6330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_1444f6330(void *a1)
{
    uint128_t v1;
    struct s_1444f6330_32 *v2;
    uint32_t v3;
    struct s_1444f6330_33 *v4;
    struct s_1444f6330_34 *v5;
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
    v2 = (struct s_1444f6330_32 *)sub_140d35050(local_18);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_1444f6330_33 *)sub_144fe39f0(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1444f6330_34 *)sub_144eb7510(v4->f0x78_64, 482);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x250_32;
            }
        }
    }
    return v3;
}
