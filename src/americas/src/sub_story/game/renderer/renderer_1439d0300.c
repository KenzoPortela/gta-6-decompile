#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d0300.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1414aaf50.h"

uint128_t sub_1439d0300(uint128_t a1, struct s_1439d0300_1 *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_146175e20;
        *(v256_u *)a2 = v1;
        a2->f0x20_64 = 0x3f80000000000000;
        a1 = trunc128_256(v1);
    }
    return a1;
}
