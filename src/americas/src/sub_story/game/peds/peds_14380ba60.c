#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14380ba60.h"

void sub_14380ba60(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint32_t)a2 << 1;
    if (*(uint64_u *)(a1 + (v1 << 3) + 8) != 0) {
        *(uint64_u *)(a1 + ((v1 + 1) << 3)) = a3;
    }
    return;
}
