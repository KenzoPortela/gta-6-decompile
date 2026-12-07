#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dcff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146620950__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_140af4c40_0 *v1;

    v1 = (struct s_140af4c40_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140af4c40(v1, 0, 0);
}
