#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141788070.h"
#include "americas/src/sub_story/game/network/network_14553b7c0.h"

void sub_141788070(uint32_t a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint16_t v2;

    v1 = a5;
    v2 = (uint16_t)sub_14553b7c0(a1, a2, a3, a4);
    if (v2 != 0xffff) {
        *(uint8_t *)(a2 + (uint64_t)v2 * 2000 + 1960) = v1 + 1;
    }
    return;
}
