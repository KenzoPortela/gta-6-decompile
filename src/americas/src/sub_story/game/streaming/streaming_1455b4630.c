#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4630.h"

uint128_t sub_1455b4630(void *a1, void *a2)
{
    uint128_t xmm0;

    if (a1 != NULL) {
        xmm0 = *(uint128_u *)a2;
        *(uint128_u *)a1 = xmm0;
    }
    return xmm0;
}
