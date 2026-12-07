#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f84a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1411c29b0.h"
#include "americas/src/sub_story/game/audio/audio_14129d4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418cfee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1461b6940 *sub_1419f84a0(void)
{
    struct class_1461b6940 *v1;

    v1 = (struct class_1461b6940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1461b6940 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b6940 *class_1461b6940::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b6940_vtbl *)((void *)&g_1461b6940));
    this->f0x8_64 = (uint64_t)&g_1461aa7d8;
    this->f0x10_64 = (uint64_t)&g_1461aa7e8;
    this->f0x18_64 = (uint64_t)&g_1461aa7f8;
    this->f0x20_64 = (uint64_t)&g_1461aa808;
    this->f0x28_64 = (uint64_t)&g_1461aa818;
    this->f0x40_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x48_8 = 0;
    }
    return this;
}
