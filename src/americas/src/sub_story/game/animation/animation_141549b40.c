#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141549b40.h"

void *sub_141549b40(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    void *v4;

    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + (v2 << 4));
    if (((v3 == a3) | (v3 == 0)) == 0) {
        v4 = a2 + 16;
        do {
            v2 = (uint32_t)(((v2 << 4) + (uint64_t)v4 - (uint64_t)a2) >> 4) & v1;
            v5 = *(uint32_u *)(a2 + (v2 << 4));
        } while (v5 != 0 && v5 != a3);
    }
    return *(ptr_u *)(a2 + (v2 << 4) + 8);
}
