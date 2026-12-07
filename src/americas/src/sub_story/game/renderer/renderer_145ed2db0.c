#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_141b75e60.h"

uint64_t sub_145ed2db0(struct s_145ed2db0_0 *a1)
{
    struct s_141b75e60_0 *v1;

    v1 = (struct s_141b75e60_0 *)a1->f0x5d0_64;
    if (v1 != NULL && (a1->f0x7fd_8 & 1) != 0) {
        v1 = (struct s_141b75e60_0 *)sub_141b75e60(v1, 0.5f);
    }
    a1->f0x7fd_8 = a1->f0x7fd_8 & 0xfe;
    return (uint64_t)v1;
}
