#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143741bf0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

uint64_t sub_143741bf0(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v7;
    uint64_t v2;
    uint8_t v4, v5;
    void *v6;

    if (((a1 == 0) | (a2 == 0)) != 0) {
        return 0;
    }
    v1 = a2 - 1;
    v2 = v1 & a1;
    v3 = *(uint32_u *)(a3 + (v2 << 3));
    v4 = v3 != 0;
    v5 = v4;
    if (__builtin_expect(!!(((v3 != a1) & v4) == 1), 1)) {
        v6 = a3 + 8;
        do {
            v2 = (uint32_t)(((uint64_t)v6 + (v2 << 3) - (uint64_t)a3) >> 3) & v1;
            v7 = *(uint32_u *)(a3 + (v2 << 3));
            v5 = v7 != 0;
        } while (v7 != 0 && v7 != a1);
    }
    if (v5 != 0) {
        return sub_140e308e0(*(uint32_u *)(a3 + (v2 << 3) + 4));
    }
    return 0;
}
