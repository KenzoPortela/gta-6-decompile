#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c71b30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_145d12480.h"
#include "americas/src/sub_story/game/vfx/vfx_145dac0a0.h"

uint64_t sub_143c71b30(struct s_143c71b30_0 *a1)
{
    struct s_143c71b30_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4, *v6;

    v1 = (struct s_143c71b30_32 *)a1->f0x0_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = a1->f0x8_64;
    v4 = (void *)v1 + 24;
    v5 = 0;
    for (;;) {
        v6 = v4 + (v5 << 3);
        if (*(uint64_u *)v6 == v3) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return v2;
        }
    }
    sub_145dac0a0((void *)v1 + 16, v6);
    return sub_145d12480((void *)v1 + 576, (void *)v1 + v5 * 368 + 592);
}
