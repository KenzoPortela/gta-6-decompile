#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_140f0a560(struct s_140f0a560_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a2;
    a1->f0x40_32 = *(uint32_u *)a3;
    return;
}
