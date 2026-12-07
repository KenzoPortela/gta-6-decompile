#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c8b6d0.h"

int8_t sub_143c8b6d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v7;
    uint64_t v2;
    uint8_t v4, v5;
    void *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + v2 * 12);
    v4 = v3 != 0;
    if (__builtin_expect(!!(((v3 != a3) & v4) != 1), 0)) {
        v5 = v4;
    } else {
        v6 = a2 + 12;
        do {
            v2 = ((uint32_t)(((uint64_t)v6 + v2 * 12 - (uint64_t)a2) >> 2) * 0xaaaaaaab) & v1;
            v7 = *(uint32_u *)(a2 + v2 * 12);
            v5 = v7 != 0;
        } while (v7 != 0 && v7 != a3);
    }
    if (v5 != 0) {
        return 1;
    }
    return 0;
}
