#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/peds/peds_1413dadb0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f5e60(struct s_1444f5e60_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5;
    struct s_1444f5e60_32 *v3;
    uint32_t v4;
    struct s_1444f5e60_33 *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v3 = (struct s_1444f5e60_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = v3->f0x9c_32;
    if (a2 == 0) {
        v5 = sub_140558120(v4, 0);
        v6 = (struct s_1444f5e60_33 *)sub_140558120(v4, 1);
        if (((v6 == NULL) | (v5 == 0)) != 0) {
            return 0xffffffff;
        }
    } else {
        v6 = (struct s_1444f5e60_33 *)sub_144f3e9a0(v4, 0, 0xffffffff);
        if (v6 == NULL) {
            return 0xffffffff;
        }
    }
    return sub_1413dadb0(v6->f0x138_64, v6->f0x140_16);
}
