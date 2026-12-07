#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406258e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1461efd60 *class_1461efd60::ctor()
{
    this->vt = ((struct class_1461efd60_vtbl *)((void *)&g_1461efd60));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x90_32 = 0;
    }
    this->f0x94_32 = 1;
    this->f0x99_8 = 0;
    this->vt->vf1(this);
    return this;
}
