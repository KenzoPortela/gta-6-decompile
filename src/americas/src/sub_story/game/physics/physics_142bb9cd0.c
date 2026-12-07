#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb9cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"

void sub_142bb9cd0(struct s_142bb9cd0_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    uint8_t local_40[16];
    uint64_t local_30;

    sub_144fc3ce0(local_40, 23);
    *(uint64_u *)&local_40[8] = a2;
    sub_144fc3c00(local_40);
    sub_140117760(*(uint64_u *)&g_14ab83db8, &local_30, a1->f0xd4_32, 16, (void *)a1 + 208);
    v1 = (void *)local_30;
    if (v1 != NULL) {
        v2 = v1 + 4;
        *(uint128_u *)v2 = 0;
        *(uint128_u *)v2 = *(uint128_u *)local_40;
    }
    sub_140117740(&local_30);
    return;
}

void sub_142bb9d60(void *a1)
{
    struct s_142bb9d60_32 *v1;
    uint64_t v2, v4, v5;
    struct s_142bb9d60_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_142bb9d60_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_142bb9d60_33 *)local_8;
        }
    }
    sub_142bb9cd0(v3->f0x10_64, v1->f0x8_64);
    return;
}
