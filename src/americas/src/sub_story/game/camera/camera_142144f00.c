#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142144f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_142144f00(struct s_142144f00_0 *a1)
{
    struct s_142144f00_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142144f00_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL && (int8_t)v1->f0xe59_8 < 0) {
            return 1;
        }
    }
    return 0;
}
