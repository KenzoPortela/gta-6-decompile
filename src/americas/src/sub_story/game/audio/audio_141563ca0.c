#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141563ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1411d64d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_141563ca0(struct s_144e258f0_0 *a1, uint16_t a2)
{
    struct s_1411d64f0_0 *v1;

    v1 = (struct s_1411d64f0_0 *)sub_144e258f0(a1);
    return sub_141563cc0(v1, a2);
}

int8_t sub_141563cc0(struct s_1411d64f0_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = sub_1411d64f0(a1, a2) != -1;
    return v1;
}
