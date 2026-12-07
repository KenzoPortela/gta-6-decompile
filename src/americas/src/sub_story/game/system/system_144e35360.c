#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e35360.h"

void sub_144e35360(uint64_t a1, uint32_t a2, uint64_t a3)
{
    struct s_144e35360_33 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x11e8_64 = a1;
    v1->f0x11e4_32 = a2;
    v1->f0x11f0_64 = a3;
    return;
}
