#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142144f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_142144f30(struct s_142144f30_0 *a1)
{
    struct s_142144f30_32 *v1, *v3;
    uint64_t v2;
    uint8_t local_10[16];

    v1 = (struct s_142144f30_32 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != NULL) {
        v3 = (struct s_142144f30_32 *)sub_14526e340(local_10);
        if (v3 != NULL) {
            return sub_144e23920(v3->f0x9c_32);
        }
    }
    return 1;
}
