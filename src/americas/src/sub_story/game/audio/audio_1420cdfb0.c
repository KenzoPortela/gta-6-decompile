#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/camera/camera_1407e5bd0.h"
#include "americas/src/sub_story/game/peds/peds_140fd60f0.h"

void sub_1420cdfb0(struct s_1420cdfb0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x50_32 != 2), 1)) {
        sub_140fd60f0(a1, 2); return;
    }
    if (a2 == -1) {
        sub_1407e5bd0(a1); return;
    }
    if (a1->f0x18_32 == a2) {
        sub_1407e5bd0(a1); return;
    }
    return;
}
