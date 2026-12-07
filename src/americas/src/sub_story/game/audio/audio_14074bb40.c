#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14074bb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_14074bb40(struct s_14074bb60_0 *a1)
{
    sub_14074bb60(a1);
    sub_144fefc30(a1); return;
}

void sub_14074bb60(struct s_14074bb60_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x4_32 != 0), 0)) {
        sub_144fefc30(a1);
        a1->f0x4_32 = 0;
    }
    return;
}
