#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553b7a0.h"

void sub_14553b7a0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 4) * 3;
        v2 = 0;
        do {
            *(uint8_t *)(a1 + v2 + 17) = 0;
            v2 = v2 + 48;
        } while (v1 != v2);
    }
    return;
}
