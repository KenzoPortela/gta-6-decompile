#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1421449b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"

int8_t sub_1421449b0(struct s_1421449b0_0 *a1)
{
    struct s_1421449b0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1421449b0_32 *)sub_144f013e0(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((v1->f0x5a1_8 & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
