#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145464030.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/audio/audio_14055ed20.h"
#include "americas/src/sub_story/game/audio/audio_140fd77c0.h"

void sub_145464030(void)
{
    uint16_t v1, v3, v9;
    uint64_t v2, v6;
    uint32_t v4, v5, v7, v8;
    uint64_t local_8;

    sub_140347fd0(&local_8, &g_14764b4d8);
    *(uint32_u *)&g_149e655e4 = 0;
    *(uint32_u *)&g_149e645dc = 0;
    v1 = *(uint16_u *)&g_149e68a18;
    if (v1 == 0xffff) {
        sub_1402c59f0(local_8);
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = v2 + 1;
        *(uint32_u *)&g_149e655e4 = v5;
        *(uint16_u *)(g_149e655e8 + ((uint64_t)(uint32_t)v2 << 1)) = v3;
        v6 = (uint32_t)v3 << 4;
        if (*(uint8_t *)(*(uint64_u *)(g_149e5b5d0 + v6) + 164) == 2) {
            v7 = v5;
        } else {
            v8 = v4 + 1;
            *(uint32_u *)&g_149e645dc = v8;
            *(uint16_u *)(g_149e645e0 + ((uint64_t)v4 << 1)) = v3;
            v7 = *(uint32_u *)&g_149e655e4;
            v4 = v8;
        }
        v9 = *(uint16_u *)(g_149e5b5d8 + v6);
        v2 = v7;
        v3 = v9;
    } while (v3 != 0xffff);
    sub_1402c59f0(local_8);
    return;
}
