#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140b44d10.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void *sub_140b44cc0(struct s_140b44cc0_0 *a1)
{
    struct s_14182cf00_0 *v1;
    void *v2;
    struct s_140b44d10_0 *v3;

    v1 = (struct s_14182cf00_0 *)sub_144f661b0(a1, 1);
    if (v1 != NULL) {
        v2 = (void *)sub_14182cf00(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_140b44d10_0 *)sub_1450da490(a1->f0x9c_32);
    if (v3 == NULL) {
        return NULL;
    }
    return sub_140b44d10(v3);
}
