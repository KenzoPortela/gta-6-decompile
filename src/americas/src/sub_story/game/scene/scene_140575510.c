#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140575510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

int32_t sub_140575510(struct s_140575510_0 *a1)
{
    struct s_140575510_32 *v1;

    v1 = (struct s_140575510_32 *)sub_145048680(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x14_8 & 1) == 0) {
        return sub_145430cf0(a1, 2);
    }
    return 0;
}
