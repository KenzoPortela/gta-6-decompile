#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb9950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"

void sub_142bb9950(struct s_142bb9950_0 *a1)
{
    struct s_142bb9950_32 *v1;
    uint32_t local_2c;
    uint64_t local_28;

    sub_144fc3ce0(&local_2c, 20);
    sub_144fc3c00(&local_2c);
    sub_140117760(*(uint64_u *)&g_14ab83db8, &local_28, a1->f0xd4_32, 4, (void *)a1 + 208);
    v1 = (struct s_142bb9950_32 *)local_28;
    if (v1 != NULL) {
        v1->f0x4_32 = local_2c;
    }
    sub_140117740(&local_28);
    return;
}

void sub_142bb99c0(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_142bb99c0_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_142bb99c0_32 *)local_8;
        }
    }
    sub_142bb9950(v2->f0x10_64);
    return;
}
