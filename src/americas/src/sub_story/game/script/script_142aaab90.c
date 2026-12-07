#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aaab90.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"

void sub_142aaab90(struct s_142aaab90_0 *a1, struct s_142aaab90_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x10_32;
    if (v1 != 0) {
        sub_142a9e610(a1, v1);
    }
    a1->f0x130_32 = a2->f0x0_32;
    v2 = a2->f0x8_32;
    if (v2 != 2) {
        if (v2 == 1) {
            a1->f0x118_32 = a2->f0x4_32;
            a1->f0x154_32 = a2->f0xc_32;
            return;
        }
        if (v2 != 0) {
            a1->f0x154_32 = a2->f0xc_32;
            return;
        }
    }
    a1->f0x118_32 = 0;
    a1->f0x154_32 = a2->f0xc_32;
    return;
}
