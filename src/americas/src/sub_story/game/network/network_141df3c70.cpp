#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df3c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140511a80.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f6860 *class_1465f6860::ctor()
{
    uint128_t v1;

    this->vt = ((struct class_1465f6860_vtbl *)((void *)&g_1465f6860));
    this->f0x458_32 = 0;
    this->f0x450_64 = 0;
    if (*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e4ec40);
        if (*(uint32_u *)&g_149e4ec40 == -1) {
            sub_1455db934(&g_149e4ec40);
        }
    }
    this->f0x468_64 = (uint64_t)&g_146d7a568;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    this->f0x480_64 = 0;
    this->f0x488_64 = 48;
    this->f0x490_64 = 0;
    this->f0x498_8 = 0;
    this->f0x460_64 = (uint64_t)&g_1461d17f0;
    this->f0x4a8_64 = 127;
    this->f0x4a0_64 = 0xffffffff00000000;
    this->f0x4b0_32 = 0;
    this->f0x4bc_32 = 1000;
    this->f0xc_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1304) = v256(0, 0, 0, 0);
    this->f0x4c0_64 = sub_141662430(0);
    v1 = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328) = 0;
    this->f0x10_32 = 0;
    this->f0x8_32 = 0;
    *(uint128_t *)&g_149c3b770 = v1;
    *(uint32_u *)&g_149c3b780 = 0xffffffff;
    *(uint128_t *)&g_149c3b750 = v1;
    *(uint32_u *)&g_149c3b760 = 0xffffffff;
    this->f0x4c8_32 = 0;
    this->f0x4e8_32 = 0;
    return this;
}
