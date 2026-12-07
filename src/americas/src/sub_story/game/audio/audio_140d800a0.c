#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d800a0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d80100.h"

void sub_140d800a0(struct s_140d800a0_0 *a1, uint8_t a2)
{
    if (!sub_overflow_s8(0, a1->f0x17_8)) {
        if (a1->f0x8_64 != 0) {
            sub_140d80100((void *)a1 + 8, (void *)a1 + 48, (void *)a1 + 49);
        }
    }
    if (!sub_overflow_s8(0, a1->f0x27_8)) {
        if (a1->f0x18_64 != 0) {
            sub_140d80100((void *)a1 + 24, (void *)a1 + 50, (void *)a1 + 51);
        }
    }
    a1->f0x34_8 = a2;
    return;
}
