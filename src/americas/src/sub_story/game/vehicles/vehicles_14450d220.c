#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d220.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"

uint64_t sub_14450d220(struct s_14450d220_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2, v4, v9;
    uint32_t v3, v6;
    struct s_14450d220_32 *v5;
    void *v7, *v8;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = 0;
        return v3;
    }
    v4 = sub_140350170(local_20);
    if (v4 == 0) {
        v3 = 0;
        return v3;
    }
    v5 = (struct s_14450d220_32 *)sub_145324240(v4);
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if (v5 == NULL) {
        return v6;
    }
    if (v5->f0xf8_32 != 0) {
        v7 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aad5eb0 + 104))(&g_14aad5eb0, (void *)v5 + 240, 0);
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 21))(v7, 60, v5->f0x6c_32, 0, 0)   != 0) {
                return v6;
            }
        }
    }
    v8 = (void *)sub_140a54d90();
    v9 = VCALL(v8, 21)(v8, 60, v5->f0x6c_32, 0, 0);
    return v9;
}
