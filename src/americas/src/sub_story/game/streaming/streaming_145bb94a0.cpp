#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb94a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c66e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f9890.h"

void sub_145bb94a0(uint64_t a1, struct class_1463e51a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e51a0 *)(a2))->ctor(); return;
}

struct class_1463e51a0 *class_1463e51a0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1463e51a0_vtbl *)((void *)&g_1463e51a0));
    sub_1457f9890(((struct s_14001b020_1 *)(((char *)((void *)this)) + 32)));
    this->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x58_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5c_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x70_64 = 0xbf80000000000000;
    this->f0x78_32 = 0;
    return this;
}
