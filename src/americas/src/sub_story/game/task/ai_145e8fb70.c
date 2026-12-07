#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8fb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_140b436b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_145e8fb70(struct s_145e8fb70_0 *a1)
{
    uint32_t v1;
    struct s_145e8fb70_32 *v2;
    int32_t v3;
    uint64_t v4;
    struct s_145e8fb70_33 *v5;
    uint8_t v6;

    if ((uint8_t)sub_140b436b0(a1, 2) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_145e8fb70_32 *)sub_144da10f0(v1);
    if ((v2->f0x3c3_8 & 0x20) == 0) {
        return 0;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 850) << 16 == 0x9d0000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            return 0;
        }
    }
    v5 = (struct s_145e8fb70_33 *)sub_144dd7540(v1);
    v6 = 1;
    if (v5->f0x4e4_32 == 0x305e0bf1) {
        return v6;
    }
    return 0;
}
