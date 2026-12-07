#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d50760.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"

struct s_145d50760_0 *sub_145d50760(struct s_145d50760_0 *a1, uint8_t a2)
{
    a1->f0x20_64 = 0x1ffff;
    a1->f0x90_64 = 0x1ffff0001ffff;
    *(uint128_u *)((void *)a1 + 152) = 0;
    a1->f0xa8_64 = 0;
    a1->f0xbf_32 = 0;
    a1->f0xb8_64 = 0;
    sub_140f0d240((void *)a1 + 48);
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x126_8 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_16 = 0;
    a1->f0x128_8 = a2;
    sub_140f0d1f0(a1);
    return a1;
}
