#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/peds/peds_14399a150.h"
#include "americas/src/sub_story/game/scene/scene_145cb6d40.h"

void sub_140ca4d20(struct s_140ca4d20_0 *a1)
{
    struct s_140ca4d20_32 *v1;
    struct s_14399a150_0 *v2;

    sub_145cb6d40(a1);
    if (a1->f0x28_64 != 0) {
        v1 = (struct s_140ca4d20_32 *)a1->f0x0_64;
        if (v1 != NULL) {
            v2 = (struct s_14399a150_0 *)sub_1408641a0(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_14399a150(v2, (void *)a1 + 8);
            }
        }
    }
    a1->f0x0_64 = 0;
    return;
}
