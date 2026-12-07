#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321c580.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_143210dd0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

struct s_14321c580_16 *sub_14321c580(void *a1)
{
    struct s_14321c580_32 *v1;
    uint64_t v2, v3, v4;
    struct s_14321c580_16 *v5;
    uint64_t local_10;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_14321c580_32 *)local_10;
        }
    }
    sub_144fdb1c0(&g_148012958, 0);
    v5 = *(ptr_u *)(sub_145073c10() + 568);
    v5->f0xc4_16 = v5->f0xc4_16 | 0x4c;
    v1->f0x10_8 = 0;
    return v5;
}
