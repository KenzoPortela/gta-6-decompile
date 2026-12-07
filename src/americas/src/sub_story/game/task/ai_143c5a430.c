#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5a430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

int32_t sub_143c5a430(struct s_143c5a430_0 *a1)
{
    struct s_143c5a430_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c5a430_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL) {
            return sub_140b76710(v1->f0x5a0_64, v1->f0x5c4_32);
        }
    }
    return 0;
}
