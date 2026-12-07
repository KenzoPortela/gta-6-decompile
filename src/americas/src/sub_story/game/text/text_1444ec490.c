#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ec490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444ec490(struct s_1402a6520_1 *a1, struct s_1444ec490_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_1444ec490_32 *v3;
    uint32_t v4;
    struct s_1444ec490_33 *v5;
    uint8_t local_20[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444ec490_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (a3 == 0) {
        v5 = (struct s_1444ec490_33 *)sub_140d6b730(v4, 0, 0);
        if (v5 == NULL) {
            return;
        }
    } else {
        v5 = (struct s_1444ec490_33 *)sub_14114eb90(v4, 1);
        if (v5 == NULL || (v5->f0xd0_32 & 0x1fc0000) != 0x200000) {
            return;
        }
    }
    sub_14308b920(v5->f0x138_64, v5->f0x140_16, a1); return;
}
