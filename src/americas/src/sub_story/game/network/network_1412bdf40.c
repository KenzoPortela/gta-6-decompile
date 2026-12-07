#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412bdf40.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

void sub_1412bdf40(struct s_1412bdf40_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x48_32 == -1), 0)) {
        return;
    }
    if ((uint8_t)sub_1453df180(a1->f0x38_16, a1->f0x40_64) != 0) {
        sub_140beb460((void *)a1 + 56); return;
    }
    sub_1412bdf90(a1->f0x48_32); return;
}
