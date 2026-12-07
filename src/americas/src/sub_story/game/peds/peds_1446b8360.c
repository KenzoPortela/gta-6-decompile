#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b8360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_141c8d620.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1446b8360(struct s_1446b8360_0 *a1)
{
    struct s_1446b8360_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1446b8360_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x54d_8 = v1->f0x54d_8 & 0x7f;
        }
    }
    return;
}
