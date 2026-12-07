#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/camera/camera_142bca940.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void *sub_1404b7120(int32_t a1, uint32_t a2, struct s_1404b7120_2 *a3)
{
    struct s_1404b7120_33 *v1;

    if (a1 > 886638432) {
        if (a1 == 1971704925 || a1 == 886638433) {
            return *(ptr_u *)*(uint64_u *)(a3->f0x1d0_64 + 8);
        }
    } else if (a1 == -1945763472 || a1 == 0) {
        return *(ptr_u *)*(uint64_u *)(a3->f0x1d0_64 + 8);
    }
    v1 = (struct s_1404b7120_33 *)sub_142bca940((uint32_t)a1, a2, a3);
    if (v1 == NULL) {
        return NULL;
    }
    return sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v1->f0x8_64 + 24) + 40));
}
