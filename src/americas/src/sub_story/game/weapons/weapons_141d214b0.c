#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214b0.h"

void sub_141d214b0(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 112;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 1);
    }
    *(uint64_u *)v1 = 0;
    return;
}
