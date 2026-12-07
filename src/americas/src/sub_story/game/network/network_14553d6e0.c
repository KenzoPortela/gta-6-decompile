#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553d6e0.h"

void sub_14553d6e0(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1, v2, v4;
    void *v3;

    v1 = *(uint8_t *)a3;
    v2 = v1;
    if (v1 == 0) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v3 = a3 + 1;
    do {
        if (v2 == 46) break;
        if ((int32_t)a2 < 2) break;
        *(uint8_t *)a1 = v2;
        a1 = a1 + 1;
        v4 = *(uint8_t *)v3;
        v2 = v4;
        a2 = (uint32_t)a2 - 1;
        v3 = v3 + 1;
    } while (v2 != 0);
    *(uint8_t *)a1 = 0;
    return;
}
