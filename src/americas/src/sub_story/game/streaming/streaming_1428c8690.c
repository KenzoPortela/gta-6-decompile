#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428c8690.h"

int8_t sub_1428c8690(uint64_t a1, void *a2)
{
    bool v1;

    v1 = (uint32_t)SetEndOfFile(a2) != 0;
    return v1;
}
