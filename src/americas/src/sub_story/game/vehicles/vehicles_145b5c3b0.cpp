#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b5c3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cde90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

void sub_145b5c3b0(uint64_t a1, struct class_14668ed20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668ed20 *)(a2))->ctor(); return;
}

struct class_14668ed20 *class_14668ed20::ctor()
{
    this->vt = ((struct class_14668ed20_vtbl *)((void *)&g_14668ed20));
    this->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xc_32 = 0;
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = (uint64_t)&g_146720420;
    this->f0x20_32 = 0;
    this->f0x28_64 = (uint64_t)&g_146720420;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    return this;
}
