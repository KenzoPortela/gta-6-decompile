#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14519e990.h"
#include "americas/src/sub_story/game/vfx/vfx_14086ec80.h"

void sub_14519e990(struct s_14519e990_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_14615d680;
    *(uint64_u *)((void *)a1 + 32) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f8000003f800000;
    a1->f0x30_32 = 0x3f800000;
    return;
}
