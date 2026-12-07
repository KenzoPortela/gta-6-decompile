#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8b70.h"

int8_t sub_142fe8b70(uint32_t a1, uint8_t a2)
{
    return ~a2 & (a2 >> 1) & (a1 != 1);
}
