#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"

void sub_141233b40(struct s_141233b40_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0((void *)a1 + 2176, a2) == 0), 0)) {
            if (a1->f0x884_32 != a1->f0x880_32) {
                sub_1404dea80((void *)a1 + 2176, a2); return;
            }
        }
    }
    return;
}
