#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"

void *sub_141c12e50(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = a3 - 1;
    v2 = 0;
    do {
        v3 = *(uint8_t *)(a2 + v2);
        if (v3 == 0) break;
        *(uint8_t *)(a1 + v2) = v3;
        v2 = v2 + 1;
    } while (v1 != v2);
    *(uint8_t *)(a1 + v2) = 0;
    return a1;
}
