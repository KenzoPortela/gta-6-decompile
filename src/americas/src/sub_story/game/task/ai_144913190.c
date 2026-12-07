#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144913190.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144913190(struct s_144913190_0 *a1, struct s_144913190_1 *a2, uint32_t a3)
{
    struct s_144913190_32 *v1;

    v1 = (struct s_144913190_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x174_32); return;
}
