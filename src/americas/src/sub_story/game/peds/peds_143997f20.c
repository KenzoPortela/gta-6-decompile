#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143997f20.h"

void *sub_143997f20(void *a1, int32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return *(ptr_u *)(*(uint64_u *)(a1 + ((v1 / 3) << 3) + 360) + v1 % 3 * 40);
}
