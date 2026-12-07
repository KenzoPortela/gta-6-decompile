#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c8580.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"

uint64_t sub_1428c8580(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_23c[28];
    uint8_t local_218[520];

    sub_1411348f0(local_218, a2);
    if ((uint32_t)GetFileAttributesExW(local_218, 0, local_23c) == 0) {
        v1 = 0;
    } else {
        v1 = *(uint64_u *)&local_23c[20];
    }
    return v1;
}
