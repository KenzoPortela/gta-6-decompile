#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c56e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/physics/physics_143b49e80.h"

void sub_1454c56e0(struct s_143b40590_0 *a1, uint64_t a2)
{
    struct s_1454c56e0_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = *(ptr_u *)&g_149269df0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_143b49e80(a1, a2, v5 + v6 * v1->f0x8_32);
            v4 = v1->f0xc_32;
        }
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < v4);
    return;
}
