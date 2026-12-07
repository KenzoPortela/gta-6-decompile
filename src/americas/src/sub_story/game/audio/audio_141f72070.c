#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"

int32_t sub_141f72070(struct s_141f72070_0 *a1)
{
    struct s_144dd2b90_0 *v1;
    uint8_t v2, v3, v4;
    uint8_t local_40[28];

    v1 = (struct s_144dd2b90_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x1d_8;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (v2 != 0) {
            return 0;
        }
        *(uint64_u *)&local_40[16] = 0;
        *(uint32_u *)&local_40[24] = 0;
        sub_144dd2b90(v1, local_40);
        v3 = a1->f0x1c_8;
        if (*(uint32_u *)&local_40[24] > v3) {
            return *(uint32_u *)(*(uint64_u *)&local_40[16] + (uint64_t)v3 * 12);
        }
    } else {
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = 0;
        sub_144dd2b90(v1, local_40);
        v4 = a1->f0x1c_8;
        if (*(uint32_u *)&local_40[8] > v4) {
            return *(uint32_u *)(*(uint64_u *)local_40 + (uint64_t)v4 * 24 + 20);
        }
    }
    return 0;
}
