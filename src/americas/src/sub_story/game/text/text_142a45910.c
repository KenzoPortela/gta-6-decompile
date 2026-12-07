#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a45910.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

uint64_t sub_142a45910(struct s_142a45910_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint64_t local_10;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = sub_1410fbf80(v1, 1);
    } else {
        v3 = sub_14375e650(v2, v1);
    }
    local_10 = v3;
    if (v3 == 0) {
        *(uint8_t *)a2 = 0;
        return v3;
    }
    sub_144dac8f0(a2, &local_10, 1024);
    return sub_1454f9210(a2);
}
