#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"

void *sub_141a4f610(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t v4;

    v1 = a3 - 1;
    if (a3 == 1) {
        v2 = a1;
        *(uint8_t *)v2 = 0;
        return a1;
    }
    v3 = 0;
    do {
        v4 = *(uint8_t *)(a2 + v3);
        if (v4 == 0) break;
        *(uint8_t *)(a1 + v3) = v4;
        v3 = v3 + 1;
    } while (v1 != v3);
    v2 = a1 + v3;
    *(uint8_t *)v2 = 0;
    return a1;
}
