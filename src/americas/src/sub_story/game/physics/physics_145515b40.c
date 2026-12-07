#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145515b40.h"

void *sub_145515b40(void *a1, void *a2, uint64_t a3)
{
    uint64_t r10;
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint32_t v5;

    v1 = a3 - 1;
    v2 = 0;
    do {
        v3 = *(uint8_t *)(a2 + v2);
        v4 = (r10 & 0xffffffffffffff00) | v3;
        if (v3 == 0) break;
        v5 = v3 == 92 ? 47 : (uint32_t)v3;
        *(uint8_t *)(a1 + v2) = (uint8_t)(v4 - 65) > 25 ? v5 : (uint32_t)(v3 | 0x20);
        v2 = v2 + 1;
        r10 = v5;
    } while (v1 != v2);
    *(uint8_t *)(a1 + v2) = 0;
    return a1;
}
