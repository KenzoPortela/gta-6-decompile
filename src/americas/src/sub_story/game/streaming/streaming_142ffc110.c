#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc110.h"

void sub_142ffc110(void *a1, uint32_t a2, uint16_t a3)
{
    if (a2 != 4) {
        *(uint16_u *)(a1 + ((uint64_t)a2 << 1) + 116) = a3;
    }
    return;
}
