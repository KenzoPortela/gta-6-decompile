#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3b00.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"

void sub_142db3b00(uint32_t a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(uint64_u *)&g_147c331c8 + v1;
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xfe) | a2;
    }
    return;
}
