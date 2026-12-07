#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c6780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/control/control_1422db770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1456c6780(struct s_14050ad60_0 *a1)
{
    struct class_1461a5260 *v1;

    v1 = (struct class_1461a5260 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1461a5260 *)(v1))->ctor(((struct s_140148d10_103 *)(((char *)((void *)a1)) + 48)));
    }
    sub_14050ad60(a1, v1); return;
}

struct class_1461a5260 *class_1461a5260::ctor(struct s_140148d10_103 *a2)
{
    this->vt = ((struct class_1461a5260_vtbl *)((void *)&g_1461a4f80));
    this->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_16 = 0;
    }
    this->f0x14_32 = 0;
    this->f0x18_8 = this->f0x18_8 & 0xfc;
    this->vt = ((struct class_1461a5260_vtbl *)((void *)&g_1461a51a0));
    this->f0x20_8 = a2->f0xf4_8 & 1;
    this->vt = ((struct class_1461a5260_vtbl *)((void *)&g_1461a5260));
    this->f0x28_64 = 0;
    this->f0x2d_64 = 0;
    return this;
}
