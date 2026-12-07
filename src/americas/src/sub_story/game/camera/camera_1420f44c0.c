#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420f44c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_143c93a30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t sub_1420f44c0(struct s_1420f44c0_0 *a1)
{
    struct s_143c93a30_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c93a30_0 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_144e637a0(v1, 1);
        }
    }
    return 0;
}
