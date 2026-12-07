#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143b9ea90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_141c84e80.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d22a0.h"

int32_t class_146533720__vf4(uint64_t a1, struct s_143b9ea90_1 *a2)
{
    struct s_143b9ea90_32 *v1;
    struct s_141c84ea0_0 *v2;

    v1 = (struct s_143b9ea90_32 *)a2->f0x20_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_141c84ea0_0 *)a2->f0x18_64;
        if (v2 != NULL) {
            return sub_1426d7200(v2, v1, a2->f0x4c_8, 0);
        }
    }
    return 0;
}
