#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140613977.h"

void sub_140613977(void *a1)
{
    uint32_t v1, v4, v5, v7, v8;
    void *v2, *v3;
    uint64_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = -(uint32_t)(uint64_t)a1 & 7;
    if (v1 == 0) {
        v2 = a1;
    } else {
        v3 = a1;
        v4 = v1;
        do {
            v2 = v3 + 1;
            *(uint8_t *)v3 = 0;
            v3 = v2;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = 336 - v1;
    v6 = 0;
    v7 = v5;
    do {
        *(uint64_u *)(v2 + v6) = 0;
        v8 = v7 - 8;
        v6 = v6 + 8;
        v7 = v8;
    } while (v7 > 7);
    if (__builtin_expect(!!(((uint32_t)(uint8_t)-(uint8_t)(uint64_t)a1 & 7) + (uint32_t)v6 != 336), 1)) {
        do {
            *(uint8_t *)(v2 + v6) = 0;
            v6 = v6 + 1;
        } while (v5 != (uint32_t)v6);
    }
    return;
}
