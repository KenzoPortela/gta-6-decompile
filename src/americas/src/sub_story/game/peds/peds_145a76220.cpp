#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a76220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141477510.h"
#include "americas/src/sub_story/game/peds/peds_141d00290.h"
#include "americas/src/sub_story/game/peds/peds_141d002d0.h"
#include "americas/src/sub_story/game/peds/peds_141d00350.h"
#include "americas/src/sub_story/game/peds/peds_141d00470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671a1e0 *class_14671a1e0::ctor_5(uint64_t x1)
{
    struct s_145a76220_33 *v1;
    uint64_t v2;
    uint8_t local_160[12];
    uint8_t local_150[16];
    uint8_t local_140[24];
    uint128_t local_128;

    this->f0xd_64 = 0;
    this->f0x8_64 = 0;
    this->vt = (void *)&g_14671a1e0;
    this->f0x18_64 = 0;
    sub_1450e1440((void *)this + 32, 0);
    this->f0x30_64 = 0;
    this->f0x40_32 = 0;
    this->f0x38_64 = (uint64_t)&g_14671a1f8;
    *(uint128_u *)((void *)this + 72) = 0;
    *(uint32_u *)&local_160[8] = 0;
    *(ptr_u *)local_160 = (void *)&g_14671a208;
    *(ptr_u *)&local_150[8] = local_140;
    *(uint64_u *)local_150 = 1;
    local_128 = *(uint128_t *)&g_14abb6900;
    sub_141d00290(local_150);
    v1 = *(ptr_u *)&local_150[8];
    *(uint128_u *)v1 = local_128;
    v1->f0x10_32 = 0xa1212100;
    *(uint32_u *)&local_150[4] = 1;
    sub_141d00470(&local_128, local_160, &local_128);
    this->f0x58_32 = 0;
    sub_141d00350((void *)this + 96, &local_128);
    this->f0x158_64 = (uint64_t)this + 352;
    this->f0x150_64 = 4;
    sub_141d002d0(&local_128);
    *(ptr_u *)local_160 = (void *)&g_14671a208;
    *(uint32_u *)&local_150[4] = 0;
    v2 = *(uint64_u *)&local_150[8];
    if ((uint64_t)local_140 != v2 && v2 != 0) {
        sub_144d9c130(v2);
    }
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)this + 448)))->ctor_3(0, 0);
    this->f0x1e0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1e4_8 = 0;
    }
    this->f0x1e5_16 = 0;
    this->f0x1e7_8 = 0;
    return this;
}
