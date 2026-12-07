#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143c2fd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/audio/audio_14134a2b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void sub_143c2fd80(struct s_1402a6520_1 *a1, struct s_143c2fd80_1 *a2)
{
    uint64_t v1, v2;
    struct s_143c2fd80_32 *v3;
    struct s_143c2fd80_33 *v4;
    struct s_144ef3fe0_0 *v5;
    uint8_t local_18[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c2fd80_32 *)sub_1407ba630(local_18);
    if (v3 != NULL) {
        v4 = (struct s_143c2fd80_33 *)sub_1451e6790(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_144ef3fe0_0 *)v4->f0x80_64;
            if (v5 != NULL) {
                sub_1402a6520(v5, a1, 2); return;
            }
        }
    }
    return;
}
