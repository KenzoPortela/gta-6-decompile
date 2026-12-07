#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14573d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"

int32_t sub_14573d7f0(uint64_t a1, void *a2)
{
    uint8_t local_208[512];

    sub_1411348f0(local_208, a2);
    return GetFileAttributesW(local_208);
}
