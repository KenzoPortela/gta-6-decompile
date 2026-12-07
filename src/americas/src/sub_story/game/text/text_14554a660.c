#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14554a660.h"

void *sub_14554a660(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v8;
    uint64_t v4;
    bool v6, v9;
    void *v7;

    if (a1 == 0) {
        return NULL;
    }
    if (a3 == 0x1ffff) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = *(uint32_u *)(a2 + (v4 << 3));
    v6 = v5 == 0x1ffff;
    if (((v5 == a3) | v6) == 0) {
        v7 = a2 + 8;
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - (uint64_t)a2) >> 3) & v1;
            v8 = *(uint32_u *)(a2 + (v4 << 3));
            v9 = v8 != 0x1ffff;
        } while ((v9 & (v8 != a3)) != 0);
        if (!v9) {
            return NULL;
        }
    } else if (v6) {
        return NULL;
    }
    return a2 + (v4 << 3);
}
