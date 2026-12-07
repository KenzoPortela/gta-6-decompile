#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

struct s_140746d90_0 *sub_140746d90(struct s_140746d90_0 *a1, struct s_140746d90_1 *a2)
{
    sub_14512a7a0(a1, a2->f0x0_32);
    a1->f0x4_16 = a2->f0x4_16;
    sub_14512a7a0((void *)a1 + 8, a2->f0x8_32);
    a1->f0xc_16 = a2->f0xc_16;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x1c_16 = a2->f0x1c_16;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1e_8 = a2->f0x1e_8;
    return a1;
}
