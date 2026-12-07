#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423916a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/scene/scene_1423911e0.h"
#include "americas/src/sub_story/game/scene/scene_142391290.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"

void sub_1423916a0(struct s_1423916a0_0 *a1, struct s_1423916a0_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t local_30;

    sub_1423911e0(a1);
    if (a1->f0x37c_32 != 0) {
        a1->f0x37c_32 = 0;
    }
    if (a2->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v1 + 40);
            local_30 = (uint64_t)a1;
            sub_1427f8140(v2, &local_30, sub_142391290);
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < a2->f0x8_32);
    }
    return;
}
