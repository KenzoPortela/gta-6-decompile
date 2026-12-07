#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e530.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/system/system_14246fb50.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t sub_144c0e530(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1407afa80_0 *v1;
    uint64_t v2;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_40[24];

    *(uint128_t *)local_58 = 0;
    sub_140194450(sub_144ddb100(0), a1, local_58);
    if (*(uint64_u *)local_58 == 0) {
        return 0;
    }
    v1 = (struct s_1407afa80_0 *)sub_144e7e0f0(sub_144ddb100(2), a2, 54);
    if (v1 != NULL) {
        v2 = sub_1407af4e0(*(uint64_u *)&g_14ab5cdf8, v1, 1);
        if (v2 != 0) {
            sub_1419770a0(&local_5c, 8, 0);
            sub_142460100(local_40, v2, local_5c, 8, (uint8_t)a3);
            sub_14246fb50(local_58, local_40);
            return 1;
        }
    }
    return 0;
}
