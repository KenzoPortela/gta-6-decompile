#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c49ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_145c49ef0(struct s_145c49ef0_0 *a1, void *a2, struct s_145c49ef0_2 *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144e238f0(a1->f0x9c_32);
    if (a3 != NULL && (uint8_t)v1 != 0 && a3->f0x24_32 == 0x53e0c033) {
        local_18 = (uint64_t)a2;
        sub_1433313f0(&local_18);
    }
    return;
}
