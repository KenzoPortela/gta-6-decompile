#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14161fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/peds/peds_141620010.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14161fec0_0 *sub_14161fec0(struct s_14161fec0_0 *a1)
{
    void *v1;

    a1->f0x20_64 = 0x1ffff0001ffff;
    a1->f0x28_32 = 0x1ffff;
    *(v256_u *)((void *)a1 + 76) = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 44;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 100) = v256(0, 0, 0, 0);
    a1->f0x84_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x88_16 = 0;
    a1->f0x8a_8 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 23;
    *(uint128_u *)((void *)a1 + 156) = 0;
    a1->f0xac_32 = 0x1ffff;
    sub_14037d510((void *)a1 + 176);
    a1->f0xbc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xc0_64 = 0;
    a1->f0xd0_8 = a1->f0xd0_8 & 0xf8;
    a1->f0xd8_32 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xdc_64 = 0;
        a1->f0xe4_32 = 0;
    }
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    *(uint64_u *)((void *)a1 + 24) = 0xbf800000;
    a1->f0x20_64 = 0x1ffff0001ffff;
    sub_141620010(v1);
    sub_14037d8d0((void *)a1 + 144);
    *(uint64_u *)&a1->f0xd8_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 224) = 0;
    return a1;
}
