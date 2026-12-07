#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int8_t sub_1444f4420(struct s_1444f4420_0 *a1)
{
    uint64_t v1, v2;
    struct s_1444f4420_32 *v3;
    struct s_1444f4420_33 *v4;
    struct s_1444f4420_34 *v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f4420_32 *)sub_140d35050(local_10);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1444f4420_33 *)sub_144fe39f0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1444f4420_34 *)sub_144eb7510(v4->f0x78_64, 477);
        if (v5 != NULL && (v5->f0xd0_32 & 0x1fc0000) == 0x180000) {
            if ((v5->f0x320_8 & 1) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
