#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a563d0.h"
#include "americas/src/sub_story/game/physics/physics_144b84410.h"
#include "americas/src/sub_story/game/network/network_145a564c0.h"
#include "americas/src/sub_story/game/network/network_145a564e0.h"
#include "americas/src/sub_story/game/network/network_145a56530.h"

struct s_145a563d0_0 *sub_145a563d0(struct s_145a563d0_0 *a1)
{
    ((struct class_1466e1438 *)((struct class_1466e1438 *)a1))->ctor();
    sub_145a56530(((struct s_145a56530_0 *)(((char *)((void *)a1)) + 56)));
    sub_145a564c0(((struct s_140003340_34 *)(((char *)((void *)a1)) + 144)));
    a1->f0xa4_64 = 0x3e8000003dcccccd;
    a1->f0xb4_64 = 0x3f80000000000000;
    a1->f0xac_64 = 0;
    a1->f0xbc_16 = 1;
    a1->f0xc0_32 = 3000;
    a1->f0xc4_16 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f00000040400000;
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0xbf8000003f800000;
    a1->f0xd8_32 = 0x3dcccccd;
    a1->f0xdc_8 = 0;
    a1->f0xe0_32 = 0x3fa00000;
    a1->f0xe4_16 = 1;
    a1->f0xe6_8 = 0;
    a1->f0xe8_32 = 0x3f800000;
    a1->f0xec_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x3f8000003e19999a;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x3f8000003f800000;
    a1->f0x100_8 = 0;
    a1->f0x104_64 = 0;
    a1->f0x10c_32 = 0x3e19999a;
    a1->f0x110_16 = 1;
    a1->f0x112_8 = 1;
    return a1;
}
