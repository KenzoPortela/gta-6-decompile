#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14013ffd0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"

void sub_140addfd0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t local_24;

    sub_14013ffd0(a1, &local_24, a2);
    if (local_24 != a3) {
        return;
    }
    sub_14156df90(a1, a2, 0); return;
}
