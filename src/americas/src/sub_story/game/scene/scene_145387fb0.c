#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145387fb0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/physics/physics_144f56fa0.h"

uint64_t sub_145387fb0(struct s_145387fb0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v6;
    struct s_145387fb0_32 *v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL && v4->f0x80_32 == a2 && v4->f0x84_32 == a3 && (v4->f0x4c_8 & 0xf) == 4 && v4->f0x4d_8 >= 240 && (v4->f0x4e_8 & 1) == 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0;
        }
    }
    v5 = v4->f0x48_32;
    *(uint32_u *)a4 = v5;
    if ((~v5 & 0x3fffff) != 0) {
        v6 = sub_14003b530(&g_14a92e7d0, v5);
        if (v6 != 0) {
            return *(uint64_u *)v6;
        }
    }
    return 0;
}
