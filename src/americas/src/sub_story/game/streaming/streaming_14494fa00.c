#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fa00.h"
#include "americas/src/sub_story/game/peds/peds_141a81c30.h"

uint128_t sub_14494fa00(uint128_t a1, void *a2)
{
    v256_t v1;

    if (a2 != NULL) {
        v1 = *(v256_t *)&g_1461822c0;
        *(v256_u *)a2 = v1;
        a1 = trunc128_256(v1);
    }
    return a1;
}
