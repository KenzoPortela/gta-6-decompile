#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5b60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1456b5b60(struct s_1456b5b60_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x2a0_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(16);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0x4020000000000000;
            *(uint64_u *)(v1 + 8) = 0x3dcccccd40a00000;
        }
        a1->f0x2a0_64 = (uint64_t)v1;
    }
    return v1;
}
