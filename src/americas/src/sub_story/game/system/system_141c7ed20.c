#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c7ed20.h"
#include "americas/src/sub_story/game/vfx/vfx_14039a2e0.h"

void *sub_141c7ed20(void *a1, struct s_141c7ed20_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_14;

    *(ptr_u *)a1 = a2;
    a2->f0x8_32 = a4;
    sub_14039be70(&local_14, a3);
    *(uint32_u *)(*(uint64_u *)a1 + 12) = local_14;
    *(uint64_u *)(*(uint64_u *)a1 + 16) = 0;
    return a1;
}
