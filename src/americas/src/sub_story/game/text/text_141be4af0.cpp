#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be4af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/network/network_141479430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14670fb80 *class_14670fb80::ctor()
{
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_3();
    this->f0x18_32 = 0x1ffff;
    this->f0x20_64 = 16;
    this->f0xa8_64 = 16;
    this->f0x130_64 = 0;
    this->f0x138_8 = 0;
    this->f0x139_16 = 1;
    this->vt = ((struct class_14670fb80_vtbl *)((void *)&g_14670fb80));
    this->f0x140_8 = this->f0x140_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 336) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 344) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 368) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 376) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_32 = 0x1ffff;
    this->f0x194_64 = 0;
    this->f0x19c_16 = 255;
    this->f0x19e_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1c0_32 = 0;
    }
    return this;
}
