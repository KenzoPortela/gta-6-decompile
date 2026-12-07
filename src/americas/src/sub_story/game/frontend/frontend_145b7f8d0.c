#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7f8d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d920d0.h"

uint64_t sub_145b7f8d0(struct s_145b7f8d0_0 *a1)
{
    struct s_145b7f8d0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint8_t local_10[8];

    v1 = (struct s_145b7f8d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_145b7f8d0_32 *)a1->f0x0_64;
        }
    }
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_141d920d0)(v1->f0x8_32, v1->f0x10_32 != 0, v1->f0x18_32, v1->f0x20_64, v1->f0x28_32, v3);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}
