#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14321c4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_143210dd0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

struct s_14321c4c0_16 *sub_14321c4c0(void *a1)
{
    struct s_14321c4c0_32 *v1;
    uint64_t v2, v4, v5, v6, v7;
    struct s_14321c4c0_33 *v3;
    struct s_144fdb1c0_1 *v8;
    struct s_14321c4c0_16 *v9;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14321c4c0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14321c4c0_33 *)local_20;
        }
    }
    v6 = v1->f0x8_64;
    v7 = v1->f0x10_64;
    *(uint64_u *)local_18 = v6;
    *(uint64_u *)&local_18[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_144fdb1c0_1 *)sub_14526e340(local_18);
    }
    sub_144fdb1c0(&g_148012958, v8);
    v9 = *(ptr_u *)(sub_145073c10() + 568);
    v9->f0xc4_16 = v9->f0xc4_16 | 0x4c;
    v3->f0x10_8 = 1;
    return v9;
}
