#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142015a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"

void sub_142015a10(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint16_t local_14;
    uint8_t local_12[2];

    *(ptr_u *)a2 = a1;
    v1 = sub_144e98420(a1);
    sub_144e404e0((uint32_t)v1, local_12, &local_14);
    *(uint32_u *)a3 = (uint32_t)local_14 & 0xfff;
    return;
}
