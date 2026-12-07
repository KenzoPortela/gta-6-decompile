#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145dc3680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"

int32_t sub_145dc3680(struct s_145dc3680_0 *a1)
{
    struct s_144ef62d0_0 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
    return sub_144ef62d0(v1, 0);
}
