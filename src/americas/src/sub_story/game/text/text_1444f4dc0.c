#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f4dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/text/text_1444d1860.h"

uint64_t sub_1444f4dc0(struct s_1444f4dc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    struct s_1444f4dc0_32 *v4;
    uint8_t local_20[16];

    v1 = sub_1444d1860(a2);
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_1444f4dc0_32 *)sub_140d35050(local_20);
        if (v4 != NULL) {
            v5 = sub_141246980((uint32_t)v1, v4);
            if ((((uint32_t)v1 != 204) & ((uint32_t)v5 == -1)) == 0) {
                return sub_140be4f10(v4->f0x9c_32, (uint32_t)v5);
            }
        }
    }
    return 7;
}
