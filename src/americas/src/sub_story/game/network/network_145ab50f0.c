#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab50f0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_145ab5180.h"

struct s_145ab50f0_0 *sub_145ab50f0(struct s_145ab50f0_0 *a1)
{
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x58_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x5c_16 = 0;
    a1->f0x5e_8 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 23;
    *(uint128_u *)((void *)a1 + 108) = 0;
    a1->f0x7c_32 = 0x1ffff;
    sub_14037d510((void *)a1 + 128);
    a1->f0x8c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x90_64 = 0;
    a1->f0xa0_8 = a1->f0xa0_8 & 0xf8;
    sub_145ab5180(a1);
    return a1;
}
