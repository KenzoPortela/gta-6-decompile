#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdb3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbdb20.h"
#include "americas/src/sub_story/game/audio/audio_1411b0a80.h"

void sub_144cdb3e0(struct s_144cdb3e0_0 *a1, struct s_144cdb3e0_1 *a2, uint32_t a3)
{
    struct s_144cdb3e0_32 *v1;

    v1 = (struct s_144cdb3e0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1411b0a80(a1->f0x10_64, a3, v1->f0x58_64); return;
}
