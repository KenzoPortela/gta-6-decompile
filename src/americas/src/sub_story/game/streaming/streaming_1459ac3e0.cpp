#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_143780e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146509bb0 *class_146509bb0::ctor()
{
    this->vt = ((struct class_146509bb0_vtbl *)((void *)&g_146509bb0));
    this->f0x30_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3c_32 = 0;
    }
    sub_1459ac450(this);
    return this;
}

void sub_1459ac450(void *a1)
{
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a1)) + 24) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)(a1)) + 32) = 0;
    *(uint128_u *)(((char *)(a1)) + 44) = 0;
    VCALL(a1, 3)(a1); return;
}
