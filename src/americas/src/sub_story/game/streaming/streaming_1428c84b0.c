#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c84b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"

int8_t sub_1428c84b0(uint64_t a1, void *a2)
{
    bool v1;
    uint8_t local_208[512];

    sub_1411348f0(local_208, a2);
    v1 = (uint32_t)RemoveDirectoryW(local_208) != 0;
    return v1;
}
