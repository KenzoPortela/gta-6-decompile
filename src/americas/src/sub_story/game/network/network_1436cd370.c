#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436cd370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_142041a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1436cd370(uint64_t a1, struct class_1464ec100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1464ec100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8_64 = 0;
    }
    return;
}
