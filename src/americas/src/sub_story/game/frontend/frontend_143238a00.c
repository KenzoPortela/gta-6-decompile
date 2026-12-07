#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143238a00.h"

uint64_t sub_143238a00(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v7;
    uint8_t v4, v5;
    void *v6;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + (v2 << 4));
    v4 = v3 != 0;
    if (__builtin_expect(!!(((v3 != a3) & v4) != 1), 0)) {
        v5 = v4;
    } else {
        v6 = a2 + 16;
        do {
            v2 = (uint32_t)(((v2 << 4) + (uint64_t)v6 - (uint64_t)a2) >> 4) & v1;
            v7 = v2 << 4;
            v8 = *(uint32_u *)(a2 + v7);
            v5 = v8 != 0;
        } while (v8 != 0 && v8 != a3);
    }
    if (v5 != 0) {
        return *(uint64_u *)(a2 + (v2 << 4) + 8);
    }
    return 0;
}
