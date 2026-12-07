#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b342d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c3930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_146691a88 *class_146691a88::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146691a88_vtbl *)((void *)&g_146691a88));
    this->f0x8_32 = 0;
    this->f0xc_16 = 1;
    this->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x2c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    this->f0x30_64 = (uint64_t)&g_146720420;
    this->f0x38_32 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = (uint64_t)&g_146720420;
    this->f0x50_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    }
    return this;
}
