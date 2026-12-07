#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e04750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_141266aa0.h"
#include "americas/src/sub_story/game/script/script_1419694b0.h"
#include "americas/src/sub_story/game/script/script_141969580.h"
#include "americas/src/sub_story/game/frontend/frontend_141aad000.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct s_142e04750_0 *sub_142e04750(struct s_142e04750_0 *a1, struct s_1450caf90_0 *a2)
{
    ((struct class_1463b8190 *)((struct class_1463b8190 *)a1))->ctor_2(0);
    a1->f0xf68_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0xf60_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)a1)) + 3944);
    }
    a1->f0xf70_8 = 0;
    a1->f0xf50_8 = 1;
    return a1;
}

int32_t sub_142e047a0(struct s_1450caf90_0 *a1)
{
    uint64_t v1, v2, v7;
    struct s_142e04750_0 *v3;
    void *v4;
    uint32_t v5, v6;

    v1 = sub_141969580(a1);
    if ((uint32_t)v1 != -1) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14ab76d0c;
    v3 = (struct s_142e04750_0 *)sub_144f97130(3968);
    if (v3 != NULL) {
        sub_142e04750(v3, a1);
        v2 = *(uint32_u *)&g_14ab76d0c;
    }
    if ((uint32_t)v2 != *(uint32_u *)&g_14ab76d08) {
        v4 = *(ptr_u *)&g_14ab76d10;
    } else {
        v5 = ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = *(uint32_u *)&g_14ab76d0c;
        if (v6 != 0) {
            memcpy(v4, ((void *)(*(uint64_u *)&g_14ab76d10)), (uint64_t)v6 << 3);
        }
        v7 = *(uint64_u *)&g_14ab76d10;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(ptr_u *)&g_14ab76d10 = v4;
        *(uint32_u *)&g_14ab76d08 = v5;
        v2 = *(uint32_u *)&g_14ab76d0c;
    }
    *(uint32_u *)&g_14ab76d0c = v2 + 1;
    v1 = (uint32_t)v2;
    *(ptr_u *)(((char *)(v4)) + (v1 << 3)) = v3;
    return v1;
}
