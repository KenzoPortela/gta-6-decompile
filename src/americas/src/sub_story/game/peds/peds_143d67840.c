#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d67840.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140554b30.h"

void sub_143d67840(struct s_143d67840_0 *a1, struct s_143d67840_1 *a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_24;

    local_24 = 0xffffffff;
    sub_14006feb0(a2->f0x0_64, 0x5cac976f, &local_24);
    v1 = local_24;
    if (v1 != -1) {
        v2 = v1;
    } else {
        sub_14006feb0(a2->f0x0_64, *(uint32_u *)(a1->f0x38_64 + 144), &local_24);
        v3 = local_24;
        if (v3 == -1) {
            return;
        }
        v2 = v3;
    }
    sub_140554b30(a2, v2, a3); return;
}
