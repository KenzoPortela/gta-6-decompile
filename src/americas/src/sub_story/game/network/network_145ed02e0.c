#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed02e0.h"

void sub_145ed02e0(void *a1)
{
    void *v1, *v3, *v5;
    uint8_t v2, v4, v6;

    v1 = a1 + 62;
    v2 = *(uint8_t *)v1;
    if (v2 != 0) {
        *(uint8_t *)v1 = v2 - 1;
    } else {
        v3 = a1 + 64;
        v4 = *(uint8_t *)v3;
        if (v4 != 0) {
            *(uint8_t *)v3 = v4 - 1;
        }
    }
    v5 = a1 + 66;
    v6 = *(uint8_t *)v5;
    if (v6 != 0) {
        *(uint8_t *)v5 = v6 - 1;
    }
    return;
}
