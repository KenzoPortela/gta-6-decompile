#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f23c50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"

int32_t sub_142f23c50(struct s_142f23c50_0 *a1)
{
    uint32_t v1;
    struct s_142f23c50_32 *v2;

    if ((uint8_t)sub_14505aa40(a1, 0) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_142f23c50_32 *)sub_144fe39f0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = 0.0f == v2->f0x5c0_f32;
        }
    }
    return v1;
}
