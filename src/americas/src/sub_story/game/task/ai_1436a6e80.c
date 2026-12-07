#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a6e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t sub_1436a6e80(struct s_1436a6e80_0 *a1)
{
    struct s_1436a6e80_32 *v1;
    void *v2, *v6;
    uint32_t v3, v7;
    struct s_1436a6e80_33 *v4;
    struct s_1436a6e80_34 *v5;
    struct s_1436a6e80_35 *v8;

    v1 = *(ptr_u *)&g_149e25800;
    v2 = (void *)v1 + 480;
    sub_140004b40(v2);
    v3 = v1->f0xf70_32;
    if (v3 != 0) {
        v4 = *(ptr_u *)(v1->f0xf68_64 + ((0x4e18fd04 % (uint64_t)v3) << 3));
        for (; v4 != NULL; v4 = v4->f0x120_64) {
            if (v4->f0x0_32 == 0x4e18fd04) {
                sub_144d9dab0(v2);
                return 0x4e18fd04;
            }
        }
    }
    sub_144d9dab0(v2);
    v5 = *(ptr_u *)&g_149e25800;
    v6 = (void *)v5 + 480;
    sub_140004b40(v6);
    v7 = v5->f0x200_32;
    sub_144d9dab0(v6);
    if (v7 == 0x4e18fd04) {
        return 0x4e18fd04;
    }
    v8 = (struct s_1436a6e80_35 *)sub_1450735b0(a1->f0xf0_64, a1->f0x1e0_64);
    if (v8 == NULL) {
        return 0;
    }
    return v8->f0x18_32;
}
