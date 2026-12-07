#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12e80.h"

void *sub_141c12e80(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(a2 + v1);
        if (v2 == 0) break;
        *(uint8_t *)(a1 + v1) = v2;
        v3 = v1 + 1;
        if (v1 == 62) {
            v1 = v3;
            break;
        }
        v1 = v3;
    }
    *(uint8_t *)(a1 + v1) = 0;
    return a1;
}
