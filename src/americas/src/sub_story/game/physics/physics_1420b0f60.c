#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_1420b0f60(struct s_1420b0f60_0 *a1)
{
    struct s_1420b0f60_32 *v1;

    v1 = (struct s_1420b0f60_32 *)sub_14518cf60(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1406382f0(v1->f0x14_8);
}
