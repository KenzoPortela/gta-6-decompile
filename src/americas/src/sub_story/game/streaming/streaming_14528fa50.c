#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14528fa50.h"

uint64_t sub_14528fa50(uint8_t a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1 - 97;
    v2 = (uint32_t)0x304e049 >> (v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 26));
}
