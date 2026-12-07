#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df2f00.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

void sub_141df2f00(struct class_1466e07f0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1404deaa0((void *)a1 + 1392, a2) == 0), 0)) {
            if (a1->f0x574_32 != a1->f0x570_32) {
                sub_1404dea80((void *)a1 + 1392, a2); return;
            }
        }
    }
    return;
}
