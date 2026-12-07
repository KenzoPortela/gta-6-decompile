#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a7a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbac40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t sub_1458a7a80(struct s_1458a7a80_0 *a1, void *a2)
{
    struct s_1458a7a80_32 *v1;
    struct s_141bbac40_0 *v2;

    v1 = (struct s_1458a7a80_32 *)sub_144e258f0(a1);
    if ((v1->f0x1a_8 & 0x20) != 0) {
        v2 = (struct s_141bbac40_0 *)sub_144e258f0(a1);
        sub_141bbac40(v2, a2, 3, 0.0);
        v1 = (struct s_1458a7a80_32 *)VCALL(a1, 46)(a1, a2, 1, 0, 0);
    }
    return (uint64_t)v1;
}
