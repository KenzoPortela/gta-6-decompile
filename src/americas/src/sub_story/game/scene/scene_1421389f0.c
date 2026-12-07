#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421389f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_1421389f0(struct s_1421389f0_0 *a1, int8_t a2)
{
    struct s_1421389f0_32 *v1;

    if (a2 <= -1) {
        v1 = (struct s_1421389f0_32 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x222_8 = v1->f0x222_8 | 8;
        }
    }
    return;
}
