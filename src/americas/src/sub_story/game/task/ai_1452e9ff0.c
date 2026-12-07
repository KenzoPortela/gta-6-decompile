#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452e9ff0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

int8_t sub_1452e9ff0(struct s_1452e9ff0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;
    void *v3;
    int64_t v4;
    struct s_1452e9ff0_32 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return 0;
    }
    v3 = (void *)a1 + ((uint64_t)(uint32_t)v2 << 4) + 12;
    v4 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        if ((*(uint32_u *)v3 & a2) == 0) goto continue_b4;
        v5 = (struct s_1452e9ff0_32 *)sub_144dd0bd0(*(uint32_u *)(v3 - 4));
        if (v5 == NULL) goto continue_b4;
        if (v5->f0x30_8 == 2) {
            return 1;
        }
    continue_b4:
        if (v4 > 1) {
            v3 = v3 - 16;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return 0;
}
