#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee1300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14203e660.h"
#include "americas/src/sub_story/game/streaming/streaming_1436513c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145ee1300(uint64_t a1, struct class_146483200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = (void *)&g_146483200;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    return;
}
