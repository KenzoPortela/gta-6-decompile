#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aac710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_143832930.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_144aac710(struct s_1402a6520_1 *a1, struct s_144aac710_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144aac710_32 *v3;
    struct s_144ef3fe0_0 *v4;
    uint8_t local_20[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aac710_32 *)sub_140d35050(local_20);
    if (v3 != NULL && (uint8_t)(v3->f0xfa_8 - 13) <= 1) {
        v4 = (struct s_144ef3fe0_0 *)sub_143832930(v3, a3);
        if (v4 != NULL) {
            sub_1402a6520(v4, a1, 2); return;
        }
    }
    return;
}
