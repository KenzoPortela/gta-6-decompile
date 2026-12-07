#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e74860.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"

void *sub_144e74860(struct s_144e74860_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x2f0_32;
    if (v1 < 0 || v1 >= (int32_t)a1->f0x274_32) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a1->f0x278_64 + ((int64_t)v1 << 3));
    }
    return v2;
}
