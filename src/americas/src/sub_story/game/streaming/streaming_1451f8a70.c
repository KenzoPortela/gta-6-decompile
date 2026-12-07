#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f8a70.h"

uint64_t sub_1451f8a70(uint64_t a1)
{
    return (((uint32_t)(uint16_t)a1 + 4095) & 0x1f000) + (a1 & 0xffffffffffff0000);
}
