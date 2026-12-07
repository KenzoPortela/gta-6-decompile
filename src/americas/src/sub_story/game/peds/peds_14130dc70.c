#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130dc70.h"

void sub_14130dc70(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 & 0x3fffff;
    *(uint32_u *)a2 = *(uint32_u *)(a1 + ((uint64_t)(v1 != 0x3fffff ? v1 : 0xffffffff) << 2));
    return;
}
