#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c20410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14078bc30.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bd10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebae30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463968e0 *class_1463968e0::ctor_2(void *a2, uint32_t a3, void *a4)
{
    this->vt = ((struct class_1463968e0_vtbl *)((void *)&g_1463968e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    this->f0x44_8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0 ? 0 : (uint32_t)(this->f0x44_8 & 0xf7);
    this->sub_142ebb4d0(a3, ((uint64_t)(a4)));
    return this;
}
