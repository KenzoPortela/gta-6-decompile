#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e65ad0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"

void sub_142e65ad0(uint64_t a1, struct s_142e65ad0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xa_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145ad0110(a2->f0x0_64, v1); return;
    }
    return;
}
