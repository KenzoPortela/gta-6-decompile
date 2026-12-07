#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1ad60.h"

void sub_140b1ad60(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v9;
    uint64_t v5;
    uint8_t v7;
    void *v8;

    if (((a1 == 0) | (a4 == 0)) != 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = *(uint32_u *)(a2 + (v5 << 3));
    v7 = v6 != 0;
    if (((v6 == a4) | (v6 == 0)) == 0) {
        v8 = a2 + 8;
        do {
            v5 = (uint32_t)(((uint64_t)v8 + (v5 << 3) - (uint64_t)a2) >> 3) & v2;
            v9 = *(uint32_u *)(a2 + (v5 << 3));
            v7 = v9 != 0;
        } while (v9 != 0 && v9 != a4);
    }
    if (v7 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a2 + (v5 << 3) + 4);
    }
    *(uint32_u *)a3 = v1;
    return;
}
