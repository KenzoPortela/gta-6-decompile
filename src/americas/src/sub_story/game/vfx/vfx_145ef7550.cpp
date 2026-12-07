#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145ef7550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146526ca0 *class_146526ca0::ctor()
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
    this->vt = ((struct class_146526ca0_vtbl *)((void *)&g_146526ca0));
    this->f0xf0_64 = 0xffffffffffff;
    this->f0xf8_32 = 0;
    this->f0x1b0_64 = 512;
    this->f0x21c0_64 = 512;
    this->f0x31c8_64 = 512;
    this->f0x41d0_64 = 8;
    this->f0x4260_64 = 1536;
    this->f0x10270_64 = 512;
    this->f0x1a284_32 = 0;
    this->f0x1a280_32 = 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 0x1a3a8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 0x1a388) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 0x1a368) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 0x1a348) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 0x1a328) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)this)) + 0x1a308) = v256(0, 0, 0, 0);
    }
    this->f0x1a3c8_64 = 0;
    this->f0x1a3d0_32 = 0;
    return this;
}
