#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142073440.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_143a8a380.h"
#include "americas/src/sub_story/game/frontend/frontend_143d44eb0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/physics/physics_144f60150.h"

void sub_142073440(struct s_142073440_0 *a1)
{
    struct s_142073440_32 *v1;
    uint16_t v2;
    struct s_142073440_33 *v3;
    uint64_t v4, v6;
    struct s_142073440_34 *v5;
    uint32_t local_34;

    if ((uint8_t)sub_144f60150(a1) == 0) {
        return;
    }
    v1 = (struct s_142073440_32 *)sub_144e68150(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4a0_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142073440_33 *)v1->f0x498_64;
    v4 = (uint64_t)((uint32_t)v2 << 2) * 3;
    for (;;) {
        v5 = (struct s_142073440_34 *)sub_143d44f40(v1->f0x304_32, v1->f0x308_64, v3->f0x0_32);
        if (v5 != NULL && v5->f0x70_8 != 0) {
            sub_140019da0(*(uint32_u *)(v5->f0x10_64 + 12), &local_34);
            if (local_34 != 0) {
                sub_143a8c350(a1, v5, v3);
            }
        }
        v3 = (void *)v3 + 12;
        v6 = v4 - 12;
        if (v4 == 12) break;
        v4 = v6;
    }
    return;
}
