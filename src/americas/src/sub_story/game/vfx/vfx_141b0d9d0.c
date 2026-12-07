#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"

void sub_141b0d9d0(uint32_t a1)
{
    void *v1;

    v1 = (void *)g_147c260e0 + (uint64_t)a1 * 464;
    if (*(uint8_t *)v1 != 1) {
        return;
    }
    sub_141b0d9f0(v1); return;
}

void sub_141b0d9f0(struct s_141b0d9f0_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    struct s_141b0d9f0_32 *v2;
    uint64_t v3, v8;
    struct s_141b0d9f0_33 *v6;
    void *v9, *v10, *v11, *v12;

    v1 = a1->f0x84_32;
    if (v1 != 0) {
        v2 = (struct s_141b0d9f0_32 *)sub_144ded1e0(&g_14a024230);
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint32_u *)(a1->f0x88_64 + (v3 << 2));
            v6 = (struct s_141b0d9f0_33 *)sub_144da24a0(&g_14a024230, v5);
            if (v6 != NULL) {
                v6->f0x27_8 = v6->f0x27_8 & 0xef;
                v4 = a1->f0x84_32;
            }
            v7 = v5 & 0x3fffff;
            v3 = v3 + 1;
            v8 = v2->f0x18_64 + ((uint64_t)(v7 == 0x3fffff ? 0xffffffff : v7) << 1);
            *(uint16_u *)v8 = *(uint16_u *)v8 & 0xfff7;
        } while (v3 < v4);
    }
    a1->f0x84_32 = 0;
    v9 = (void *)a1 + 144;
    v10 = (void *)a1->f0x88_64;
    if (v9 != v10 && v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x88_64 = (uint64_t)v9;
    a1->f0x80_32 = 12;
    a1->f0x44_32 = 0;
    v11 = (void *)a1 + 80;
    v12 = (void *)a1->f0x48_64;
    if (v11 != v12 && v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0x48_64 = (uint64_t)v11;
    a1->f0x40_32 = 12;
    a1->f0x0_8 = 0;
    return;
}
