#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419788d0.h"

int32_t sub_1419788d0(void *a1, int32_t a2)
{
    uint32_t v1, v3;
    void *v2;

    v1 = (uint32_t)1 << ((uint8_t)((uint32_t)a2 >> 8) & 0x1f);
    v2 = a1 + ((uint64_t)((uint32_t)(a2 >> 8) >> 5) << 2);
    v3 = atomic_or32((uint64_t)v2, v1);
    return v1;
}
