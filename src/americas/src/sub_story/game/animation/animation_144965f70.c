#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144965f70.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_141a04990.h"

struct s_144965f70_16 *sub_144965f70(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_144965f70_16 *v2;
    uint64_t local_8;

    v2 = *(ptr_u *)*(uint64_u *)a1;
    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_144965f70_16 *)local_8;
        }
    }
    sub_141a04990(v2->f0x10_64);
    return v2;
}
