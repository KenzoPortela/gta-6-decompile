#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c8450.h"
#include "americas/src/sub_story/game/streaming/streaming_1411348f0.h"

int8_t sub_1428c8450(uint64_t a1, void *a2, void *a3)
{
    bool v1;
    uint8_t local_418[512];
    uint8_t local_218[512];

    sub_1411348f0(local_418, a3);
    sub_1411348f0(local_218, a2);
    v1 = (uint32_t)MoveFileExW(local_218, local_418, 3) != 0;
    return v1;
}
