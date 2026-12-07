#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144970830.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void *sub_144970830(struct s_144efb860_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(sub_144f62e80(a1) + 48);
    *(uint8_t *)(v1 + 216) = a2;
    *(uint8_t *)(v1 + 217) = 0;
    return v1;
}

void *sub_144970860(void *a1)
{
    struct s_144970860_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144970860_33 *v3;
    uint64_t local_8;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = *(ptr_u *)a1;
    v3 = (struct s_144970860_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144970860_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return (void *)sub_144970830(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8), (uint8_t)v1->f0x8_32);
}
