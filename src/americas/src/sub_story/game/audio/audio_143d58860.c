#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d58860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/network/network_140d47e00.h"
#include "americas/src/sub_story/game/animation/animation_1457dfe60.h"

void sub_143d58860(struct s_143d58860_0 *a1, uint8_t a2)
{
    uint32_t v1, v3;
    struct s_143d58860_32 *v2;
    uint8_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143d58860_32 *)sub_14034b9a0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v2->f0x4a9_8 = (v2->f0x4a9_8 & 0xdf) | ((a2 ^ 1) << 5);
        v3 = a1->f0x9c_32;
    }
    v4 = a2 ^ 1;
    *(uint8_t *)(sub_1457e0990(v3) + 3) = v4;
    return;
}
