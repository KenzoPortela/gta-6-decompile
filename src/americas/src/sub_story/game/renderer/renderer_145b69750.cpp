#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140ee1ac0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145b69750(uint64_t a1, struct class_1465594e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465594e0 *)(a2))->ctor(); return;
}

struct class_1465594e0 *class_1465594e0::ctor()
{
    this->vt = ((struct class_1465594e0_vtbl *)((void *)&g_1465594e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f8000003f800000;
    this->f0x38_64 = 0x3f80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x40_32 = 0;
    }
    return this;
}
