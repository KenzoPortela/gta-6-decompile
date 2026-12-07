#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142149440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/animation/animation_142147210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14670e010 *sub_142149440(uint64_t a1, void *a2)
{
    struct class_14670e010 *v1;

    v1 = ((struct class_14670e010 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_14670e010_vtbl *)((void *)&g_14670e010));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x98_32 = 0;
    }
    v1->f0x9c_64 = 0xbf80000000000000;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}
