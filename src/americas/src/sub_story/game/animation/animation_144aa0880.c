#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144aa0880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/animation/animation_141db4130.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aa0880(struct s_144aa0880_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144aa0880_32 *v3;
    void *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa0880_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = sub_1404dd470(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = (void *)(v4 + 400);
                sub_141db4130(v5, a2); return;
            }
        }
    }
    return;
}
