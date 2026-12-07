#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cfbf0.h"

void *sub_1455cfbf0(void *a1, uint16_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5;
    void *v6, *v9, *v10;
    uint16_t v7, v11;
    bool v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a2 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = ((v4 >> 16) ^ v4) & v2;
    v6 = a1 + (v5 << 2) + 8;
    v7 = *(uint16_u *)v6;
    v8 = v7 == 0;
    if (((v7 == a2) | v8) == 0) {
        v9 = a1 + 8;
        v10 = a1 + 12;
        do {
            v5 = (uint32_t)(((uint64_t)v10 + (v5 << 2) - (uint64_t)v9) >> 2) & v2;
            v6 = v9 + (v5 << 2);
            v11 = *(uint16_u *)v6;
        } while (((v11 != 0) & (v11 != a2)) != 0);
        if (v11 != 0) {
            return v6;
        }
    } else if (!v8) {
        return v6;
    }
    return NULL;
}
