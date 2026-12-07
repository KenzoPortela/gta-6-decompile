#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144cada60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

struct class_146720290 *class_146720290::ctor()
{
    this->vt = ((struct class_146720290_vtbl *)((void *)&g_146720290));
    this->f0x8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = (uint64_t)&g_146720420;
    this->f0x20_32 = 0;
    this->f0x28_64 = (uint64_t)&g_146720420;
    this->f0x30_32 = 0;
    this->f0x38_64 = (uint64_t)&g_146720420;
    this->f0x40_32 = 0;
    this->f0x48_64 = (uint64_t)&g_146720420;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x400000003f4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x404000003dcccccd;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    return this;
}
