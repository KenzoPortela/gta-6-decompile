#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199c040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_141483130.h"
#include "americas/src/sub_story/game/camera/camera_14199c0b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void *sub_14199c040(struct s_14199c040_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2;
    uint32_t v5;
    struct s_1450cb0e0_0 *v7;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = a2 + 8;
    v4 = v1 + (v2 << 3);
    if (v3 != v4) {
        do {
            sub_14199c0b0(v3 - 8, *(uint64_u *)v3);
            v3 = v3 + 8;
        } while (v3 != v4);
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v5;
    v6 = v1 + ((uint64_t)v5 << 3);
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, v6);
    }
    *(uint64_u *)v6 = 0;
    return a2;
}
