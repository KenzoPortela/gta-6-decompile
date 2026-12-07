#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_144e35030.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"

int32_t sub_14002cb00(struct s_14002cb00_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v3;
    struct s_14002cb00_32 *v2;
    uint32_t v4;
    struct s_14002cb00_35 *v5;

    v1 = sub_144f485a0(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if ((int32_t)v2->f0x1d4_32 > a3) {
            v3 = sub_144e35030(v2, (uint32_t)a3) + 28;
            v4 = *(uint32_u *)v3;
            *(uint32_u *)a2 = v4;
            return v4;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x1a8_64 + 24) + 24);
    if (v5->f0x6c_16 <= a3) {
        v4 = 0;
        *(uint32_u *)a2 = v4;
        return v4;
    }
    v3 = v5->f0x28_64 + (int64_t)a3 * 80 + 28;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)a2 = v4;
    return v4;
}
