#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c8530.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"

uint64_t sub_1428c8530(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_23c[36];
    uint8_t local_218[512];

    sub_1411348f0(local_218, a2);
    v1 = GetFileAttributesExW(local_218, 0, local_23c);
    return (uint32_t)v1 != 0 ? ((uint64_t)*(uint32_u *)&local_23c[28] << 32) | *(uint32_u *)&local_23c[32] : 0;
}
