#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aedc0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"

int32_t sub_1440aedc0(uint32_t a1, int32_t a2, struct s_144da5a50_0 *a3)
{
    uint32_t v1, v2, v4;
    struct s_1440aedc0_32 *v3;
    uint8_t local_2c[4];

    v1 = (uint32_t)sub_144da5a50(a3, a1);
    if (v1 == -1) {
        return 0xffffffff;
    }
    v2 = v1;
    do {
        v3 = (struct s_1440aedc0_32 *)sub_144da1090(a3, v2, local_2c);
        if (v3->f0x48_16 < a2 && v3->f0x4e_16 > a2) {
            return v2;
        }
        v4 = (uint32_t)sub_144da5a50(a3, v2);
        v2 = v4;
    } while (v2 != -1);
    return 0xffffffff;
}
