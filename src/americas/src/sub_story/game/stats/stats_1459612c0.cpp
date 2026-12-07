#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459612c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_1459612c0(uint64_t a1, struct class_146509520 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146509520 *)(a2))->ctor(); return;
}

struct class_146509520 *class_146509520::ctor()
{
    uint64_t v1, v2;

    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->ctor_2();
    this->vt = ((struct class_146509520_vtbl *)((void *)&g_146509520));
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x60_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x64_32 = 0;
    }
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    return this;
}

struct class_1465065a0 *class_1465065a0::ctor_2()
{
    ((struct class_1465064f0 *)((struct class_1465064f0 *)this))->ctor();
    this->vt = ((struct class_1465065a0_vtbl *)((void *)&g_1465065a0));
    this->f0x30_64 = 0;
    this->f0x38_8 = 1;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}

struct class_1465064f0 *class_1465064f0::ctor()
{
    ((struct class_146506470 *)((struct class_146506470 *)this))->ctor();
    this->vt = ((struct class_1465064f0_vtbl *)((void *)&g_1465064f0));
    this->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    return this;
}

struct class_146506470 *class_146506470::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_146506470_vtbl *)((void *)&g_146506470));
    return this;
}
