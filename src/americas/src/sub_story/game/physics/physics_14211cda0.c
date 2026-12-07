#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14211cda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_145055290.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cffc0.h"

void sub_14211cda0(struct s_14211cda0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_145055290_1 *v1;

    if (a3 == 0) {
        return;
    }
    sub_1400fd6e0(a1);
    v1 = (struct s_145055290_1 *)sub_1456cffc0(a1->f0x28_32, a1->f0x30_64, a2, 0x1400000000000000);
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_145055290)((void *)a1 + 40, v1, a3, 0);
    }
    sub_140522430(a1); return;
}
