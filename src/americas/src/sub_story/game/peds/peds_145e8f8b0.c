#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e8f8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_141aaed80.h"

void sub_145e8f8b0(void *a1)
{
    struct s_145e8f8b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_145e8f8b0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_145e8f8b0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_145e8f8b0_33 *)local_8;
        }
    }
    sub_141aaed80(v3->f0x10_64, v1->f0x8_32, v1->f0x10_64, v1->f0x18_32);
    return;
}
