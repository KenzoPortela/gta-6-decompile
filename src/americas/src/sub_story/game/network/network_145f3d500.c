#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3d500.h"

int32_t sub_145f3d500(uint64_t a1, struct s_145f3d500_1 *a2)
{
    struct s_145f3d500_32 *v1;
    int32_t v2;
    uint32_t v3;

    v1 = (struct s_145f3d500_32 *)a2->f0x28_64;
    v2 = v1->f0x18_32;
    if (__builtin_expect(!!(*(uint64_u *)(v1->f0x20_64 + 8) != *(uint64_u *)&g_1467e2068 || v2 < 1), 1)) {
        v3 = v2;
    } else {
        v3 = (uint32_t)(uint16_t)v2 | 0x80070000;
    }
    a2->f0x40_32 = v3;
    return 0;
}
