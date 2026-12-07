#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c84e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"

uint64_t sub_1428c84e0(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_220;
    uint8_t local_218[520];

    sub_1411348f0(local_218, a2);
    if ((uint32_t)GetDiskFreeSpaceExW(local_218, &local_220, 0, 0) == 0) {
        v1 = 0;
    } else {
        v1 = local_220;
    }
    return v1;
}
