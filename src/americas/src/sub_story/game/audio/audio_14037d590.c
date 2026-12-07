#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14037d590.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"

int8_t sub_14037d590(struct s_14037d590_0 *a1, struct s_14037d590_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if ((a1->f0x40_8 & 1) != 0 && (a2->f0x40_8 & 1) != 0 && a1->f0x0_64 == a2->f0x0_64 && a1->f0x10_32 == a2->f0x10_32 && a1->f0x14_32 == a2->f0x14_32 && a1->f0x18_32 == a2->f0x18_32 && a1->f0xc_32 == a2->f0xc_32 && a1->f0x8_32 == a2->f0x8_32) {
        v1 = a1->f0x1c_32;
        v2 = v1 == a2->f0x1c_32;
    } else {
        v2 = 0;
    }
    return v2;
}
