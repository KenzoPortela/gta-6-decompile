#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/audio/audio_141233bc0.h"

void sub_141fed5a0(struct s_141233b40_0 *a1, struct s_141fed5a0_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x0_32;
    sub_141233b40(a1, v1);
    sub_141233bc0(a1, a2->f0x8_32);
    sub_141233b40(a1, a2->f0x10_32); return;
}
