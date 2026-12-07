#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1401940d0.h"

void sub_1401940d0(void)
{
    struct s_1401940d0_33 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x820_32;
    v3 = atomic_sub32((uint64_t)&g_1478f6968, v2);
    v4 = v1->f0x828_64;
    v5 = atomic_sub64((uint64_t)&g_1478f6970, v4);
    v1->f0x820_32 = 0;
    v1->f0x828_64 = 0;
    return;
}
