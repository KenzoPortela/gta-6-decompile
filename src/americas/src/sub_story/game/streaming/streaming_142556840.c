#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142556840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_142556840(struct s_142556840_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    if (a1 != NULL) {
        v1 = sub_1451cada0(a1->f0x9c_32);
        if (v1 != 0) {
            local_28 = 0;
            sub_1425258d0(v1 + 5136, a2, a3, &local_28, 1);
        }
    }
    return;
}
