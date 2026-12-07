#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be9da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/audio/audio_140be9e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1461f6830 *sub_140be9da0(void)
{
    struct class_1461f6830 *v1;

    v1 = (struct class_1461f6830 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_1461f6830 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461f6830 *class_1461f6830::ctor()
{
    ((struct class_1461f66f0 *)((struct class_1461f66f0 *)this))->ctor();
    this->vt = ((struct class_1461f6830_vtbl *)((void *)&g_1461f6830));
    this->f0x40_64 = 0;
    this->f0x4c_32 = 0;
    this->f0x50_64 = 0;
    this->f0x68_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x70_32 = 0;
    }
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 120)));
    this->f0x88_32 = 0xfffcffff;
    this->f0x8c_16 = 0;
    this->f0x90_64 = 0;
    return this;
}
