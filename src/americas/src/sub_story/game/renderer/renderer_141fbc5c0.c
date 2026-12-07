#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbc5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"

struct s_141fbc5c0_0 *sub_141fbc5c0(struct s_141fbc5c0_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x2_8 = a1->f0x2_8 & 0xe0;
    sub_140c50080((void *)a1 + 8);
    a1->f0x30_64 = 0xffffffffffffffff;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x40_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x48_32 = 0x2e8ffceb;
    a1->f0x38_32 = 0;
    a1->f0x3c_8 = 0;
    a1->f0x3e_16 = 0;
    return a1;
}
