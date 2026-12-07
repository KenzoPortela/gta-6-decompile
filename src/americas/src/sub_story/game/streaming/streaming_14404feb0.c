#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14404feb0.h"

uint128_t sub_14404feb0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 36) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 4) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}
