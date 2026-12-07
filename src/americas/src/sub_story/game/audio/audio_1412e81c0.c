#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412e81c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/system/system_140512e50.h"

uint64_t sub_1412e81c0(struct s_1412e81c0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x1dc_32;
        if (v2 == 2) {
            v1 = (uint64_t)(uint8_t)sub_140512e50(a1->f0x60_64) * 3 + 2;
        } else if ((a1->f0x419_8 & 4) != 0) {
            v1 = 3;
        } else if (v2 != 8) {
            v1 = (uint32_t)(uint8_t)sub_140077e60(a1) << 2;
        } else {
            v1 = 1;
        }
    }
    return v1;
}
