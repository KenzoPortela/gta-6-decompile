#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143314e90.h"

void sub_143314e90(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v7;
    uint64_t v3;
    uint8_t v5;
    void *v6;

    v1 = a5;
    if (((a1 == 0) | (a4 == 0)) != 0) {
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = v2 & a4;
    v4 = *(uint32_u *)(a2 + (v3 << 3));
    v5 = v4 != 0;
    if (((v4 == a4) | (v4 == 0)) == 0) {
        v6 = a2 + 8;
        do {
            v3 = (uint32_t)(((uint64_t)v6 + (v3 << 3) - (uint64_t)a2) >> 3) & v2;
            v7 = *(uint32_u *)(a2 + (v3 << 3));
            v5 = v7 != 0;
        } while (v7 != 0 && v7 != a4);
    }
    if (v5 != 0) {
        v1 = *(uint32_u *)(a2 + (v3 << 3) + 4);
    }
    *(uint32_u *)a3 = v1;
    return;
}
