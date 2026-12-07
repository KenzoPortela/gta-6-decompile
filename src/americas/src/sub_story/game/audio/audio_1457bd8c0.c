#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457bd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"

void sub_1457bd8c0(struct s_1457bd8c0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) == 0x100000), 0)) {
        if (a1->f0x3cc_32 == a2) {
            return;
        }
        v1 = a1->f0x3c6_16;
        if (((uint8_t)v1 & 0x20) != 0) {
            return;
        }
        v2 = (uint32_t)v1 | 0x10;
    } else {
        v2 = a1->f0x3c6_16;
    }
    a1->f0x3c6_16 = (v2 & 0xfffffff5) | 2;
    a1->f0x3cc_32 = a2;
    return;
}
