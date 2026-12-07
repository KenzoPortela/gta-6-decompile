#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f653e0.h"

void *sub_144f653e0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;

    v1 = a3 + 2;
    v2 = a1 + ((uint64_t)a2 << 4);
    if (*(uint32_u *)(v2 + 4) <= v1) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)(v2 + 8) + ((uint64_t)v1 << 3));
}
