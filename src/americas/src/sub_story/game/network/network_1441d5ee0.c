#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d5ee0.h"

void sub_1441d5ee0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v7;
    uint8_t v2, v4, v6;
    void *v5, *v8;

    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = *(uint8_t *)a1 + 1;
            *(uint8_t *)a1 = v2;
            v3 = (uint64_t)a1 + v2 + 2;
            v4 = *(uint8_t *)v3;
            v5 = a1 + 1;
            v6 = *(uint8_t *)v5 + v4;
            *(uint8_t *)v5 = v6;
            v7 = (uint64_t)a1 + v6 + 2;
            *(uint8_t *)v3 = *(uint8_t *)v7;
            *(uint8_t *)v7 = v4;
            v8 = a2 + v1;
            *(uint8_t *)v8 = *(uint8_t *)v8 ^ *(uint8_t *)(a1 + (uint8_t)(v4 + *(uint8_t *)v3) + 2);
            v1 = v1 + 1;
        } while (a3 != v1);
    }
    return;
}
