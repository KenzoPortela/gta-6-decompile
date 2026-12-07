#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e64b0.h"
#include "americas/src/sub_story/game/script/script_14044a6a0.h"
#include "americas/src/sub_story/game/physics/physics_1409fc8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142080480.h"
#include "americas/src/sub_story/game/renderer/renderer_143bb74e0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"

void sub_1413e64b0(uint32_t a1, uint32_t a2, struct s_1409fccc0_0 *a3)
{
    uint32_t local_14;

    sub_1413e64f0(a3, a2);
    sub_144d9edb0(*(uint32_u *)&g_14924f858, &local_14, a1);
    sub_144f66640(local_14, 1); return;
}

void sub_1413e64f0(struct s_1409fccc0_0 *a1, uint32_t a2)
{
    struct s_142080480_0 *v1;
    uint16_t local_12;

    if (a2 != -1) {
        local_12 = 0xffff;
        v1 = (struct s_142080480_0 *)sub_1409fccc0(a1, a2, &local_12);
        if (v1 != NULL) {
            sub_142080480(v1);
            sub_143bb7a20(a1, local_12, v1);
        }
    }
    return;
}
