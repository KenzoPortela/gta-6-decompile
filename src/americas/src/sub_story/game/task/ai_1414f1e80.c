#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f1e80.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145765950.h"
#include "americas/src/sub_story/game/task/ai_1457659f0.h"

uint64_t sub_1414f1e80(uint32_t a1)
{
    uint32_t v1, v4, v11;
    uint64_t v2, v5, v6, v7, v9, v10;
    struct s_1414f1e80_32 *v3;
    struct s_1414f1e80_33 *v8;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_147b98dd8;
    if (v1 == 0) {
        sub_1457659f0();
        v2 = *(uint32_u *)&g_147b98dd8;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_147b98dd0 + ((uint64_t)(a1 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x1008_64) {
            if (v3->f0x0_32 == a1) {
                return (uint64_t)v3;
            }
        }
        v2 = v1;
    }
    v4 = *(uint32_u *)&g_147b98de0 + 1;
    *(uint32_u *)&g_147b98de0 = v4;
    if (v4 == (uint32_t)v2 && *(uint8_t *)&g_147b98de7 != 0) {
        v5 = sub_1400f6200(v2);
        sub_145765950((uint32_t)v5);
        v2 = *(uint32_u *)&g_147b98dd8;
    }
    v6 = *(uint64_u *)&g_147b98dd0 + ((uint64_t)(a1 % (uint32_t)v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_1414f1e80_33 *)sub_144f97130(4112);
    if (v8 != NULL) {
        v8->f0x0_32 = a1;
        v8->f0x1008_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    sub_144e523e0(&local_30, a1);
    v9 = local_30;
    v10 = 0;
    for (;;) {
        v9 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
        v11 = (uint32_t)v9 & 0x7fffffff;
        *(float_u *)((void *)v8 + (v10 << 2) + 4) = (float)(int32_t)(v11 == 0x7fffffff ? 0xc0000001 : v11 + 0xc0000001) * 9.313226e-10f;
        v3 = (struct s_1414f1e80_32 *)(v10 + 1);
        if (v10 != 1023) {
            v10 = (uint64_t)v3;
        } else {
            break;
        }
    }
    v8->f0x1004_32 = 1024;
    return (uint64_t)v3;
}
