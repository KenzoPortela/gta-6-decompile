#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447d230.h"
#include "americas/src/sub_story/game/camera/camera_14265ace0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437e7060.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_14447d230(struct s_14447d230_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    struct s_1432326b0_1 *v3;
    struct s_1432326b0_2 *v6;
    uint8_t local_28[16];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1432326b0_1 *)sub_14526e340(local_28);
    }
    v4 = a1->f0x10_64;
    v5 = a1->f0x18_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = (struct s_1432326b0_2 *)sub_14526e340(local_28);
        if (((v6 == NULL) | (v3 == NULL)) == 0) {
            if ((uint8_t)sub_1451ed070() == 0) {
                sub_14265ad80(v3, v6, a1->f0x20_32); return;
            }
        }
    }
    return;
}
