#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141490fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141490fd0.h"

int8_t sub_141490fa0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = 0;
    v1 = sub_141490fd0(a1, &local_10);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = *(uint8_t *)(local_10 + 43);
    }
    return v1;
}
