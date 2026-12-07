#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144a4d3d0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"

void sub_144a4d3d0(void *a1)
{
    struct s_144a4d3d0_32 *v1;
    struct s_1402f0750_0 *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = (struct s_1402f0750_0 *)v1->f0x50_64;
        if (v2 != NULL) {
            sub_1402f0750(v2, 0x319fdc4d);
            sub_14042fa70(*(uint64_u *)(*(uint64_u *)a1 + 80), 0x6599bb2d, 1.0f); return;
        }
    }
    return;
}
