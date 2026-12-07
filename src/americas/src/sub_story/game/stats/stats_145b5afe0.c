#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b5afe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_145b5afe0(struct s_145b5afe0_0 *a1, float a2)
{
    struct s_145b5afe0_32 *v1;
    float v2;

    v1 = (struct s_145b5afe0_32 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x224_8 & 4) != 0 || v1->f0x398_64 != 0) {
        v2 = a2 + v1->f0x3a8_f32;
        v1->f0x3a8_f32 = v2;
        if (v2 > 500.0f) {
            if ((uint8_t)sub_14506c670(a1->f0x20_64, a1->f0x9c_32) == 0) {
                v1->f0x3b0_8 = 1;
            }
        }
    }
    return;
}
