#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c28810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/vfx/vfx_141fefa80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143c28810(struct s_143c28810_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14003d080_1 *v3;
    uint32_t v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14003d080_1 *)sub_1407ba630(local_28);
    if (v3 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = a2 & 0x7fffff;
    sub_14003d080(local_28, v3);
    if (*(uint32_u *)local_28 != v4) {
        sub_141fefa80(v3, v4);
    }
    return;
}
