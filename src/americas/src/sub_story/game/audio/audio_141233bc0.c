#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141233bc0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"

void sub_141233bc0(struct s_141233bc0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0((void *)a1 + 4824, a2) == 0), 0)) {
            if (a1->f0x12dc_32 != a1->f0x12d8_32) {
                sub_1404dea80((void *)a1 + 4824, a2); return;
            }
        }
    }
    return;
}
