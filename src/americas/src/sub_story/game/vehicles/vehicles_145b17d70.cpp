#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/network/network_141a600d0.h"

struct s_145b17d70_0 *sub_145b17d70(struct s_145b17d70_0 *a1)
{
    v256_t v1;

    ((struct class_1466409b0 *)((struct class_1466409b0 *)a1))->ctor();
    v1 = *(v256_t *)&g_14617ea40;
    a1->f0x60_32 = 0x1010001;
    *(uint64_u *)(((char *)((void *)a1)) + 100) = 0x3ecccccd3e4ccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 108) = 0x40c0000040000000;
    a1->f0x74_64 = 0x3f6ccccd3f6ccccd;
    a1->f0x7c_32 = 0x40800000;
    a1->f0x80_8 = 1;
    a1->f0x84_64 = 0x1010001000000c8;
    *(v256_u *)(((char *)((void *)a1)) + 140) = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 172) = 0x4170000040a00000;
    *(uint64_u *)(((char *)((void *)a1)) + 180) = 0x41f000003e4ccccd;
    a1->f0xbc_32 = 0x42200000;
    a1->f0xc0_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 196) = 0x3ccccccd3d99999a;
    *(uint64_u *)(((char *)((void *)a1)) + 204) = 0x3fa000003f800000;
    a1->f0xd4_32 = 0x3f900000;
    a1->f0xd8_8 = 1;
    a1->f0xdc_64 = 0x3f8000003f19999a;
    a1->f0xe4_32 = 0x3fa00000;
    a1->f0xe8_8 = 1;
    a1->f0xec_64 = 0x3f8000003f400000;
    a1->f0xf4_8 = 0;
    a1->f0xf8_64 = 0x3ea8f5c33f400000;
    a1->f0x100_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 260) = 0x3f66666642c80000;
    *(uint64_u *)(((char *)((void *)a1)) + 268) = 0x3f8000003f800000;
    a1->f0x118_64 = (uint64_t)&g_14671a010;
    a1->f0x120_64 = 0;
    return a1;
}
