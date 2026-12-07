#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab2670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142553d20.h"
#include "americas/src/sub_story/game/audio/audio_144ab2530.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"

int8_t sub_144ab2670(void *a1, struct s_142553d20_1 *a2)
{
    struct s_144ab2670_32 *v1;
    struct s_144ab2670_33 *v2;
    struct s_142553d20_0 *v3;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_144ab2670_32 *)sub_144ab2530(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_144ab2670_33 *)sub_144eaa5a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142553d20_0 *)sub_145050850(v2->f0x754_32, v2->f0x758_64, 0xf8c4fcf4);
            if (v3 != NULL) {
                sub_142553d20(v3, a2);
                return 1;
            }
        }
    }
    return 0;
}
