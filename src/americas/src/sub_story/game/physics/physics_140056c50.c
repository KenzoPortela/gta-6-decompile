#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140056c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

void sub_140056c50(struct s_140056c50_0 *a1)
{
    struct s_140056c50_33 *v1;

    a1->f0xa0_64 = (uint64_t)&a1->f0x10_64;
    v1 = *(ptr_u *)(a1->f0x10_64 + 24);
    a1->f0xa8_64 = (uint64_t)v1;
    a1->f0xb0_64 = (uint64_t)v1;
    a1->f0xb8_32 = 0;
    a1->f0xc8_8 = 0;
    a1->f0xc9_8 = v1->f0x1_8;
    a1->f0xca_8 = 0;
    a1->f0xcb_8 = ((a1->f0x30_64 == 0) << 1) + 1;
    return;
}
