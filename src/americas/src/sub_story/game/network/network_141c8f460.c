#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c8f460.h"

void *sub_141c8f460(void *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v5, v6, v7;
    uint8_t v3, v4, v8;

    if (a3 == 0) {
        v1 = a1;
        *(uint8_t *)v1 = 0;
        return a1;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (int32_t)strlen(a1);
    }
    v3 = *(uint8_t *)a2;
    v4 = v3;
    v1 = a1 + v2;
    if (__builtin_expect(!!(v3 == 0 || ~v2 + a3 == 0), 0)) {
        *(uint8_t *)v1 = 0;
        return a1;
    }
    v5 = a3 - v2 - 2;
    v6 = 0;
    for (;;) {
        *(uint8_t *)(v1 + v6) = v4;
        v7 = v6 + 1;
        v8 = *(uint8_t *)(a2 + v6 + 1);
        v4 = v8;
        if (v8 == 0 || v5 == v6) {
            break;
        } else {
            v6 = v7;
        }
    }
    v1 = v1 + v7;
    *(uint8_t *)v1 = 0;
    return a1;
}
