#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

void sub_141b0c140(struct s_141b0c150_0 *a1)
{
    sub_141b0c150(a1); return;
}

void sub_141b0c150(struct s_141b0c150_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    struct s_141b0c150_32 *v2;
    void *v4;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                v6 = v2->f0x8_32;
                v7 = (v3 * v6 / v6) & 0x1ffff;
                local_2c = (*(uint32_u *)(v4 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                *(ptr_u *)local_28 = &local_2c;
                *(ptr_u *)&local_28[8] = (void *)sub_143a01490;
                *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_28);
            }
        }
    }
    a1->f0x8_32 = 0x1ffff;
    v8 = a1->f0xc_32;
    if (v8 != -1 && *(uint64_u *)&g_14aae3868 != 0) {
        sub_1456d02e0(v8);
    }
    a1->f0xc_32 = 0xffffffff;
    return;
}
