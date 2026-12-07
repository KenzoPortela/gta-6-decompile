#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f63b60.h"

void *sub_144f63b60(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = a1 + ((uint64_t)a2 << 4);
    if (*(uint32_u *)(v1 + 4) <= a3) {
        return NULL;
    }
    return *(ptr_u *)(*(uint64_u *)(v1 + 8) + ((uint64_t)a3 << 3));
}
