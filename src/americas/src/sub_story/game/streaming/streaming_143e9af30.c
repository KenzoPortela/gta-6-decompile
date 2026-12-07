#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9af30.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

int8_t sub_143e9af30(uint32_t a1)
{
    uint64_t v1;

    if (a1 <= 4) {
        v1 = (uint64_t)a1 * 168 + (uint64_t)g_1498f74d8;
        if (*(int32_u *)v1 >= 0) {
            *(uint32_u *)v1 = 0xffffffff;
            return 1;
        }
    }
    return 0;
}
