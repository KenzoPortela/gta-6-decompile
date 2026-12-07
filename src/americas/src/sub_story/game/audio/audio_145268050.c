#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145268050.h"
#include "americas/src/sub_story/game/audio/audio_14042a800.h"
#include "americas/src/sub_story/game/audio/audio_141337ef0.h"

void sub_145268050(struct s_145268050_0 *a1)
{
    void *v1;

    if ((a1->f0x41a_8 & 2) != 0 && a1->f0x41c_8 == 0) {
        v1 = (void *)a1 + 896;
        if ((uint8_t)sub_14042a800(v1, a1->f0x410_64) != 0) {
            sub_141337ef0(v1, a1->f0x410_64); return;
        }
    }
    return;
}
