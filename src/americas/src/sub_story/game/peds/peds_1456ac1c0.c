#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ac1c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

uint64_t sub_1456ac1c0(struct s_1456ac1c0_0 *a1)
{
    uint64_t rdx;
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 != (uint64_t)sub_144e89130) {
        return ((fn_t)v1)(a1->f0x10_64, rdx, sub_144e89130);
    }
    return v1;
}
