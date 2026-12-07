#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"

void *sub_1418abc50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v6;
    uint8_t v4;
    void *v5;

    if (((a1 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + (v2 << 4));
    if (__builtin_expect(!!(((v3 == a3) | (v3 == 0)) != 0), 0)) {
        v4 = v3 != 0;
    } else {
        v5 = a2 + 16;
        do {
            v2 = (uint32_t)(((v2 << 4) + (uint64_t)v5 - (uint64_t)a2) >> 4) & v1;
            v6 = v2 << 4;
            v7 = *(uint32_u *)(a2 + v6);
            v4 = v7 != 0;
        } while (v7 != 0 && v7 != a3);
    }
    if (v4 != 0) {
        return *(ptr_u *)(a2 + (v2 << 4) + 8);
    }
    return NULL;
}
