#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc0d0.h"

void sub_142ffc0d0(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 != 4) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 140;
        *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}
