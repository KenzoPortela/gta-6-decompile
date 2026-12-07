#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9990.h"

void *sub_145ed9990(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    return a1;
}
