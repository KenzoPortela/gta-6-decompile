#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"

void *sub_1419f4000(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v7;
    uint8_t v2, v3, v8;
    void *v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (int32_t)strlen(a1);
    }
    v2 = *(uint8_t *)a2;
    v3 = v2;
    v4 = a1 + v1;
    if (__builtin_expect(!!(v2 == 0 || ~v1 + a3 == 0), 0)) {
        *(uint8_t *)v4 = 0;
        return a1;
    }
    v5 = a3 - v1 - 2;
    v6 = 0;
    for (;;) {
        *(uint8_t *)(v4 + v6) = v3;
        v7 = v6 + 1;
        v8 = *(uint8_t *)(a2 + v6 + 1);
        v3 = v8;
        if (v8 == 0 || v5 == v6) {
            break;
        } else {
            v6 = v7;
        }
    }
    v4 = v4 + v7;
    *(uint8_t *)v4 = 0;
    return a1;
}
