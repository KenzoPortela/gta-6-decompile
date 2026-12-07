#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"

uint64_t sub_144da62d0(void *a1, uint64_t a2)
{
    uint8_t v1, v2, v9;
    uint64_t v3, v6, v7, v8;
    void *v4, *v5, *v10;

    v1 = *(uint8_t *)a1;
    v2 = *(uint8_t *)(a1 + 1);
    if (v1 + (uint32_t)v2 == 0) {
        __trap("bp");
    }
    v3 = v1 + (uint64_t)v2;
    v4 = a1 + 16;
    v5 = a1 + 32;
    v6 = 0;
    do {
        v7 = *(uint64_u *)(v5 - 16);
        v8 = *(uint64_u *)v5 + v7;
        if (v7 > a2) {
            v9 = 0;
        } else {
            v9 = v8 > a2;
        }
        if (v9 != 0) {
            v10 = v4 + (uint64_t)(uint32_t)v6 * 24;
            return *(uint64_u *)(v10 + 8) - *(uint64_u *)v10;
        }
        v6 = v6 + 1;
        v5 = v5 + 24;
    } while (v3 != v6);
    __trap("bp");
}
