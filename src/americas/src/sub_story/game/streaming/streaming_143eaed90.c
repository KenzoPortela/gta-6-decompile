#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaed90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14253d090.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

int32_t sub_143eaed90(void *a1, uint128_t a2, uint8_t a3, uint64_t a4)
{
    struct s_143eaed90_32 *v1;
    uint64_t v2;
    uint128_t local_38;

    if (a3 == 0) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) == 0) {
            return 0;
        }
        a4 = (uint32_t)a4;
    }
    local_38 = *(uint128_t *)a1;
    v2 = sub_14253d090(&local_38, a2, v1, a4);
    return v2;
}
