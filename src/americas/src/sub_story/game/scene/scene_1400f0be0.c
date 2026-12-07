#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0be0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0a90.h"

void sub_1400f0be0(struct s_1400f0be0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x10_32;
    if (v1 > 0) {
        v2 = (uint32_t)v1;
        for (;;) {
            sub_1400f0a90(a1, (uint32_t)v2);
            v3 = (uint32_t)(v2 - 1);
            if ((uint32_t)v2 < 2) break;
            v2 = v3;
        }
    }
    a1->f0x1c_32 = 1;
    return;
}
