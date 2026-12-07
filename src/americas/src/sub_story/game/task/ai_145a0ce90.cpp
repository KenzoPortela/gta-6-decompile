#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a0ce90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba640.h"
#include "americas/src/sub_story/game/stats/stats_141cc48e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465268e0 *class_1465268e0::ctor()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v2;
    *(v256_u *)(((char *)((void *)this)) + 88) = v2;
    *(v256_u *)(((char *)((void *)this)) + 120) = v2;
    *(v256_u *)(((char *)((void *)this)) + 152) = v2;
    this->f0xb8_64 = 0x1ffff0001ffff;
    this->f0xcc_16 = 0;
    this->f0xce_8 = 0;
    this->vt = ((struct class_1465268e0_vtbl *)((void *)&g_1465268e0));
    sub_141cc48e0(((struct s_141cc48e0_0 *)(((char *)((void *)this)) + 208)));
    this->f0x5580_32 = 0;
    this->f0x55a4_64 = 0xffffffffffff;
    this->f0x55ac_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x55bb_64 = 0;
        this->f0x55b4_64 = 0;
    }
    this->f0x55c3_8 = 0;
    return this;
}
