#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa2cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_141154cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

int8_t sub_144aa2cf0(struct s_144aa2cf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa2cf0_32 *v3;
    struct s_144aa2cf0_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa2cf0_32 *)sub_14133bbd0(local_20);
        if (v3 != NULL) {
            v4 = (struct s_144aa2cf0_33 *)sub_14523f870(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_141017ef0(v4, a2);
                sub_141154cf0(v4->f0x14_32, v4->f0x28_64, local_20);
                return *(uint32_u *)local_20 == a2;
            }
        }
    }
    return 0;
}
