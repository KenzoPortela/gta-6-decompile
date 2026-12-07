#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d099e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_142ce83c0.h"
#include "americas/src/sub_story/game/audio/audio_142ce8660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458fc0e0.h"

void sub_145d099e0(uint64_t a1, struct class_146359920 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14634d990 *)((struct class_14634d990 *)a2))->ctor();
    a2->vt = ((struct class_146359920_vtbl *)((void *)&g_146359920));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x18_32 = 0;
    }
    return;
}
