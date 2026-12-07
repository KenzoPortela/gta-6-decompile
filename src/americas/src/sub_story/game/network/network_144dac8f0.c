#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"

void *sub_144dac8f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint8_t v5;

    v1 = a3 - 1;
    if (a3 == 1) {
        v2 = a1;
        *(uint8_t *)v2 = 0;
        return a1;
    }
    v3 = 0;
    v2 = a1;
    do {
        v4 = *(ptr_u *)a2;
        if (v4 == NULL) {
            *(uint8_t *)v2 = 0;
            return a1;
        }
        v5 = *(uint8_t *)(v4 + v3);
        if (v5 == 0) break;
        *(uint8_t *)(a1 + v3) = v5;
        v3 = v3 + 1;
        v2 = v2 + 1;
    } while (v1 != v3);
    v2 = a1 + v3;
    *(uint8_t *)v2 = 0;
    return a1;
}
