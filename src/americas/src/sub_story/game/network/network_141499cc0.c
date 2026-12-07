#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141499cc0.h"
#include "americas/src/sub_story/game/network/network_140091b00.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cda80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad2f0.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/network/network_141191500.h"
#include "americas/src/sub_story/game/network/network_141f67540.h"
#include "americas/src/sub_story/game/network/network_144f1fb20.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/network/network_145347870.h"

struct s_141499cc0_0 *sub_141499cc0(struct s_141499cc0_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x28_16 = 512;
    sub_145347870((void *)a1 + 48);
    sub_140cad320((void *)a1 + 88);
    sub_140cad320((void *)a1 + 128);
    a1->f0xa8_64 = 0;
    sub_1407cdbb0((void *)a1 + 176);
    a1->f0x18c8_64 = (uint64_t)a1 + 200;
    a1->f0x18d0_32 = 6144;
    a1->f0x18d4_64 = 0;
    a1->f0x18dc_8 = 0;
    a1->f0x18de_16 = 0xffff;
    sub_141f67540((void *)a1 + 6368);
    a1->f0x1d68_64 = 0;
    sub_140cad320((void *)a1 + 7536);
    sub_140cad320((void *)a1 + 7576);
    a1->f0x1dc0_64 = 0;
    a1->f0x1dc8_8 = 0;
    *(uint128_u *)((void *)a1 + 7628) = 0;
    sub_144f1fb20((void *)a1 + 7644);
    a1->f0x1de4_8 = 0;
    sub_140091b00((void *)a1 + 7656);
    *(uint64_u *)((void *)a1 + 7672) = 0;
    *(uint64_u *)((void *)a1 + 7680) = 0xffffffff00000000;
    a1->f0x1e08_16 = 0;
    a1->f0x1e10_64 = 0;
    a1->f0x1e18_32 = 0;
    *(uint128_u *)((void *)a1 + 7712) = 0;
    *(uint128_u *)((void *)a1 + 7724) = 0;
    a1->f0x1e3c_32 = 0xffffffff;
    *(uint128_u *)((void *)a1 + 7744) = 0;
    a1->f0x1e4d_64 = 0;
    sub_144f1fb40((void *)a1 + 7772);
    sub_1411915b0((void *)a1 + 7776);
    a1->f0x1ec8_32 = 0xdf69f1b2;
    a1->f0x1ecc_16 = 0;
    a1->f0x1ed0_32 = 0;
    a1->f0x1ed4_8 = 0;
    *(uint128_u *)((void *)a1 + 7896) = 0;
    a1->f0x1ee8_64 = 0;
    *(uint128_u *)((void *)a1 + 7936) = 0;
    a1->f0x1f10_64 = 0;
    sub_140438820((void *)a1 + 7960);
    a1->f0x1f2c_64 = 0;
    sub_140cad2f0((void *)a1 + 7992);
    a1->f0x1f88_8 = 0;
    a1->f0x1f89_8 = (a1->f0x1f89_8 & 0xc0) | 0x38;
    a1->f0x1f28_8 = 0;
    *(uint128_u *)((void *)a1 + 8080) = 0;
    a1->f0x1ef8_64 = (uint64_t)a1;
    a1->f0x1ef0_64 = (uint64_t)a1;
    return a1;
}
