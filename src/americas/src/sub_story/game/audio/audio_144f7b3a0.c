#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f7b3a0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_144f7b3a0(struct s_144f7b3a0_0 *a1, struct s_144f7b3a0_1 *a2)
{
    uint32_t v1, v5, v6;
    void *v2;
    uint64_t v3, v4;

    a2->f0x0_64 = 101;
    v1 = a1->f0x1204_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1208_64;
    v3 = 0;
    v4 = (uint64_t)v1 * 112;
    do {
        v5 = *(uint32_u *)(v2 + 8);
        if ((~v5 & 0x1ffff) == 0) {
            if ((uint32_t)v3 >= 101) goto continue_b6;
        } else if (sub_144dd0bd0(v5) == 0 || (uint32_t)v3 > 100) goto continue_b6;
        v6 = v3 + 1;
        a2->f0x4_32 = v6;
        *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v3 << 3) + 8) = v2;
        v3 = v6;
    continue_b6:
        v2 = v2 + 112;
        v4 = v4 - 112;
    } while (v4 != 0);
    return;
}
