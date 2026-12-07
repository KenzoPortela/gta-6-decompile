#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144c803a0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acadc0.h"

void class_14670ece0__vf6_off1(struct s_144c803a0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_64 == 0) {
        v1 = sub_140264850(*(uint64_u *)&g_146dd6c70);
        VCALL(a1, 1)(a1, v1, 1); return;
    }
    return;
}
