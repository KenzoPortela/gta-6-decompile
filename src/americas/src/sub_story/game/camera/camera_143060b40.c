#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143060b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_143060b40(struct s_143060b40_0 *a1)
{
    struct s_143060b40_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143060b40_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x16c_64 = v1->f0x16c_64 | 0x8000000001000;
        }
    }
    return;
}
