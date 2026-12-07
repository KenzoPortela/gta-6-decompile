#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463ea560 *class_1463ea560::ctor(struct s_14001b020_1 *a2, struct s_1410f20f0_2 *a3, uint64_t x1)
{
    this->vt = ((struct class_1463ea560_vtbl *)((void *)&g_1463ea560));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x14_32 = a3->f0x8_32;
    this->f0x10_32 = a2->f0x8_32;
    this->f0x8_64 = a2->f0x0_64;
    return this;
}
