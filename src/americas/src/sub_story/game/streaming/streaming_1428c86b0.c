#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c86b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"

int8_t sub_1428c86b0(uint64_t a1, void *a2, uint32_t a3)
{
    bool v1;
    uint8_t local_218[520];

    sub_1411348f0(local_218, a2);
    v1 = (uint32_t)SetFileAttributesW(local_218, a3) != 0;
    return v1;
}
